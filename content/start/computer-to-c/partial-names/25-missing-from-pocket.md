<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/25-missing-from-pocket.md

PURPOSE:
Distinguish a missing photograph from a missing search result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep your place when an edition omits the photo

You have packed the short guide. It includes the west door but leaves out the lobby. Can you use the same bookmarks without losing the page you are showing?

## 1. Start with an available photo

Find 12 in [pocket-guide.csv](00-files.md#pocket-guidecsv). Check that 44 is absent. Open the guide with its west door already selected and try the lobby from the same two results as before.

![Neither of the two east photographs appears in this edition.](../../../assets/illustrations/office-video/find-missing-from-pocket-desk.png)

## 2. Save `missing-from-pocket.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    if (!locate_print(&book, 12, &view)) {
        release_album(&book);
        return 1;
    }
    visit(&visits, 12);
    printf("Before %d\n", on_screen(&visits));
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    puts(pick_message(r));
    printf("After %d  Visits %zu\n", on_screen(&visits), visits.count);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-from-pocket.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o missing-from-pocket.exe
.\missing-from-pocket.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-from-pocket.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o missing-from-pocket
./missing-from-pocket
```

## 4. Check the result

Compare your terminal with this example.

```text
Before 12
Photo missing from guide
After 12  Visits 1
```

There were two matching labels and choice 2 was valid. The failure happened when the viewer tried to find photograph 44. It could not record a visit. `on_screen` therefore still returns 12. The example never uses `view` as a new result after a failure.

![The lobby could not be opened in the pocket guide.](../../../assets/illustrations/office-video/find-missing-from-pocket-result.png)

## 5. Try one change

Use `revised.csv` in place of the pocket guide. This edition has pictures 12 and 44. The second reply should be `Selected`, followed by `After 44  Visits 2`.

[Previous](24-open-the-answer.md) · [Next](26-search-and-back.md) · [Course contents](index.md) · [Office conversation 377](../../../videos/scripts/meet-umicom/377-missing-from-pocket.md)
