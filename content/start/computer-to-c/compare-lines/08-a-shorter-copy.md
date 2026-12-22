<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/08-a-shorter-copy.md

PURPOSE:
Distinguish two matching endings from an extra line in either file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check which file ended first

The printer sends another copy. Every line you can see on the shorter sheet is correct. The last photograph is missing altogether. A loop that stops as soon as one file ends can miss this.

## 1. Put the shorter file on the right

Open `approved-prints.csv` and [last-caption.csv](00-files.md#last-captioncsv). The second file ends after photo 44. Read the first four pairs. On the fifth attempt, write down what each reader gives you.

![The fifth line is present only in the original.](../../../assets/illustrations/office-video/line-a-shorter-copy-desk.png)

## 2. Save `a-shorter-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

static int compare(FILE *a, FILE *b)
{
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if ((x != ROW_OK && x != ROW_END) ||
            (y != ROW_OK && y != ROW_END)) {
            printf("Input problem at line %zu\n", line);
            return 1;
        }
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            return 0;
        }
        if (x == ROW_END || y == ROW_END) {
            printf("Line %zu  Only in %s\n", line,
                   x == ROW_END ? "copy" : "original");
            return 0;
        }
        if (strcmp(one.text, two.text)) {
            printf("Different text on line %zu\n", line);
            return 0;
        }
    }
}

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("last-caption.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = compare(a, b);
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
gcc -std=c17 -Wall -Wextra a-shorter-copy.c row.c -o a-shorter-copy.exe
.\a-shorter-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-shorter-copy.c row.c -o a-shorter-copy
./a-shorter-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 5  Only in original
```

The first check handles any reader problem before either end is interpreted. Two ends mean every previous pair agreed. One end with one valid line tells us which side has text left. A read problem returns 1. Both streams are still closed by `main`.

![One successful read and one end identify the original as the longer file.](../../../assets/illustrations/office-video/line-a-shorter-copy-result.png)

## 5. Try one change

Reverse the arguments to `compare`. The two input files stay the same but their roles have changed. You should now read `Line 5  Only in copy`. Use `compare(a, b)` again before continuing.

[Previous](07-first-changed-line.md) · [Next](09-an-empty-line.md) · [Course contents](index.md) · [Office conversation 508](../../../videos/scripts/meet-umicom/508-a-shorter-copy.md)
