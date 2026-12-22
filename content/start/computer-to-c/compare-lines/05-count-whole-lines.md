<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/05-count-whole-lines.md

PURPOSE:
Tell a complete short line from an unreadable one or the end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count complete lines with the course reader

We need the line number the printer sees. A count of how many times we filled a buffer will not do. The course already has a small reader for the short labels in these exercises.

## 1. Check the four possible replies

Read [row.h](00-files.md#rowh). `ROW_OK` means we have a complete line, possibly empty. `ROW_END` means there is no next line. `ROW_INVALID` means the text is outside the reader’s limits. `ROW_ERROR` means an input error occurred. Read `row.text` only after `ROW_OK`.

![Only ROW_OK provides a new line to inspect.](../../../assets/illustrations/office-video/line-count-whole-lines-desk.png)

## 2. Save `count-whole-lines.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("approved-prints.csv", "rb");
    if (!in) {
        puts("Cannot open original");
        return 1;
    }
    size_t count = 0;
    int failed = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END) break;
        if (state != ROW_OK) {
            printf("Line %zu  %s\n", count + 1,
                   state == ROW_INVALID ? "Check text" : "Read error");
            failed = 1;
            break;
        }
        printf("%zu  [%s]\n", ++count, row.text);
    }
    if (fclose(in) != 0) {
        puts("Close error");
        failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-whole-lines.c row.c -o count-whole-lines.exe
.\count-whole-lines.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-whole-lines.c row.c -o count-whole-lines
./count-whole-lines
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [id,title]
2  [8,East entry]
3  [30,Lift]
4  [44,Lift lobby]
5  [21,Side ramp]
```

The [reader](00-files.md#rowc) accepts up to 16 printable ASCII characters per line. LF and CRLF endings are removed. A final nonempty line also counts without a newline. It rejects tabs, embedded zeroes and a CR on its own. The square brackets come from `printf`.

![There are five complete lines including the heading.](../../../assets/illustrations/office-video/line-count-whole-lines-result.png)

## 5. Try one change

Read `long-entrance.txt` instead. After the heading, expect `Line 2  Check text`. The file is readable. The second line is longer than this particular reader allows.

[Previous](04-half-a-heading.md) · [Next](06-read-in-pairs.md) · [Course contents](index.md) · [Office conversation 505](../../../videos/scripts/meet-umicom/505-count-whole-lines.md)
