<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/14-out-of-step.md

PURPOSE:
Report unequal positions without claiming that all later photographs changed.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise when a line has been inserted

An empty line appears before the lift. Compare the sheets without moving either one independently. Count how many pairs differ. Now count how many captions somebody actually rewrote.

## 1. Line up the margins

Place `approved-prints.csv` and `pause-before-lift.txt` side by side. Draw a line between the two occurrences of `30,Lift`. The line slopes down to the right because the blank line moved the second copy of the caption down a place.

![The lift has moved down one line in the copy.](../../../assets/illustrations/office-video/line-out-of-step-desk.png)

## 2. Save `out-of-step.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    struct LineFiles files;
    if (!open_lines(&files, "approved-prints.csv", "pause-before-lift.txt")) return 1;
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
        if (state == PAIR_SAME) continue;
        printf("%zu  ", line);
        if (state == ORIGINAL_ONLY) puts("Original only");
        else if (state == COPY_ONLY) puts("Copy only");
        else printf("[%s]  [%s]\n", pair.original.text, pair.copy.text);
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra out-of-step.c paired-lines.c row.c -o out-of-step.exe
.\out-of-step.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra out-of-step.c paired-lines.c row.c -o out-of-step
./out-of-step
```

## 4. Check the result

Compare your terminal with this example.

```text
3  [30,Lift]  []
4  [44,Lift lobby]  [30,Lift]
5  [21,Side ramp]  [44,Lift lobby]
6  Copy only
```

The two files disagree at four positions. In this example, one inserted line explains all four. Comparing by line number is useful when the layout matters. If you need to follow a photo after it moves, [look up its number](../match-photos/04-find-one-print.md) instead.

![Three changed pairs and one extra position follow one inserted line.](../../../assets/illustrations/office-video/line-out-of-step-result.png)

## 5. Try one change

Change the second filename to `missing-lobby.csv`. Predict lines 4 and 5. Draw a line between the two ramp captions. Which way does it slope this time?

[Previous](13-a-line-ends.md) · [Next](15-which-input.md) · [Course contents](index.md) · [Office conversation 514](../../../videos/scripts/meet-umicom/514-out-of-step.md)
