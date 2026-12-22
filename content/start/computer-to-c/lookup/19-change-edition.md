<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/19-change-edition.md

PURPOSE:
Save a picture number by value and look it up again after replacing an owned guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up the same picture after a reload

A caller is asking about the lift on page 5. Sara brings a revised file while you are still on the phone. You need to keep track of the same photograph after loading the replacement.

## 1. Write down a number you can keep

Look up page 5 in `reception.csv`. Write its ID on paper. Close the paper copy, open `revised.csv` and find that same ID. Which page would you give the caller now?

![The number 42 is copied from the fifth picture.](../../../assets/illustrations/office-video/edition-change-edition-desk.png)

## 2. Save `change-edition.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    if (guide.book.count < 5) {
        close_guide(&guide);
        return 1;
    }
    int wanted = guide.book.items[4].id;
    printf("Old page 5  ID %d\n", wanted);
    if (!open_guide("revised.csv", &guide)) {
        puts("Could not switch editions");
        close_guide(&guide);
        return 1;
    }
    int found = 0;
    for (size_t i = 0; i < guide.book.count; ++i) {
        if (guide.book.items[i].id == wanted) {
            printf("New page %zu  ID %d\n", i + 1, wanted);
            found = 1;
            break;
        }
    }
    if (!found) puts("Not in this edition");
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra change-edition.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o change-edition.exe
.\change-edition.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra change-edition.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o change-edition
./change-edition
```

## 4. Check the result

Compare your terminal with this example.

```text
Old page 5  ID 42
New page 4  ID 42
```

The assignment copies the integer into `wanted`. The new guide owns different storage. A pointer into the old album would no longer be usable once the previous edition had been released. Even a saved array position can refer to the wrong picture after reordering. The new loop looks for the ID and computes the new page.

![Picture 42 now appears on page four. The new fifth page is Lift lobby.](../../../assets/illustrations/office-video/edition-change-edition-result.png)

## 5. Try one change

Change the first filename to `revised.csv` and the second to `reception.csv`. Keep the starting page at 5. Which ID do you follow this time? The new search should take you to page 7 of the original edition.

[Previous](18-compare-piles.md) · [Next](20-keep-working-guide.md) · [Course contents](index.md) · [Office conversation 260](../../../videos/scripts/meet-umicom/260-change-edition.md)
