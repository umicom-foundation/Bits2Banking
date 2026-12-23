<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/42-neighbouring-slips.md

PURPOSE:
Detect two consecutive equal names after ordering the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find repeated names in adjacent rows

Look at the index in name order. Both output calls are now next to each other. Compare each name with its immediate neighbour on the left.

## 1. Check that a neighbour exists

The first element has no predecessor. Start at index 1. The expression `i - 1` then refers to index 0. Each step compares the current record with the preceding one.

![Compare two pairs. First pair       same name](../../../assets/illustrations/c-workshop/score-series/grow-42-trace.svg)

## 2. Read `next-name.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [next-name.c](../../../labs/native/score-series/next-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    for (size_t i = 1; i < CALL_COUNT; ++i) {
        const struct call *previous = &sorted[i - 1];
        const struct call *current = &sorted[i];
        if (strcmp(previous->name, current->name) == 0)
            printf("%s: %zu and %zu\n", current->name,
                   previous->number, current->number);
    }
    return 0;
}
```

Compare just the names. The full ordering function would also compare the call numbers and would distinguish the two output calls. Here we want to know whether the function names agree.

## 3. Build and check the result

Choose one terminal in the folder containing `next-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra next-name.c call-index.c -o next-name.exe
.\next-name.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra next-name.c call-index.c -o next-name
./next-name
echo $?
```

![Read the two original call numbers. printf: 1 and 3](../../../assets/illustrations/c-workshop/score-series/grow-42-result.svg)

Try the same loop over the original `calls` by replacing the two address expressions in the loop. There is no adjacent pair of matching names in that order. This method needs equal names grouped together first.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](41-every-lift.md) · [Episode 238](../../../videos/scripts/meet-umicom/238-neighbouring-slips.md) · [Next](43-caption-groups.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare neighbouring entries after sorting and identify the first repeated caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Spot a repeated title in the index

Islam checks the guide before it goes to print. She needs to flag any repeated heading for the photographer. She has no particular word to search for.

## 1. Put the names in order

Write West door, Lift, East entry and Lift on separate slips. Put them in alphabetical order. What is different about the positions of the two Lift slips now?

![East entry separates the lifts in the guide. The index puts them together.](../../../assets/illustrations/office-video/album-neighbouring-slips-desk.png)

## 2. Save `neighbouring-slips.c`

Use the [practice folder and support files](00-files.md). Include [the two lifts and caption index files](33-reception.md).

```c
#include "csv-sheet.h"
#include "caption-index.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    for (size_t i = 1; i < book.count; ++i) {
        const struct Slip *left = &list[i - 1];
        const struct Slip *right = &list[i];
        if (strcmp(left->picture.title, right->picture.title) == 0) {
            printf("%s  pages %zu and %zu\n",
                   left->picture.title, left->page, right->page);
            return 0;
        }
    }
    puts("No repeated title");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra neighbouring-slips.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o neighbouring-slips.exe
.\neighbouring-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra neighbouring-slips.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o neighbouring-slips
./neighbouring-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift  pages 2 and 4
```

Once the slips are sorted, a single walk through them is enough. The loop starts at 1 so it can compare each slip with the one before it. The index is ordered by title, then page. Equal titles sit together even when the original photographs are far apart. This program stops at the first matching pair.

![The second pair of neighbours shares one caption.](../../../assets/illustrations/office-video/album-neighbouring-slips-result.png)

## 5. Try one change

Try `walk.csv` instead. The four titles differ, so the program should print `No repeated title`. If the guide had three copies of Lift, would finding a pair tell you how many there were?

[Previous](41-every-lift.md) · [Next](43-caption-groups.md) · [Course contents](index.md) · [Office conversation 238](../../../videos/scripts/meet-umicom/238-neighbouring-slips.md)

-->
