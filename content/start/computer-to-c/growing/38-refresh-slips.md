<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/38-refresh-slips.md

PURPOSE:
Rebuild a snapshot after a cut changes the page numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rebuild the index when a page moves

The lift is still in the building and the photograph still has number 17. Why would a visitor with a shorter guide fail to find it on page 4?

## 1. Check the back page

Find Lift on page 4 of `walk.csv`. Leave out the loading bay. Count the pages again. The old index still holds a copy of the earlier page number.

![The old index sends the visitor past the last page.](../../../assets/illustrations/office-video/album-refresh-slips-desk.png)

## 2. Save `refresh-slips.c`

Use the [practice folder and support files](00-files.md). Include [the caption index files](33-reception.md) and [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "caption-index.h"
#include "short-proof.h"

static void show_lift(const struct Slip *list, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (list[i].picture.id == 17)
            printf("Lift  page %zu\n", list[i].page);
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    struct Cut held;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    size_t printed = book.count;
    if (set_aside(&book, 5, &held) != 1) return 1;
    puts("Old index");
    show_lift(list, printed);
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    puts("New index");
    show_lift(list, book.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refresh-slips.c caption-index.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refresh-slips.exe
.\refresh-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refresh-slips.c caption-index.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refresh-slips
./refresh-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
Old index
Lift  page 4
New index
Lift  page 3
```

The index holds independent copies. The first call uses the old length because those slips describe the earlier edition. After rebuilding, only the first three slips belong to the new index. The fourth place is outside the new count.

![The page changes from four to three after rebuilding.](../../../assets/illustrations/office-video/album-refresh-slips-result.png)

## 5. Try one change

Set aside 17 instead of 5. Which line will disappear? Expect the heading `New index` without a Lift line. Check that the old index still reports page 4.

[Previous](37-two-lifts.md) · [Next](39-desk-index.md) · [Course contents](index.md) · [Office conversation 235](../../../videos/scripts/meet-umicom/235-refresh-slips.md)
