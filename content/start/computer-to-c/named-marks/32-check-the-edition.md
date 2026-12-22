<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/32-check-the-edition.md

PURPOSE:
Find missing photographs without adding visits or changing the saved list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check all the names against a shorter guide

Before taking the smaller guide to the front desk, you need to know which saved photos are in it. You can check the list without opening any pictures on screen.

## 1. Match the numbers by hand

Find the three numbers from [front-desk.txt](00-files.md#front-desktxt) in [pocket-guide.csv](00-files.md#pocket-guidecsv). A similar caption does not guarantee the same photograph. Circle any number you cannot find.

![Two captions mention a lift. Neither photo is number 17.](../../../assets/illustrations/office-video/names-check-the-edition-desk.png)

## 2. Save `check-the-edition.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "shelf-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    size_t line;
    if (load_shelf("front-desk.txt", &s).result != SHELF_OK) return 1;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    for (size_t i = 0; i < s.count; ++i) {
        struct PhotoMark hit;
        printf("%s  ", s.card[i].name);
        if (locate_print(&book, s.card[i].photo, &hit))
            printf("Page %zu\n", hit.page);
        else
            puts("Missing");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-edition.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o check-the-edition.exe
.\check-the-edition.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-edition.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o check-the-edition
./check-the-edition
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Page 1
window  Missing
ramp  Page 4
```

The pocket guide has pictures of lifts. It omits number 17. We report the missing picture and continue to the next card. `locate_print` looks for the photo without recording a visit.

![Continue the search after a missing photo.](../../../assets/illustrations/office-video/names-check-the-edition-result.png)

## 5. Try one change

Replace `pocket-guide.csv` with `revised.csv`. You should get pages 9, 3 and 6. What would you have lost if you had removed window just because the shorter guide omitted it?

[Previous](31-blank-list.md) · [Next](33-open-by-prefix.md) · [Course contents](index.md) · [Office conversation 344](../../../videos/scripts/meet-umicom/344-check-the-edition.md)
