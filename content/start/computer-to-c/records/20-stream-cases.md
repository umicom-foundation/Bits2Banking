<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/20-stream-cases.md

PURPOSE:
Write a zero byte and a second valid row to a temporary binary stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the reader using a temporary file

The earlier example placed a zero byte between 7 and 2. We now need to check how the real reader handles it and whether the following row survives.

## 1. Write the exact bytes

The two adjacent string literals join together. Splitting them after `\0` keeps the following digit separate from the escape. The array ends with an additional zero. Write `sizeof input - 1` bytes so that only the embedded one reaches the stream.

![Two rows in the temporary stream. Write through the second LF.](../../../assets/illustrations/c-workshop/score-series/record-20-trace.svg)

## 2. Read `scratch.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [scratch.c](../../../labs/native/score-series/scratch.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>
#include "bounded.h"

int main(void)
{
    const char input[] = "1: 7\0" "2\n2: 73\n";
    FILE *file = tmpfile();
    if (!file) {
        perror("tmpfile");
        return 2;
    }
    size_t n = sizeof input - 1;
    if (fwrite(input, 1, n, file) != n || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[7];
    int rejected = read_line(file, line, sizeof line) == LINE_BAD;
    int recovered = read_line(file, line, sizeof line) == LINE_OK &&
                    strcmp(line, "2: 73") == 0;
    if (fclose(file) != 0)
        return 2;
    printf("Rejected: %d  Recovered: %d\n", rejected, recovered);
    return !(rejected && recovered);
}
```

The function `tmpfile` creates a temporary binary stream for reading and writing. A successful `fseek` returns to the beginning before we switch to reading. Test the first refusal and compare the entire second line with `2: 73`.

## 3. Build and check the result

Choose one terminal in the folder containing `scratch.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra scratch.c bounded.c -o scratch.exe
.\scratch.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra scratch.c bounded.c -o scratch
./scratch
echo $?
```

![Check the next successful read. Rejected: 1  Recovered: 1](../../../assets/illustrations/c-workshop/score-series/record-20-result.svg)

Expect both checks to be 1. If the program reports `tmpfile`, check whether the system allows temporary files. If recovery is zero, check the number of bytes written. `strlen` would have stopped before the second record.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](19-boundaries.md) · [Episode 140](../../../videos/scripts/meet-umicom/140-test-the-reader.md) · [Next](21-find.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a temporary binary stream for controlled end-of-line and error cases.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a reader with a temporary file

You want to check how your program handles a zero byte halfway through a caption. How do you put one there without editing a real picture list?

![Six rows exercise CRLF, a long title, a zero byte, a bare CR, a blank line and a final row.](../../../assets/illustrations/office-video/test-octets.png)

## Prepare the input in C

1. Write six rows as adjacent string literals. C joins them. The last one has no line ending.
2. Use `tmpfile` to open a temporary binary stream for writing and reading. The temporary file is removed on normal close.
3. Give `fwrite` the exact byte count, including the zero in the third row. Use `fseek` to move back to the beginning before reading.

Save `check-lines.c` alongside [row.c and row.h](12-reader.md).

```c
#include "row.h"
#include <string.h>

int main(void)
{
    /* Write the zero too. A string output function would stop before it. */
    static const char data[] =
        "999: North entry\r\n"
        "123: North entry!\n"
        "5: Bay\0 2\n"
        "7: B\ray\n"
        "\n"
        "8: East door";
    const enum RowResult states[] = {
        ROW_OK, ROW_INVALID, ROW_INVALID, ROW_INVALID, ROW_OK, ROW_OK, ROW_END
    };
    const char *texts[] = {
        "999: North entry", "kept", "kept", "kept", "", "8: East door", "kept"
    };
    FILE *in = tmpfile();
    if (in == NULL) {
        puts("Cannot create temporary stream");
        return 2;
    }
    size_t length = sizeof data - 1;
    if (fwrite(data, 1, length, in) != length || fseek(in, 0, SEEK_SET) != 0) {
        puts("Cannot prepare temporary stream");
        fclose(in);
        return 2;
    }
    size_t count = sizeof states / sizeof states[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Row row = {"kept"};
        enum RowResult state = read_row(in, &row);
        if (state == ROW_ERROR) {
            puts("Temporary stream read failed");
            fclose(in);
            return 2;
        }
        if (state != states[i] || strcmp(row.text, texts[i]) != 0) {
            printf("Check read %zu\n", i + 1);
            ++failed;
        }
    }
    if (fclose(in) != 0) {
        puts("Temporary stream close failed");
        return 2;
    }
    printf("%zu reads, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-lines.c row.c -o check-lines.exe
.\check-lines.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-lines.c row.c -o check-lines
./check-lines
```

![An empty row and the end of the stream have different results.](../../../assets/illustrations/office-video/test-read.png)

Read five delivers an empty string. The parser would reject it as a picture, but the reader found a complete empty line. Read six gives East door, and read seven confirms the end of the stream. The expected summary is `7 reads, 0 failed`.

Why initialise each destination with `kept`? A failed read must leave it alone. If you see `Check read 3`, check whether the input still contains `\0` and whether the write count came from `sizeof`. A failure to create the stream is a file access problem. Check temporary storage permissions and space before drawing conclusions about the reader.

[Previous](19-boundaries.md) · [Next · Did the picture change or did it move?](21-find.md) · [Course contents](index.md)

[Read the office conversation for episode 140](../../../videos/scripts/meet-umicom/140-test-the-reader.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
