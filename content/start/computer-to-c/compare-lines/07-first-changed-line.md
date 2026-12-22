<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/07-first-changed-line.md

PURPOSE:
Repeat a pair of reads and report the first difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop on the first changed line

You can compare two headings. The next step is to keep going until you find a reason to stop. Use the files from [the first exercise](01-which-line.md) and see whether the program gives Islam the same answer.

## 1. Decide when to move down

Start at line 1. Read one line from each file. If both end, finish. If a line is missing or unreadable, report where you stopped. If the words differ, show them side by side. Move down only when both lines agree.

![The loop stops on line four before reading the ramp caption.](../../../assets/illustrations/office-video/line-first-changed-line-desk.png)

## 2. Save `first-changed-line.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("short-lobby.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            break;
        }
        if (x != ROW_OK || y != ROW_OK) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
        if (strcmp(one.text, two.text) != 0) {
            printf("Line %zu\nOriginal [%s]\nCopy     [%s]\n",
                   line, one.text, two.text);
            break;
        }
    }
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-changed-line.c row.c -o first-changed-line.exe
.\first-changed-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-changed-line.c row.c -o first-changed-line
./first-changed-line
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 4
Original [44,Lift lobby]
Copy     [44,Lift]
```

`break` leaves the loop. Both streams are then closed. Finding a changed line is a useful answer, so this example returns zero for either completed comparison. It reports a missing partner or unreadable input as a problem. We will separate those cases next.

![The second line of text ends immediately after Lift.](../../../assets/illustrations/office-video/line-first-changed-line-result.png)

## 5. Try one change

Use `lobby-note.txt` for the second file. Count the differences on paper. Expect the program to stop at line 3. Does its silence about line 5 mean that the last line is correct?

[Previous](06-read-in-pairs.md) · [Next](08-a-shorter-copy.md) · [Course contents](index.md) · [Office conversation 507](../../../videos/scripts/meet-umicom/507-first-changed-line.md)
