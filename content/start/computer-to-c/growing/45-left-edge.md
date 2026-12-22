<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/45-left-edge.md

PURPOSE:
Trace the first position whose caption is at least the requested title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
