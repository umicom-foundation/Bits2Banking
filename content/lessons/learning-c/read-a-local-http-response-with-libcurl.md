<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-a-local-http-response-with-libcurl.md

PURPOSE:
Request a local health response and collect its bytes with a fixed limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a local HTTP reply with libcurl

The SQLite lesson read rows from inside the program. Here, a second program already has the information you need. You will ask the Bits2Banking practice server whether it is ready and display its reply in C.

## 1. See where the reply comes from

**HTTP** is a way for a client to send a request and a server to answer it. In this lesson, the client sends `GET /health`. The server replies with a number and some text. A status of `200` means it handled the request successfully. libcurl handles the request and gives your program the status and body separately.

The address `127.0.0.1` points back to your own computer. Port `8765` identifies the practice server. Both programs stay on this computer. You will use the native C server already supplied with the Bits2Banking project.

![Diagram showing a GET request from the C client to the local server and a 200 response with a JSON body](../../assets/illustrations/learning-c/libcurl-local-health.png)

## 2. Prepare the two terminals

Use the compiler from [Set up your workspace](set-up-your-workspace.md). You also need Git, CMake 3.24 or newer, Ninja and the libcurl development files. Use your Bits2Banking checkout. If you only have the offline lessons, you can fetch the example sources from PowerShell or Bash by running `git clone https://github.com/umicom-foundation/Bits2Banking.git`, then `cd Bits2Banking`.

On Windows, install the package from the **MSYS2 UCRT64** terminal:

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-curl mingw-w64-ucrt-x86_64-pkgconf
```

On Ubuntu, use Bash:

```bash
sudo apt install libcurl4-openssl-dev pkg-config
```

In the terminal used to compile your client, run `pkg-config --modversion libcurl`. Use libcurl 7.85.0 or later for the protocol option in this lesson.

In the first terminal, run these commands from the project root. Stop if CMake or the build reports an error. Leave the server running when you see its listening address.

PowerShell:

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
cmake -S '.\labs\native\http-loopback-server' -B '.\build\c-library-server' -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=OFF
cmake --build '.\build\c-library-server' --target btb-http-server
.\build\c-library-server\btb-http-server.exe --port 8765
```

Bash:

```bash
cmake -S labs/native/http-loopback-server -B build/c-library-server -G Ninja -DCMAKE_C_COMPILER=gcc-14 -DBUILD_TESTING=OFF
cmake --build build/c-library-server --target btb-http-server
./build/c-library-server/btb-http-server --port 8765
```

If port `8765` is in use by an earlier practice server, stop that server first. You can also choose another unused port by changing it in both the launch command and the C URL below.

## 3. Write the client

Open the second terminal in your practice folder. Save this program as `read_local_health.c`. A **callback** is a function you pass to a library so it can call your code at the right time. Our callback receives pieces of the reply. It copies them into a 128-byte array only while they fit. `used` records exactly how many bytes are in that array, so the program can print the response without looking for a string terminator.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_local_health.c
 *
 * PURPOSE:
 *   Read a bounded health response from the Bits2Banking loopback server.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <curl/curl.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct response {
    char bytes[128];
    size_t used;
    bool exceeds_limit;
};

static size_t collect(char *data, size_t size, size_t count, void *context)
{
    struct response *body = context;
    const size_t space = sizeof body->bytes - body->used;

    if (size == 0 || count == 0) {
        return 0;
    }

    /* Check before multiplying or copying. A short return stops the transfer. */
    if (count > space / size) {
        body->exceeds_limit = true;
        return 0;
    }

    const size_t length = size * count;
    memcpy(body->bytes + body->used, data, length);
    body->used += length;
    return length;
}

