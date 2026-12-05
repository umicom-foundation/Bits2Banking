<!--
Umicom Bits2Banking
File: content/lessons/learning-c/write-and-compare-binary-report-bytes.md

PURPOSE:
Choose a file mode and verify four exact bytes after a checked readback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write and compare binary report bytes

Use a **text stream** when you want to read or write text in the platform's usual form, such as report lines. Use a **binary stream** when the exact bytes matter. In this exercise a report file holds four bytes, including a newline value and a zero byte. You will compare what you write with what you read back.

## 1. Choose a file mode

| Purpose | Text | Binary |
| --- | --- | --- |
| Read an existing file | `r` | `rb` |
| Write from the beginning, replacing old contents | `w` | `wb` |
| Write only to a newly created filename | `wx` | `wbx` |
| Append output at the end | `a` | `ab` |
| Open an existing file for reading and writing | `r+` | `r+b` or `rb+` |
| Start an empty file for reading and writing | `w+` | `w+b` or `wb+` |
| Create a new file for reading and writing | `w+x` | `w+bx` or `wb+x` |
| Read and append output | `a+` | `a+b` or `ab+` |

`w` can discard existing contents. This example uses `w+bx`, so the file must have a new name. The `b` keeps the byte `0A` as written instead of translating it as a text newline. The `+` lets the program read and write on the same stream. When switching from writing to reading, use a flush or a positioning operation. When switching from reading to writing, use a positioning operation unless reading ended at end of file. Here `fseek` also returns the position to byte zero for the comparison.

![Flowchart showing creation of a new binary file, writing four bytes, seeking to byte zero, and reading the same four bytes](../../assets/illustrations/learning-c/c-report-byte-readback.png)

## 2. Pick the function for each job

| Function | Check to make |
| --- | --- |
| `fopen` | Check for `NULL` before using the stream. |
| `fgetc` and `fputc` | They read or write one byte as a character value. Check for `EOF`. |
| `fgets` and `fputs` | Read a bounded text string or write a zero-terminated string. `fputs` does not add a newline. |
| `fscanf` and `fprintf` | Read or write fields using a format. Check conversions on input and a negative result on output. |
| `fread` and `fwrite` | Check the number of items transferred. With an item size of one, the count is in bytes. |
| `fseek` and `ftell` | Move or inspect the stream position. Check for a nonzero result from `fseek` or `-1L` from `ftell`. |
| `feof` and `ferror` | After a read attempt, tell end of file from a read error. |
| `fflush` and `fclose` | Send buffered output as appropriate and release the open stream. Check the result. |

## 3. Write and verify the four bytes

Use the compiler from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save `read_back_report_bytes.c`. Run it in your practice folder with an unused filename.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_back_report_bytes.c
 *
 * PURPOSE:
 *   Choose a file mode and verify four exact bytes after a checked readback.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Give a new filename for the byte exercise.\n", stderr);
        return EXIT_FAILURE;
    }

    const unsigned char original[] = {0x42, 0x0A, 0x54, 0x00};
    unsigned char received[sizeof original];
    FILE *stream = fopen(argv[1], "w+bx");
    if (stream == NULL) {
        fputs("Could not create the file. Choose an unused name.\n", stderr);
        return EXIT_FAILURE;
    }

    /* A checked seek returns to byte zero and separates writing from reading. */
    const int transfer_ok = fwrite(original, 1, sizeof original, stream) == sizeof original &&
        fseek(stream, 0, SEEK_SET) == 0 &&
        fread(received, 1, sizeof received, stream) == sizeof received;
    const int closed = fclose(stream);
    if (!transfer_ok || closed == EOF || memcmp(original, received, sizeof original) != 0) {
        fputs("The byte comparison did not complete.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Bytes: %02X %02X %02X %02X\n", (unsigned)received[0],
           (unsigned)received[1], (unsigned)received[2], (unsigned)received[3]);
    return EXIT_SUCCESS;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic read_back_report_bytes.c -o read_back_report_bytes.exe
.\read_back_report_bytes.exe report-bytes-01.bin
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_back_report_bytes.c -o read_back_report_bytes
./read_back_report_bytes report-bytes-01.bin
```

```text
Bytes: 42 0A 54 00
```

`memcmp` compares the number of bytes you give it. The final `00` is part of this record. A string function such as `strlen` would stop at the first zero and would not count it. If creation fails, check that the folder is writable and that the filename is new.

## Exercise and explanation

Run the executable again with the same filename. It should refuse to create it. Give the next run a new name, change `0x54` to `0x55`, then rebuild and run it. Compare the third byte in the output. For longer files, continue with [Read a file in bounded chunks](23-chunks-eof-and-read-errors.md).

<details><summary>Compare the operation in other languages</summary>

Read the number 42 written in hexadecimal. It has the decimal value 66. The number is the same even when a terminal uses a different display encoding.

**Pseudocode:**

```text
return four times sixteen plus two
```

**C:**

```c
int sample(void)
{
    return 0x42;
}
```

**Java:**

```java
static int sample() {
    return 0x42;
}
```

**Umicom C:**

```c
int main(void)
{
    return 0x42;
}
```

**Python:**

```python
def sample():
    return 0x42
```

**x86-64 Assembly (GNU syntax, System V ABI):**

This function takes no arguments. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl $0x42, %eax
    ret
```

</details>

[Previous · Find a report prefix and read its ASCII code](find-a-prefix-and-read-ascii.md) · [Companion contents](report-data-practice.md)
