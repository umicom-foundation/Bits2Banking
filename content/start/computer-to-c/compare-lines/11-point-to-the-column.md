<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/11-point-to-the-column.md

PURPOSE:
Turn an array index into a column a reader can find.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first different character

A single vowel changes a lift into a direction. The two lines are the same length. You can tell someone exactly where to look without reading the entire caption to them.

## 1. Count the comma

Write `30,Lift` above `30,Left`. Count from column 1, starting at the 3. In C we start at index 0. If the first different character is at index 4, the reader needs column 5.

![Column five holds i in the original and e in the copy.](../../../assets/illustrations/office-video/line-point-to-the-column-desk.png)

## 2. Save `point-to-the-column.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    const char *a = "30,Lift";
    const char *b = "30,Left";
    size_t column = changed_column(a, b);
    if (!column) {
        puts("Same text");
    } else if (!a[column - 1] || !b[column - 1]) {
        printf("One line ends at column %zu\n", column);
    } else {
        printf("Column %zu  [%c] or [%c]\n",
               column, a[column - 1], b[column - 1]);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra point-to-the-column.c paired-lines.c row.c -o point-to-the-column.exe
.\point-to-the-column.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra point-to-the-column.c paired-lines.c row.c -o point-to-the-column
./point-to-the-column
```

## 4. Check the result

Compare your terminal with this example.

```text
Column 5  [i] or [e]
```

The [column finder](00-files.md#paired-linesc) moves past each equal character. It returns zero when the strings agree. We check that case first, before subtracting one. Each printable character in these practice files uses one byte. An editor displaying tabs or other writing systems may count columns differently.

![Column 5 corresponds to array index 4.](../../../assets/illustrations/office-video/line-point-to-the-column-result.png)

## 5. Try one change

Try `"30,Lift"` on both sides. Then change the second line to `"30,Lif"`. Which column would have held the t? Why is it better to describe the end than to print the zero byte?

[Previous](10-paired-read-results.md) · [Next](12-a-space-apart.md) · [Course contents](index.md) · [Office conversation 511](../../../videos/scripts/meet-umicom/511-point-to-the-column.md)
