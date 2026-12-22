<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/42-neighbouring-slips.md

PURPOSE:
Compare neighbouring entries after sorting and identify the first repeated caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
