<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/32-only-this-guide.md

PURPOSE:
Filter the menu in place while keeping the original list intact.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep results available in the current edition

The pocket guide has fewer photographs. Before you leave the office, find out which of the four lift bookmarks will work with it. Keep the others on the desk for the full guide.

## 1. Check four numbers

Look for 30, 17, 44 and 9 in [pocket-guide.csv](00-files.md#pocket-guidecsv). It includes another picture captioned lift with number 42. It cannot take the place of a different photograph.

![Only 30 appears in both columns.](../../../assets/illustrations/office-video/find-only-this-guide-desk.png)

## 2. Save `only-this-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    struct Album pocket = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &pocket, &line) != READ_OK) return 1;
    printf("Missing %zu\n", available_only(&menu, &pocket));
    print_results(&menu);
    printf("Bookmarks %zu\n", desk.count);
    release_album(&pocket);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra only-this-guide.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o only-this-guide.exe
.\only-this-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra only-this-guide.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o only-this-guide
./only-this-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 3
1  [lift]  30
Bookmarks 4
```

In [available_only](00-files.md#result-orderc), `i` reads the next candidate and `kept` marks the next place to fill. It cannot get ahead of `i`, so writing a retained row will not overwrite an unread one. Only the first `count` rows of the result are offered afterwards.

![Filtering a menu leaves all four saved names in place.](../../../assets/illustrations/office-video/find-only-this-guide-result.png)

## 5. Try one change

Use `revised.csv`. All four numbers are present. Then try a search for `bay` with the pocket guide. Expect one missing photo and no choices. What does the last line tell you?

[Previous](31-exact-on-top.md) · [Next](33-one-candidate.md) · [Course contents](index.md) · [Office conversation 384](../../../videos/scripts/meet-umicom/384-only-this-guide.md)
