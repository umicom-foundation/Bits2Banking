<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/13-insert-before.md

PURPOSE:
Insert at an occupied index by shifting the following records one place to the right.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Insert a photograph between two pages

Go back to the original four rows. On this run we’ll put Side ramp on page four. Lift, which currently occupies that page, should become page five. The photograph numbers stay the same.

## 1. Hold the last picture aside

Write down the original IDs. Underline 17, which is at index 3. Before putting 21 there we must make space for one extra record and shift 17 to index 4. [The placement exercise](../editing/32-print-order.md) moved an existing picture. This time we’re adding a new one.

![The first three pages stay where they were. The lift goes from fourth to fifth.](../../../assets/illustrations/office-video/album-insert-before-desk.png)

## 2. Save `insert-before.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, 3, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before.exe
.\insert-before.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before
./insert-before
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 1  West door
Page 2  Loading bay
Page 3  East entry
Page 4  Side ramp
Page 5  Lift
```

Look at `memmove` in `album.c`. The number of records to shift is the old count minus the requested index. Here that’s four minus three. The destination is one place to the right. The function multiplies the number of records by the size of one picture to get bytes.

![Subtracting the index from four gives one record or three records to move.](../../../assets/illustrations/office-video/album-insert-before-result.png)

## 5. Try one change

Change the index to 1. Three records must move. Expect West door, Side ramp, Loading bay, East entry, Lift. Which two ranges now overlap? The source runs from 1 to 3 and the destination from 2 to 4.

[Previous](12-add-fifth.md) · [Next](14-borrow-again.md) · [Course contents](index.md) · [Office conversation 213](../../../videos/scripts/meet-umicom/213-insert-before.md)
