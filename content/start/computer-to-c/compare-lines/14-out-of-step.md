<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/14-out-of-step.md

PURPOSE:
Count unequal positions after inserting one blank line in an outline.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a shift after a blank line

**Did three different pairs really need three edits?**

## 1. Align by line number

Write the four lesson numbers from the original in one column. Copy them into a second column and leave a blank row after 41. Compare each horizontal pair. Keep the final 50 on the right.

![Compare by position. 2       42          \[blank\]](../../../assets/illustrations/c-workshop/score-series/text-rows-14-trace.svg)

## 2. Read `outline-shift.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-gap.txt](../../../labs/native/score-series/loop-gap.txt)

Save [outline-shift.c](../../../labs/native/score-series/outline-shift.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"
#include <string.h>

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-gap.txt"))
        return 2;
    struct line_pair row;
    size_t different = 0;
    for (size_t n = 1; ; ++n) {
        next_pair(&files, &row);
        if (row.a != LINE_OK || row.b != LINE_OK)
            break;
        if (strcmp(row.left, row.right)) {
            printf("Different at %zu\n", n);
            ++different;
        }
    }
    if (!close_pair(&files) || row.a != LINE_END || row.b != LINE_OK)
        return 2;
    printf("Different pairs %zu\n", different);
    printf("First unpaired [%s]\n", row.right);
    return 0;
}
```

The loop counts unequal pairs at the same line number. It stops when either side runs out. This exercise expects a remaining line on the right and shows that first unpaired line separately. It does not calculate the smallest set of edits.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-shift.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-shift.c bounded.c outline-pair.c -o outline-shift.exe
.\outline-shift.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-shift.c bounded.c outline-pair.c -o outline-shift
./outline-shift
echo $?
```

**Expected result**

![Count the pairs that disagree. Different pairs 3](../../../assets/illustrations/c-workshop/score-series/text-rows-14-result.svg)

The unmatched final line is outside the three pairs. No title was rewritten in the copy.

**Try it yourself.** Draw a line from 42 on the left to 42 on the right. Repeat for 43 and 50. Which row has no partner? Explain why the loop reports three changes even though a single blank line accounts for all of them.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](13-a-line-ends.md) · [Episode 514](../../../videos/scripts/meet-umicom/514-out-of-step.md) · [Next](15-which-input.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report unequal positions without claiming that all later photographs changed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
