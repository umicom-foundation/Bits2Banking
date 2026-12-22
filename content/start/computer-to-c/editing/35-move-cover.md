<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/35-move-cover.md

PURPOSE:
Save the last picture and work backwards to make room at the front of a full array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make room at the front of the array

All four spaces are occupied. Sara is holding the last photograph. We can use the space she’s just freed. Each time you move a photograph, you make room for the next one.

## 1. Start next to the space

Draw four boxes labelled 0 to 3. Put 12, 5, 8 and 17 inside them. Copy 17 onto a separate slip. Point to the box that can now be written over. Copy the number from its left neighbour. Keep going until the only box left to fill is number 0.

![With Lift held aside, east entry can be copied from index two into index three.](../../../assets/illustrations/office-video/caption-move-cover-desk.png)

## 2. Save `move-cover.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md).

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count == 0) return 1;

    size_t last = book.count - 1;
    struct Picture cover = book.items[last];
    /* Each source must be read before a later copy replaces it. */
    for (size_t gap = last; gap > 0; --gap) {
        book.items[gap] = book.items[gap - 1];
        printf("Copy %zu to %zu\n", gap - 1, gap);
    }
    book.items[0] = cover;
    for (size_t i = 0; i < book.count; ++i) {
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra move-cover.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-cover.exe
.\move-cover.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra move-cover.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-cover
./move-cover
```

## 4. Check the result

Compare your terminal with this example.

```text
Copy 2 to 3
Copy 1 to 2
Copy 0 to 1
17  Lift
12  West door
5  Loading bay
8  East entry
```

The loop condition `gap > 0` stops the moment we reach the front. There’s no neighbour to the left of zero. C copies a value each time. You may see the same number twice while the work is in progress. Only show the finished order to the reader.

![The three copy steps put the lift first without reversing any pair of the other pictures.](../../../assets/illustrations/office-video/caption-move-cover-result.png)

## 5. Try one change

Use `exhibit.csv` instead. You’ll start with three photographs. Expect two copies followed by the order 12, 5, 8. The loop starts at the last occupied place even though the array has room for four.

[Previous](34-swap-pages.md) · [Next](36-move-back.md) · [Course contents](index.md) · [Office conversation 196](../../../videos/scripts/meet-umicom/196-move-cover.md)
