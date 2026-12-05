<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-a-fixed-record-at-an-offset.md

PURPOSE:
Seek directly to one of three fixed-size binary records and check the complete read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a fixed record at an offset

A short log stores three records of the same size. Read the second one
without stepping through the first. Accessing a selected position in a
file is called **random access**. It does not mean the position is chosen
by chance.

## 1. Count positions in bytes

Each record uses three bytes: a code, a digit and a newline.

```text
Byte offset:  0  1  2    3  4  5    6  7  8
Record data:  R  1  \n   H  2  \n   R  3  \n
              first      second     third
```

The second record starts at byte three. Because the file is binary,
the newline occupies one byte in this format on both course platforms.

## 2. Save the complete program

Save as `read_record.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_record.c
 *
 * PURPOSE:
 *   Seek directly to one of three fixed-size binary records and check the complete read.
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

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one new file name, such as check-records.dat.\n", stderr);
        return EXIT_FAILURE;
    }

    const unsigned char records[][3] = {
        {'R', '1', '\n'}, {'H', '2', '\n'}, {'R', '3', '\n'}
    };
    const size_t count = sizeof records / sizeof records[0];
    const long second_offset = (long)sizeof records[0];
    FILE *stream = fopen(argv[1], "w+bx");
    if (stream == NULL) {
        perror("Could not create the record file");
        return EXIT_FAILURE;
    }

    int result = EXIT_FAILURE;
    unsigned char record[3];

    if (fwrite(records, sizeof records[0], count, stream) != count) {
        fputs("Could not write all records.\n", stderr);
        goto close_stream;
    }
    if (fseek(stream, second_offset, SEEK_SET) != 0) {
        fputs("Could not seek to the second record.\n", stderr);
        goto close_stream;
    }
    if (fread(record, 1U, sizeof record, stream) != sizeof record) {
        fputs(ferror(stream) ? "Could not read the record.\n"
                            : "The record ended early.\n", stderr);
        goto close_stream;
    }

    printf("Record at byte %ld: %c%c\n", second_offset,
           (int)record[0], (int)record[1]);
    result = EXIT_SUCCESS;

close_stream:
    /* Every path closes the same owned stream exactly once. */
    if (fclose(stream) != 0) {
        fputs("Could not close the record file.\n", stderr);
        result = EXIT_FAILURE;
    }
    return result;
}
```

| Call | What it checks |
| --- | --- |
| `fwrite` | Three complete records were written. |
| `fseek` | The stream moved to the offset counted from `SEEK_SET`, the beginning. |
| `fread` | All three requested bytes arrived. With element size one, the return value is a byte count. |
| `ferror` | A short read can signal a read error instead of an early end of file. |
| `fclose` | No further calls will use the stream after the close. A close can report failure. |

The binary update mode `"w+bx"` creates a new file for writing and
reading. Moving the position before reading also provides the
required transition from writing to reading on this update stream.

The `goto` statements jump to one shared cleanup label, so every path
after a successful open closes the stream once. The file stores bytes
explicitly, in a known order. There is no dependency on compiler padding
in a stored structure.

## 3. Build and verify

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic read_record.c -o read_record.exe
.\read_record.exe check-records.dat
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_record.c -o read_record
./read_record check-records.dat
```

Expected terminal output (mock-up):

```text
Record at byte 3: H2
```

If the file already exists, choose another new name. To investigate
a wrong record, draw the byte numbers again. Choosing byte four would
start at the second character of the second record.

## Exercise and explanation

Change `second_offset` to `2L * (long)sizeof records[0]`. With a new
output name the program reports `Record at byte 6: R3`. The offset is
six because two whole three-byte records precede the third.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
offset = records skipped * bytes per record = 1 * 3
```

**C:**

```c
long offset = 1L * 3L;
```

**Java:**

```java
long offset = 1L * 3L;
```

**Umicom C:**

```c
int main(void) { return 1 * 3; }
```

**Python:**

```python
offset = 1 * 3
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3 bytes before the second record.

</details>

[Previous · Read formatted fields from a file](read-formatted-fields-from-a-file.md) · [Course contents](index.md) · [Next: Build a C program with Make](build-a-c-program-with-make.md)

[Go directly to the systems lesson](11-bounded-spans-and-rejection.md).
