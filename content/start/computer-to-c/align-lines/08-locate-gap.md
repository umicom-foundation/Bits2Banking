<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/08-locate-gap.md

PURPOSE:
Report one position, several possible positions or a change that needs a closer look.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
