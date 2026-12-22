<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/42-reopen-at-reception.md

PURPOSE:
Separate a wrong collection, a missing photo and a successful return without losing the current visit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a saved request before moving

Use the pocket guide at reception. Start with the lift followed by the ramp. Go back to the lift. Three notes arrive. Only the last one should change the display.

## 1. Prepare three files

Use the supplied `studio-mark.txt`, the `window.txt` from [the first save](14-save-one-mark.md) and `desk.txt` from [the previous lesson](41-keep-the-door.md). Check the numbers in the pocket guide. It includes 12, 30 and 21. It leaves out 17.

![The first two notes fail for different reasons.](../../../assets/illustrations/office-video/note-reopen-at-reception-desk.png)

## 2. Save `reopen-at-reception.c`

Use the [practice folder and support files](00-files.md). Open [the Save and Reopen files](39-desk-files.md).

```c
#include "desk-note.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album pocket = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &pocket, &line) != READ_OK) {
        puts("Check the pocket guide");
        return 1;
    }
    struct Trail trail = {0};
    visit(&trail, 30);
    visit(&trail, 21);
    go_back(&trail);
    const char *notes[] = {"studio-mark.txt", "window.txt", "desk.txt"};
    for (size_t i = 0; i < sizeof notes / sizeof notes[0]; ++i) {
        struct PhotoMark view;
        enum NoteResult result = reopen_note(notes[i], &pocket, &trail, &view);
        printf("%s  Viewing %d\n", note_message(result), on_screen(&trail));
        if (result == NOTE_OPENED)
            printf("Page %zu  %s\n", view.page, view.photo.title);
        struct Trail probe = trail;
        puts(go_forward(&probe) ? "Forward available" : "End of visits");
    }
    release_album(&pocket);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reopen-at-reception.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-at-reception.exe
.\reopen-at-reception.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reopen-at-reception.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-at-reception
./reopen-at-reception
```

## 4. Check the result

Compare your terminal with this example.

```text
Expected a reception note  Viewing 30
Forward available
Photo absent from this edition  Viewing 30
Forward available
Bookmark opened  Viewing 12
Page 1  West door
End of visits
```

The studio note refers to another collection. The window note names the right collection but picture 17 is missing from the pocket edition. The last note opens a new visit to picture 12. `probe` lets you check Forward without moving the actual clip.

![Only the note for 12 opens a new visit in the pocket guide.](../../../assets/illustrations/office-video/note-reopen-at-reception-result.png)

## 5. Try one change

Use `revised.csv` instead. The second note should now open North lift on page 3. Where will you find the last photograph? Compare that page with the pocket edition.

[Previous](41-keep-the-door.md) · [Next](43-bookmark-viewer.md) · [Course contents](index.md) · [Office conversation 311](../../../videos/scripts/meet-umicom/311-reopen-at-reception.md)
