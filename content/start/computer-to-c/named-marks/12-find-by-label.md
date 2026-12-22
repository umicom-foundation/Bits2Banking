<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/12-find-by-label.md

PURPOSE:
Join a bookmark search to a separate lookup in a photograph collection.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a named photograph in the current guide

A name can be present in the list even if the photograph is missing from a particular edition. You need two searches to answer a request.

## 1. Use the name and then the number

Find `window` on the first card and read 17. Look down [the revised guide](00-files.md#revisedcsv) for 17. Ignore the heading when counting the pages. Now try [the pocket edition](00-files.md#pocket-guidecsv).

![Find the card, then use its number in the guide.](../../../assets/illustrations/office-video/names-find-by-label-desk.png)

## 2. Save `find-by-label.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

static void open_name(const struct Shelf *s, const struct Album *book,
                      const char *name)
{
    size_t i = position_of(s, name);
    if (i == s->count) {
        printf("%s  Unknown name\n", name);
        return;
    }
    struct PhotoMark hit;
    int id = s->card[i].photo;
    if (locate_print(book, id, &hit))
        printf("%s  Page %zu  %s\n", name, hit.page, hit.photo.title);
    else
        printf("%s  Photo %d missing\n", name, id);
}

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "arrival", 12) != CHANGED) return 1;
    struct Album book = {0};
    size_t line;
    const char *files[] = {"revised.csv", "pocket-guide.csv"};
    for (size_t i = 0; i < 2; ++i) {
        if (load_album(files[i], &book, &line) != READ_OK) {
            puts("Check the guide");
            release_album(&book);
            return 1;
        }
        puts(files[i]);
        open_name(&shelf, &book, "window");
        open_name(&shelf, &book, "arrival");
        open_name(&shelf, &book, "office");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-by-label.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o find-by-label.exe
.\find-by-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-by-label.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o find-by-label
./find-by-label
```

## 4. Check the result

Compare your terminal with this example.

```text
revised.csv
window  Page 3  North lift
arrival  Page 9  West door
office  Unknown name
pocket-guide.csv
window  Photo 17 missing
arrival  Page 1  West door
office  Unknown name
```

`position_of` finds the card. `locate_print` uses its photo number to find a page. That second search never happens for office. We assume the editor keeps the same numbers for the same photographs in both editions of the reception guide.

![The same door appears on page 9 and page 1.](../../../assets/illustrations/office-video/names-find-by-label-result.png)

## 5. Try one change

Try `reception.csv` in place of `revised.csv`. The window card still has number 17. Check that it now opens page 4 with the shorter caption Lift.

[Previous](11-full-shelf.md) · [Next](13-new-label.md) · [Course contents](index.md) · [Office conversation 324](../../../videos/scripts/meet-umicom/324-find-by-label.md)
