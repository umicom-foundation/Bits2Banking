<!--
Umicom Bits2Banking
File: content/lessons/learning-c/22-open-read-and-close-a-file.md

PURPOSE:
Explain the lesson: Open, read and close a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open, read and close a file

## What you will make

You will run a small command that reads a file and prints a checksum. A file is stored data identified by a path. A stream is the C library object through which a program reads that data. A checksum is calculated from the file's bytes; it helps compare two copies.

## Open the source file you just saved

Before you install the SDK, try reading a single byte. You already have a suitable file on your computer as soon as you save this program.

Create `first_byte.c` in your practice folder. You only need a desktop C compiler for this exercise.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *in = fopen("first_byte.c", "rb");
    if (in == NULL) {
        perror("first_byte.c");
        return EXIT_FAILURE;
    }
    int byte = fgetc(in);
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read or close failed\n", stderr);
        return EXIT_FAILURE;
    }
    if (byte == EOF)
        puts("Empty file");
    else
        printf("First byte: %c\n", byte);
    return EXIT_SUCCESS;
}
```

<details markdown="1">
<summary>Build and run first_byte.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra first_byte.c -o first_byte.exe
.\first_byte.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 first_byte.c
first_byte.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra first_byte.c -o first_byte
./first_byte
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Save the listing as plain UTF-8 without a byte order mark. Put `#include` at the very start of line 1.
2. Build and run the program in the folder containing `first_byte.c`. It opens its own source as data.
3. Find the call to `fgetc`. Keep its result in an `int` until you have compared it with `EOF`. Then follow the path to `fclose`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · source starts with #include</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">First byte: #</pre></figure>

The program and its source are separate files. The relative path in `fopen` is resolved from the folder where the program runs. An extra blank line or an encoding mark at the start changes the first byte.

### Try it yourself

Change only the filename inside `fopen` to one that does not exist. Rebuild and run. Which two library calls does the program skip?

<details markdown="1">
<summary>Check your answer</summary>

The open fails. You should see the filename and a system message. The program returns before `fgetc` and `fclose` because it has no open stream. Restore the filename before trying the larger lab.

</details>

## Prepare the tools

Use a text editor, a C23 compiler, CMake, Ninja and an installed Umicom Framework base SDK. The [checksum lab guide](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/README.md) gives separate PowerShell and Bash commands. Start in the Bits2Banking checkout, configure its checksum lab, build it, and stop if either step reports an error. Nothing in this lesson requires the Studio IDE.

## Read one lifetime

Open `main.c`. The program expects one filename after the command name. C includes the command itself in `argc`, so the required count is two. It opens the chosen file in binary read mode:

~~~c
FILE *stream = fopen(argv[1], "rb");
if (stream == NULL) {
    perror("Cannot open input file");
    return EXIT_FAILURE;
}
~~~

A pointer identifies an object; `NULL` means opening did not provide one. Never call the reader through a failed open. The letter `b` requests binary mode so Windows text translation does not change the bytes being compared.

~~~text
argument -> open -> read/check -> close -> print
              failure -> report and stop
~~~

The same function that opens the stream closes it. The checksum adapter borrows it temporarily. Closing releases the stream; the pointer must not be used afterwards.

## Lab

1. Open the lab's README in an editor and save it.
2. Run the checksum executable with that README's path, in quotes.
3. Expect one line containing 64 hexadecimal characters.
4. Run with no path. Expect a usage message and a nonzero exit code.
5. Run with a nonexistent path. Expect an open error and no checksum.
6. Add one character to a disposable copy of the README and compare both digests.

Do not edit the input while the program reads it. This reader does not freeze a filesystem snapshot.

## Troubleshooting

If a path contains spaces, quote the whole argument. A missing file is different from a missing executable: check which path the message names. If Windows shows a permissions error, choose a file you own. This exercise needs read access, not administrator access.

## Exercise and explanation

Why is the digest printed after `fclose`? Closing can itself fail. The caller waits until its complete file operation succeeds before reporting success. Framework provides the hash calculation; this small caller is responsible for the user's path and the stream lifetime.

## Source for this lesson

[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/main.c). Keep the source revision with your exercise notes so later changes can be compared.

[Course contents](index.md) · [Next lesson](23-chunks-eof-and-read-errors.md)


[Previous lesson](21-follow-a-rejected-call.md)
