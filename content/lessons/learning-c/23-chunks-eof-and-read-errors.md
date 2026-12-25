<!--
Umicom Bits2Banking
File: content/lessons/learning-c/23-chunks-eof-and-read-errors.md

PURPOSE:
Explain the lesson: Read a file in bounded chunks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a file in bounded chunks

## The idea

A large file need not fit into one large memory allocation. Read a piece, process it, and reuse the same buffer for the next piece. The buffer in this lab holds 4,096 bytes. A byte is a unit of storage; the returned count says how many bytes were actually obtained.

## Watch the last read shrink

Use a four-byte buffer for a five-byte file. The program creates the file temporarily, writes five letters and returns to the beginning before it reads.

Create `chunk_reader.c` in your practice folder. `sizeof data - 1` leaves out the zero that C puts after the letters. If the temporary file cannot be created, check that your account can write to its temporary folder.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char data[] = "abcde";
    unsigned char buf[4];
    FILE *in = tmpfile();
    if (in == NULL) {
        perror("tmpfile");
        return EXIT_FAILURE;
    }
    size_t length = sizeof data - 1;
    if (fwrite(data, 1, length, in) != length || fseek(in, 0, SEEK_SET) != 0) {
        fclose(in);
        return EXIT_FAILURE;
    }
    size_t got;
    while ((got = fread(buf, 1, sizeof buf, in)) > 0) {
        printf("Read %zu: ", got);
        for (size_t i = 0; i < got; ++i)
            putchar(buf[i]);
        putchar('\n');
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read or close failed\n", stderr);
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

<details markdown="1">
<summary>Build and run chunk_reader.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra chunk_reader.c -o chunk_reader.exe
.\chunk_reader.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 chunk_reader.c
chunk_reader.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra chunk_reader.c -o chunk_reader
./chunk_reader
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Follow `fwrite` and `fseek`. Where would the first read start if the file position stayed just after the last letter?
2. For the first read, mark all four positions in the buffer. For the next one, mark only the positions filled by that read.
3. Look at the condition `i < got`. Circle the one letter the loop can print on its second pass.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · four spaces in the buffer</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Read 4: abcd
Read 1: e</pre></figure>

The last read replaces only the first byte. Reusing all four positions could print old letters again. `fread` returns a count of items. Here each item has size one byte.

### Try it yourself

Change the data to `"abcdefgh"` and leave the rest alone. Will a line beginning `Read 0` appear?

<details markdown="1">
<summary>Check your answer</summary>

You get two full lines, `abcd` and `efgh`. A further read gets zero items at the end. The loop condition then fails before the print call. The final error check still matters because a read can also stop on an error.

</details>

## Setup recap

Prepare the checksum project using its [PowerShell or Bash guide](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/README.md). You need a C23 compiler and the installed Framework base SDK. Open `checksum.c` before running the tests. The test program creates temporary files, so it needs a writable temporary directory.

## Follow the loop

~~~c
const size_t count = fread(buffer, 1, sizeof buffer, stream);
~~~

`sizeof buffer` is its capacity. The element size is one, so `count` is a byte count. Only those bytes are passed to Framework. Using the full capacity on a short final read would include unrelated old bytes.

~~~text
file size 4097
read 1: count 4096 -> process 4096 bytes
read 2: count    1 -> process    1 byte
end of file       -> finish digest
~~~

A short read and an error are different observations. `ferror` checks the error indicator; `feof` checks the end-of-file indicator. The adapter checks errors before publishing a digest. If a read makes no progress without reporting end-of-file, it refuses the operation instead of spinning forever.

For an exact 4,096-byte file, the first read can fill the whole buffer without setting EOF. A later read discovers the end. That extra read is normal.

## Lab

1. Draw a table of reads for lengths 0, 1, 4095, 4096 and 4097.
2. Locate those boundary lengths in `test_checksum.c`.
3. Run the registered checks using the lab guide.
4. Compare the README digest with the operating system's SHA-256 utility.
5. In a separate exercise copy, reduce the buffer capacity to 7, rebuild, and compare the same input again.

The checksum should stay the same because the byte sequence stayed the same. Record actual results rather than assuming the exercise succeeded.

## Common mistakes

Do not use `while (!feof(stream))` as evidence that the next read will succeed: EOF is discovered by reading. Do not use `strlen` on arbitrary file bytes; a zero byte can appear inside a binary file. Do not call a function on a closed stream to manufacture a read error; that is invalid use, not a useful test.

## Exercise and explanation

Does a failed read guarantee that the stream position is unchanged? No. Some input may have been consumed. This adapter preserves the output buffer on failure, but it cannot undo earlier reads.

## Source for this lesson

[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/framework-checksum/checksum.c). Keep the source revision with your exercise notes so later changes can be compared.

[Course contents](index.md) · [Previous lesson](22-open-read-and-close-a-file.md) · [Next lesson](24-status-values-and-complete-results.md)

