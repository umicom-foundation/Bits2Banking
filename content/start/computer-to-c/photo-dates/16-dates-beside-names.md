<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/16-dates-beside-names.md

PURPOSE:
Connect the guide and the insert using the picture number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up the date of each picture with a shared caption

The file `revised.csv` contains pictures 8 and 55. The heading reads `id,title` and both pictures have the caption East entry. We can display the dates beside the caption without changing the guide.

## 1. Compare two pages

Find the first and seventh pictures in [revised.csv](00-files.md#revisedcsv). Skip the heading when counting pictures. Check each number in `print-dates.txt`. Don’t assume that line seven in the insert belongs to page seven in the guide.

![The page and the line can differ. The photograph number agrees.](../../../assets/illustrations/office-video/date-dates-beside-names-desk.png)

## 2. Save `dates-beside-names.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

#include <string.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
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
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (strcmp(p->title, "East entry") != 0) continue;
        const struct DatedPhoto *n = date_for(&notes, p->id);
        printf("Page %zu  %s  ", i + 1, p->title);
        if (n) printf("%04d-%02d-%02d\n", n->taken.year, n->taken.month, n->taken.day);
        else puts("No date");
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra dates-beside-names.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-beside-names.exe
.\dates-beside-names.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra dates-beside-names.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-beside-names
./dates-beside-names
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 1  East entry  2024-04-03
Page 7  East entry  2024-03-04
```

`continue` skips the rest of the loop for a different caption. The number on the selected picture identifies the correct note. Check `n` before following it. The guide owns its array, so `release_album` frees that array once we’ve finished reading it.

![The March print appears later in the book.](../../../assets/illustrations/office-video/date-dates-beside-names-result.png)

## 5. Try one change

Look for `"Lift"` instead. Two pictures have that exact caption. Both should say `No date`. Why does the caption `lift` on page 4 stay out of the result?

[Previous](15-refuse-the-copy.md) · [Next](17-dates-missing.md) · [Course contents](index.md) · [Office conversation 416](../../../videos/scripts/meet-umicom/416-dates-beside-names.md)
