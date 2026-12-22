<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/18-no-such-page.md

PURPOSE:
Start with the insert to identify a photograph missing from this edition.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a date note that has no page

This time start with the dates. The practice sheet [loose-prints.txt](00-files.md#loose-printstxt) mentions picture 108. Check that it belongs in the current guide before telling anyone which page to open.

## 1. Turn the lookup round

Use the three notes for 108, 8 and 44. Look down the first column of `revised.csv` for each one. Count pages from 1, ignoring the heading. Leave a question mark beside any number you cannot find.

![Work from the three slips towards the printed guide.](../../../assets/illustrations/office-video/date-no-such-page-desk.png)

## 2. Save `no-such-page.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("loose-prints.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    for (size_t i = 0; i < notes.count; ++i) {
        int id = notes.item[i].id;
        struct PhotoMark hit;
        printf("Photo %d  ", id);
        if (locate_print(&guide, id, &hit)) printf("Page %zu\n", hit.page);
        else puts("No page in this guide");
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra no-such-page.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o no-such-page.exe
.\no-such-page.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra no-such-page.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o no-such-page
./no-such-page
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 108  No page in this guide
Photo 8  Page 1
Photo 44  Page 5
```

`locate_print` returns a page only when it finds the correct number. The program reads `hit.page` inside the successful branch. The date on print 108 might be valid. The guide cannot tell us where that picture belongs.

![Missing from one guide does not mean a picture should be discarded.](../../../assets/illustrations/office-video/date-no-such-page-result.png)

## 5. Try one change

Repeat with `print-dates.txt`. Every note should lead to a page. Does that mean every page has a date? Compare the four missing dates in the [previous exercise](17-dates-missing.md).

[Previous](17-dates-missing.md) · [Next](19-one-visit.md) · [Course contents](index.md) · [Office conversation 418](../../../videos/scripts/meet-umicom/418-no-such-page.md)