int main(void)
{
    if (curl_global_init(CURL_GLOBAL_DEFAULT) != CURLE_OK) {
        fputs("Could not start libcurl.\n", stderr);
        return EXIT_FAILURE;
    }

    CURL *request = curl_easy_init();
    if (request == NULL) {
        fputs("Could not create an HTTP request.\n", stderr);
        curl_global_cleanup();
        return EXIT_FAILURE;
    }

    struct response body = {0};
    long status = 0;
    int result = EXIT_FAILURE;

    /* The lesson always uses the local lab server, even on a proxy network. */
    if (curl_easy_setopt(request, CURLOPT_URL, "http://127.0.0.1:8765/health") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_PROTOCOLS_STR, "http") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_NOPROXY, "*") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_FOLLOWLOCATION, 0L) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_HTTP_VERSION, (long)CURL_HTTP_VERSION_1_1) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_TIMEOUT_MS, 3000L) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_WRITEFUNCTION, collect) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_WRITEDATA, (void *)&body) != CURLE_OK) {
        fputs("Could not configure the local request.\n", stderr);
    } else {
        CURLcode transfer = curl_easy_perform(request);
        if (body.exceeds_limit) {
            fprintf(stderr, "Response exceeds %zu bytes.\n", sizeof body.bytes);
        } else if (transfer != CURLE_OK) {
            fprintf(stderr, "Transfer failed: %s\n", curl_easy_strerror(transfer));
        } else if (curl_easy_getinfo(request, CURLINFO_RESPONSE_CODE, &status) != CURLE_OK) {
            fputs("Could not read the HTTP status.\n", stderr);
        } else if (status != 200) {
            fprintf(stderr, "Unexpected HTTP status: %ld\n", status);
        } else if (printf("HTTP %ld\n", status) < 0 ||
                   fwrite(body.bytes, 1, body.used, stdout) != body.used ||
                   fflush(stdout) == EOF) {
            fputs("Could not display the response.\n", stderr);
        } else {
            result = EXIT_SUCCESS;
        }
    }

    curl_easy_cleanup(request);
    curl_global_cleanup();
    return result;
}
```

The callback returns the number of bytes copied. When a piece is too large, the callback stops the transfer. The program prints the body only after the transfer succeeds and the server returns `200`. The request uses the fixed loopback address, skips proxies, and waits at most three seconds.

## 4. Build it and read the reply

PowerShell with the UCRT64 bin directory on its path:

```powershell
$flags = (pkg-config --cflags --libs libcurl) -split '\s+' | Where-Object { $_ }
gcc -std=c23 -Wall -Wextra -Wpedantic read_local_health.c -o read_local_health.exe @flags
.\read_local_health.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_local_health.c $(pkg-config --cflags --libs libcurl) -o read_local_health
./read_local_health
```

```text
HTTP 200
{"service":"bits2banking-http-lab","status":"ready"}
```

The first line comes from the status. The second is the body supplied by the server. If the compiler cannot find `curl/curl.h`, check that `pkg-config --cflags libcurl` exits successfully in the same terminal.

## Read a reply that arrives in pieces

The client can receive one response in several calls. The numbers below are a worked example of the copy operation. The library chooses the actual sizes.

1. Begin with `used` at 0. Imagine the first call supplies 5 bytes. Point to positions 0 through 4 in the array.
2. The next call supplies 3 more bytes. It starts at position 5, immediately after the previous copy.
3. Subtract the new count from the capacity of 128 to find the remaining space.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Callback trace · byte counts</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Call     New bytes     Used     Free
Start        —           0      128
  1          5           5      123
  2          3           8      120</pre></figure>

The response is printed using a measured length. The client doesn’t need to guess where the text ends. This exercise can be worked out on paper with the existing local example.

### Try it yourself

With 8 bytes stored, would a further 120 bytes fit? Explain what the guard does with 121.

<details markdown="1">
<summary>Check your answer</summary>

Exactly 120 fit. A request for 121 exceeds the available space. The callback marks the limit and declines that copy. A partial response should not be presented as a complete reply.

</details>

## Exercise and explanation

Leave the server running and change `bytes[128]` to `bytes[16]`. Build the client again. The response is longer than 16 bytes, so it should print `Response exceeds 16 bytes.` without showing a partial reply. Restore the array to 128 bytes when you finish.

Now return to the first terminal and stop the server with **Ctrl+C**. Run the client again in the second terminal. The diagnostic should begin `Transfer failed:`. There is no status or body because no server accepted the request.

<details><summary>Compare the small calculation in other languages</summary>

For one-byte units, the decision is whether the incoming byte count fits in the space left. With 12 bytes and 16 bytes of space the answer is 1. With 20 bytes the answer is 0.

**Pseudocode:**

```text
return 1 if incoming is at most remaining, otherwise return 0
```

**C:**

```c
int fits(unsigned incoming, unsigned remaining)
{
    return incoming <= remaining;
}
```

**Java:**

```java
static int fits(int incoming, int remaining) {
    return incoming <= remaining ? 1 : 0;
}
```

**Umicom C:**

```c
int main(void)
{
    int incoming = 12;
    int remaining = 16;
    if (incoming <= remaining) return 1;
    return 0;
}
```

**Python:**

```python
def fits(incoming, remaining):
    return int(incoming <= remaining)
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Put `incoming` in `edi` and `remaining` in `esi`. The return value is in `eax`.

```asm
.text
.globl compare_result
compare_result:
    xorl %eax, %eax
    cmpl %esi, %edi
    setbe %al
    ret
```

</details>

[Previous · Read a check count from SQLite in C](read-a-check-count-with-sqlite.md) · [Course contents](index.md) · [Next · Draw a check progress bar with SDL2](draw-check-progress-with-sdl2.md)
