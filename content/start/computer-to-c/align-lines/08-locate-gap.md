<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/08-locate-gap.md

PURPOSE:
Report a single extra line, a range of possible positions or no one-line explanation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate one extra line in two files

**When can we name one extra line with confidence?**

## 1. Choose the shorter file first

Open `loop-base.txt` and `loop-outline.txt`. Read the lesson numbers in order. Check that the second file contains exactly one more line. Cover the entry for lesson 43 and compare the remaining lines.

![Check the order of the files. Row 3                 extra title](../../../assets/illustrations/c-workshop/score-series/extra-row-08-trace.svg)

## 2. Read `locate-outline-line.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-lines.h](../../../labs/native/score-series/outline-lines.h) and [outline-lines.c](../../../labs/native/score-series/outline-lines.c) · [outline-insert.h](../../../labs/native/score-series/outline-insert.h) and [outline-insert.c](../../../labs/native/score-series/outline-insert.c)

Input for this exercise · [loop-base.txt](../../../labs/native/score-series/loop-base.txt) · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-double.txt](../../../labs/native/score-series/loop-double.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [locate-outline-line.c](../../../labs/native/score-series/locate-outline-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-lines.h"
#include "outline-insert.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Supply shorter and longer files in that order\n", stderr);
        return 2;
    }
    struct outline_lines a, b;
    if (!load_lines(argv[1], &a) || !load_lines(argv[2], &b)) {
        fputs("Check the two inputs and their sizes\n", stderr);
        return 2;
    }
    const char *left[OUTLINE_ROWS], *right[OUTLINE_ROWS];
    line_views(&a, left);
    line_views(&b, right);
    struct positions p = extra_line(left, a.count, right, b.count);
    if (!p.first) {
        puts("No single extra line explains the change");
        return 1;
    }
    if (p.first != p.last)
        printf("Possible rows %zu through %zu\n", p.first, p.last);
    else
        printf("Extra row %zu\n%s\n", p.first, right[p.first - 1]);
    return 0;
}
```

The program reads each file into separate storage before it compares any pointers. It accepts up to eight lines per input and 63 text bytes per line. A unique position prints a row and its text. A repeated entry can give a range. Neither file is changed.

## 3. Build and check the result

Choose one terminal in the folder containing `locate-outline-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra locate-outline-line.c bounded.c outline-lines.c outline-insert.c -o locate-outline-line.exe
.\locate-outline-line.exe loop-base.txt loop-outline.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra locate-outline-line.c bounded.c outline-lines.c outline-insert.c -o locate-outline-line
./locate-outline-line loop-base.txt loop-outline.txt
echo $?
```

**Expected result**

![Read the unique result. 43. Nested loops](../../../assets/illustrations/c-workshop/score-series/extra-row-08-result.svg)

Status 0 means at least one position fits. Status 1 means a single extra line cannot account for the difference. Status 2 indicates a usage or input problem.

**Try it yourself.** Use `loop-outline.txt` followed by `loop-double.txt`. Expect rows 2 through 3. Next use `loop-base.txt` followed by `loop-revised.txt`. Explain why the different first title rules out a single extra line.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](07-check-gap-positions.md) · [Episode 548](../../../videos/scripts/meet-umicom/548-locate-gap.md) · [Next](../../first-workspace/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report one position, several possible positions or a change that needs a closer look.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a single extra line in two files

The printer has sent the visitor list back. This time ask a precise question. Could you set aside one whole line in the longer file and have the two lists match exactly? Both lists stay unchanged.

## 1. Name the files in order

Start with `walk-original.txt` followed by `walk-with-desk.txt`. If the first file is longer, the report names it instead. `gap.first` and `gap.last` are printed line numbers. Convert the first one back to an index only after you know the result describes an extra line.

![The single extra desk caption is line three of the new guide.](../../../assets/illustrations/office-video/walk-locate-gap-desk.png)

## 2. Save `locate-gap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "one-gap.h"

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Usage: locate-gap first second\n", stderr);
        return 2;
    }
    struct Walk a, b;
    if (!read_walk(argv[1], &a) || !read_walk(argv[2], &b)) return 2;
    struct Gap gap = find_gap(&a, &b);
    if (gap.kind == LISTS_MATCH) {
        puts("Same lines");
        return 0;
    }
    if (gap.kind == NO_SINGLE_GAP) {
        puts("One extra line cannot explain the change");
        return 1;
    }
    int first = gap.kind == EXTRA_IN_FIRST;
    const struct Walk *longer = first ? &a : &b;
    printf("Extra line in %s\n", argv[first ? 1 : 2]);
    if (gap.first == gap.last)
        printf("Line %zu  [%s]\n", gap.first, longer->rows[gap.first - 1].text);
    else
        printf("Possible lines %zu to %zu\n", gap.first, gap.last);
    return 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra locate-gap.c one-gap.c walk-lines.c row.c -o locate-gap.exe
.\locate-gap.exe walk-original.txt walk-with-desk.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra locate-gap.c one-gap.c walk-lines.c row.c -o locate-gap
./locate-gap walk-original.txt walk-with-desk.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Extra line in walk-with-desk.txt
Line 3  [19,Desk]
```

Status 1 tells you the lists differ. The words tell you whether one extra line could explain that difference. Identical lines give 0. A file problem or missing argument gives 2. This exercise keeps at most 32 short lines in each list. It does not reconstruct the history of the edits.

![A unique location, an ambiguous pair and a change requiring further review.](../../../assets/illustrations/office-video/walk-locate-gap-result.png)

## 5. Try one change

Replace the second name with `walk-with-repeat.txt`. Expect possible lines 3 to 4. Then try `walk-with-revision.txt`. Use the [visitor guide exercise](../../../simple-steps/check-a-visitor-list.md) to see why the answers differ.

[Previous](07-check-gap-positions.md) · [Next](../../../simple-steps/check-a-visitor-list.md) · [Course contents](index.md) · [Office conversation 548](../../../videos/scripts/meet-umicom/548-locate-gap.md)

-->
