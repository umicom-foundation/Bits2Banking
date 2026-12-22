<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/12-a-space-apart.md

PURPOSE:
Locate a spacing difference without stripping the original text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reveal a second space

The printer insists that every word is there. This time he is right. Look at the distance between the words Lift and lobby.

## 1. Compare one column at a time

In [spaced-lobby.csv](00-files.md#spaced-lobbycsv) the printer has typed two ordinary spaces after Lift. The first space also appears in the original. Mark a dot for each space on paper. Which is the first column where your two rows disagree?

![The first eight columns match. Column nine has l above a second space.](../../../assets/illustrations/office-video/line-a-space-apart-desk.png)

## 2. Save `a-space-apart.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    struct LineFiles files;
    if (!open_lines(&files, "approved-prints.csv", "spaced-lobby.csv")) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
        if (state == ORIGINAL_ONLY || state == COPY_ONLY) {
            printf("Line %zu  Only in %s\n", line,
                   state == ORIGINAL_ONLY ? "original" : "copy");
            break;
        }
        if (state == PAIR_CHANGED) {
            const char *a = pair.original.text;
            const char *b = pair.copy.text;
            size_t col = changed_column(a, b);
            printf("Line %zu  Column %zu\n", line, col);
            printf("Original [%s]\nCopy     [%s]\n", a, b);
            if (col && b[col - 1] == ' ') puts("Space in the copy");
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra a-space-apart.c paired-lines.c row.c -o a-space-apart.exe
.\a-space-apart.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-space-apart.c paired-lines.c row.c -o a-space-apart
./a-space-apart
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 4  Column 9
Original [44,Lift lobby]
Copy     [44,Lift  lobby]
Space in the copy
```

Column 8 contains a space in both versions. At column 9 the original has a lower-case l. The copy still has a space. The brackets show the ends of the strings. We leave the original text intact so that the column number stays useful. With identical input this version finishes quietly because it prints only a difference or a problem.

![The message reports a space on line four at column nine.](../../../assets/illustrations/office-video/line-a-space-apart-result.png)

## 5. Try one change

In a separate copy, put the extra space between the comma and Lift instead. Predict the first different column. It should be 4. Does the program still describe a space in the copy?

[Previous](11-point-to-the-column.md) · [Next](13-a-line-ends.md) · [Course contents](index.md) · [Office conversation 512](../../../videos/scripts/meet-umicom/512-a-space-apart.md)
