<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/09-an-empty-line.md

PURPOSE:
Distinguish an empty string from a stream with no more lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a blank line in its place

The layout team has left a blank line between the entrance and the lift. If our reader mistakes that gap for the end, we will lose all the photographs underneath it.

## 1. Mark the gap

Open [pause-before-lift.txt](00-files.md#pause-before-lifttxt). Count down from the heading. Leave the third line completely empty. There is no space or tab on that line. The file is a text layout for this exercise, so we read it as lines rather than importing it as an album.

![Line three is empty. The photograph of the lift follows on line four.](../../../assets/illustrations/office-video/line-an-empty-line-desk.png)

## 2. Save `an-empty-line.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("pause-before-lift.txt", "rb");
    if (!in) {
        puts("Check the text file");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row row;
        enum RowResult r = read_row(in, &row);
        if (r == ROW_END) {
            printf("End before line %zu\n", line);
            break;
        }
        if (r != ROW_OK) {
            puts("Cannot read a complete line");
            failed = 1;
            break;
        }
        if (row.text[0] == '\0') printf("%zu  Empty line\n", line);
        else printf("%zu  [%s]\n", line, row.text);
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
gcc -std=c17 -Wall -Wextra an-empty-line.c row.c -o an-empty-line.exe
.\an-empty-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra an-empty-line.c row.c -o an-empty-line
./an-empty-line
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [id,title]
2  [8,East entry]
3  Empty line
4  [30,Lift]
5  [44,Lift lobby]
6  [21,Side ramp]
End before line 7
```

A line feed on its own gives `ROW_OK` with a zero at the start of the string. There are no printable characters on that line. `ROW_END` arrives later, on the attempt to read past the sixth line.

![The reader continues after the blank line and reaches the end before seven.](../../../assets/illustrations/office-video/line-an-empty-line-result.png)

## 5. Try one change

Put a single ordinary space on line 3 of a working copy. Expect `3  [ ]`. Look between the brackets. How many characters are stored before the terminating zero?

[Previous](08-a-shorter-copy.md) · [Next](10-paired-read-results.md) · [Course contents](index.md) · [Office conversation 509](../../../videos/scripts/meet-umicom/509-an-empty-line.md)
