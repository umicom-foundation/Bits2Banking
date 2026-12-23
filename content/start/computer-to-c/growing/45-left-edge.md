<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/45-left-edge.md

PURPOSE:
Check the first possible index before reading a call number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first possible match

In the ordered index, find the earliest place where `printf` could appear. The same calculation can give you a place for a name that is missing. Check the name afterwards.

## 1. Keep the left part on equality

Begin with `lo` at zero and `hi` just past the last entry. Inspect the middle name. If it comes before the target, continue beyond it. Otherwise bring the right boundary down to the middle index. An equal name may have an earlier neighbour.

![Follow the left boundary. 0         1         0       printf       hi = 0](../../../assets/illustrations/c-workshop/score-series/grow-45-trace.svg)

## 2. Read `first-call.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Save [first-call.c](../../../labs/native/score-series/first-call.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-range.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = first_at_least(sorted, CALL_COUNT, argv[1]);
    printf("Index: %zu\n", first);
    if (first < CALL_COUNT && strcmp(sorted[first].name, argv[1]) == 0)
        printf("First call: %zu\n", sorted[first].number);
    else
        puts("No match");
    return 0;
}
```

The first middle index is 1. Its name is `printf`, so set `hi` to 1. The next middle index is 0. Again the names agree. The two boundaries meet at zero. Now verify that the index is in range and the name matches.

### How `name-range.c` works

Compare the name in the middle with the requested name. The two searches differ in what they do when those names agree.

#### name-range.h

```c
#ifndef BTB_NAME_RANGE_H
#define BTB_NAME_RANGE_H
#include "call-index.h"

size_t first_at_least(const struct call *index, size_t count, const char *name);
size_t first_after(const struct call *index, size_t count, const char *name);
#endif
```

#### name-range.c

```c
#include "name-range.h"
#include <string.h>

static size_t boundary(const struct call *index, size_t count,
                       const char *name, int skip_equal)
{
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(index[mid].name, name);
        if (order < 0 || (skip_equal && order == 0))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

size_t first_at_least(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 0);
}

size_t first_after(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 1);
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `first-call.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra first-call.c call-index.c name-range.c -o first-call.exe
.\first-call.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra first-call.c call-index.c name-range.c -o first-call
./first-call printf
echo $?
```

![Check the first occurrence. First call: 1](../../../assets/illustrations/c-workshop/score-series/grow-45-result.svg)

Search for `puts`. Expect index 2 and no match. The name belongs before `scanf`. Search for `strlen`. Expect index 3 and no match. Never read the array at index 3 in this example.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](44-one-answer.md) · [Episode 241](../../../videos/scripts/meet-umicom/241-left-edge.md) · [Next](46-both-edges.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace the first position whose caption is at least the requested title.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first possible match

The two lifts are neighbours in the sorted index. We need the first one. A search landing on the second one must leave room to check the first.

## 1. Put two markers around the slips

Write the sorted titles at indices 0, 1, 2 and 3. Put `lo` at 0 and `hi` at 4, just past the last slip. Work out the middle with `lo + (hi - lo) / 2`. Integer division drops the fraction. The first middle index is 2. This is a binary search. Each comparison cuts down the part of the list still to be searched, roughly by half.

![Middle position 2 holds the second Lift. Move the upper marker to 2.](../../../assets/illustrations/office-video/album-left-edge-desk.png)

## 2. Save `left-edge.c`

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
    const char *wanted = "Lift";
    size_t lo = 0, hi = book.count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu  %s\n", mid, list[mid].picture.title);
        if (strcmp(list[mid].picture.title, wanted) < 0)
            lo = mid + 1;
        else
            hi = mid;
    }
    printf("Boundary %zu\n", lo);
    if (lo < book.count && strcmp(list[lo].picture.title, wanted) == 0)
        printf("First page %zu\n", list[lo].page);
    else
        puts("No such caption");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra left-edge.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o left-edge.exe
.\left-edge.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra left-edge.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o left-edge
./left-edge
```

## 4. Check the result

Compare your terminal with this example.

```text
Check 2  Lift
Check 1  Lift
Check 0  East entry
Boundary 1
First page 2
```

Everything before `lo` sorts before the request. Everything from `hi` onwards sorts at or after it. On equality, move `hi` to the middle. This keeps that position as a possible answer while checking earlier slips. When the markers meet, compare the title there if the position is inside the list. This position is called the lower bound.

![The two markers meet at index 1, which points to page 2.](../../../assets/illustrations/office-video/album-left-edge-result.png)

## 5. Try one change

Try `"Ramp"`. The markers meet at 3, where West door is filed. The final comparison rejects it. Now try `"Yard"`. The answer is 4 and the range check must stop the program from reading a fifth slip.

[Previous](44-one-answer.md) · [Next](46-both-edges.md) · [Course contents](index.md) · [Office conversation 241](../../../videos/scripts/meet-umicom/241-left-edge.md)

-->
