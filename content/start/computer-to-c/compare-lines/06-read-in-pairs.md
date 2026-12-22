<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/06-read-in-pairs.md

PURPOSE:
Advance each stream exactly once before comparing the text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a pair of lines together

Imagine holding a ruler under the first line on each sheet. Slide both rulers down together. The computer needs a place to keep each line until it can compare them.

## 1. Give the two lines different names

Draw two boxes. Label them `one` and `two`. Read from the original into the first box. Read from the printer’s copy into the second. Predict what would happen if the second read used the first box as well.

![Each file supplies a line to its own buffer.](../../../assets/illustrations/office-video/line-read-in-pairs-desk.png)

## 2. Save `read-in-pairs.c`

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
    struct Row one, two;
    enum RowResult first = read_row(a, &one);
    enum RowResult second = read_row(b, &two);
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    if (first != ROW_OK || second != ROW_OK) {
        puts("Need a readable first line in each file");
        return 1;
    }
    printf("Original [%s]\nCopy     [%s]\n", one.text, two.text);
    puts(strcmp(one.text, two.text) == 0 ? "Headings agree" : "Check heading");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-in-pairs.c row.c -o read-in-pairs.exe
.\read-in-pairs.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-in-pairs.c row.c -o read-in-pairs
./read-in-pairs
```

## 4. Check the result

Compare your terminal with this example.

```text
Original [id,title]
Copy     [id,title]
Headings agree
```

A `struct Row` contains its own array. Closing a file leaves the characters already copied into the array available. The two lines occupy different storage, so we compare their contents with `strcmp`. The first lines agree. We know nothing about the later lines yet.

![The two headings are identical.](../../../assets/illustrations/office-video/line-read-in-pairs-result.png)

## 5. Try one change

In a scratch copy of the second file change `id,title` to `id,Title`. Use that copy in the program. Expect `Check heading`. Then try an empty file. Why is the reply different?

[Previous](05-count-whole-lines.md) · [Next](07-first-changed-line.md) · [Course contents](index.md) · [Office conversation 506](../../../videos/scripts/meet-umicom/506-read-in-pairs.md)
