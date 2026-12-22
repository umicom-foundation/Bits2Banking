<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/36-resume-the-strip.md

PURPOSE:
Read one saved number into a fresh history and show what the file leaves out.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reopen a saved bookmark in the viewer

Your saved note contains one collection name and one photograph number. After reopening the picture, will you be able to go back to the west door?

## 1. Look for a list in the note

If you need `window.txt`, first follow [the exercise that creates it](14-save-one-mark.md). Open that file. Underline everything that could tell a new program where you went before the lift.

![The file names one photo. It contains no earlier visits.](../../../assets/illustrations/office-video/trail-resume-the-strip-desk.png)

## 2. Save `resume-the-strip.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "saved-mark.h"
#include "photo-trail.h"
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    struct PhotoMark view;
    struct Trail today = {0};
    if (locate_print(&book, id, &view)) {
        visit(&today, id);
        printf("Opened %s  Visits %zu\n", view.photo.title, today.count);
        if (!go_back(&today)) puts("No earlier visit");
    } else {
        puts("This edition has no matching photo");
    }
    release_album(&book);
    return today.count == 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra resume-the-strip.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o resume-the-strip.exe
.\resume-the-strip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra resume-the-strip.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o resume-the-strip
./resume-the-strip
```

## 4. Check the result

Compare your terminal with this example.

```text
Opened North lift  Visits 1
No earlier visit
```

The program starts with a new `Trail`. It adds one visit after finding the picture. Your two-line file tells it which photo to open. It contains no list of previous visits.

![A fresh history starts with the one photo we opened.](../../../assets/illustrations/office-video/trail-resume-the-strip-result.png)

## 5. Try one change

Change the chosen edition to `pocket-guide.csv`. Predict whether the program can add a visit. Compare that result with using `studio-mark.txt` as the input note.

[Previous](35-protect-forward.md) · [Next](37-replay-the-walk.md) · [Course contents](index.md) · [Office conversation 306](../../../videos/scripts/meet-umicom/306-resume-the-strip.md)
