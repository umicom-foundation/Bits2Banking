<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/37-place-photo.md

PURPOSE:
Choose a photograph by ID and move only the records between its current page and its destination.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Place a photograph on a chosen page

Islam wants to keep West door on the cover. She’d like readers to see Lift as soon as they turn the page. We can reuse the same function whether the selected photograph needs to move towards the front or towards the back.

## 1. Trace a move to page two

Type [the placement function](32-print-order.md#placementc) and its header first. Then use the function in the program below. It looks up 17 and finds index 3. Page 2 means index 1. Draw a line under indices 1 and 2. These two records must move one place to the right. Index 0 is outside the line.

![The second and third photos move right one place while the first stays on the cover.](../../../assets/illustrations/office-video/caption-place-photo-desk.png)

## 2. Save `place-photo.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md). Include both placement files.

```c
#include "csv-sheet.h"
#include "placement.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    enum Placement result = place_picture(&book, 17, 2);
    switch (result) {
    case NO_PAGE:    puts("Check the page"); return 1;
    case NO_PICTURE: puts("Check the picture"); return 1;
    case IN_PLACE:   puts("Already there"); break;
    case MOVED:      puts("New order"); break;
    }
    for (size_t i = 0; i < book.count; ++i) {
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra place-photo.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o place-photo.exe
.\place-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra place-photo.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o place-photo
./place-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
New order
Page 1  West door
Page 2  Lift
Page 3  Loading bay
Page 4  East entry
```

The page is checked before subtracting one. The loop finds the picture before anything moves. If the photo is already in place, the function finishes there. Otherwise it subtracts the smaller index from the larger one. This gives the number of neighbours that have to move.

![The function chooses 17 by ID. The terminal lists Lift on page two.](../../../assets/illustrations/office-video/caption-place-photo-result.png)

## 5. Try one change

Change the call to `place_picture(&book, 5, 3)`. Expect West door, East entry, Loading bay and Lift. Try picture 17 on page 4, then on page 5. The first request should say `Already there`. The second should ask you to check the page.

[Previous](36-move-back.md) · [Next](38-page-cases.md) · [Course contents](index.md) · [Office conversation 198](../../../videos/scripts/meet-umicom/198-place-photo.md)
