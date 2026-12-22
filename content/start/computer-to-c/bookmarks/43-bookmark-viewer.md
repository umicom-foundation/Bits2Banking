<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/43-bookmark-viewer.md

PURPOSE:
Connect the Save and Reopen commands to an interactive viewer and verify the result in a second session.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a photograph and return in a new session

You will use `s` to save the current photograph and `r` to reopen it. The viewer uses one filename, `tomorrow.txt`. Use a fresh practice folder for this exercise. The program keeps the first note you create.

## 1. Plan two short sessions

In the first session open two photographs, go back once and save. Close the program. In the second, start by reopening the saved note. Predict which picture you will get and whether Back will work.

![Save records the picture visible after Back.](../../../assets/illustrations/office-video/note-bookmark-viewer-desk.png)

## 2. Save `bookmark-viewer.c`

Use the [practice folder and support files](00-files.md). Open [the Save and Reopen files](39-desk-files.md).

```c
#include "desk-note.h"
#include "browse-photo.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

static void command(const char *text, const struct Album *guide,
                    struct Trail *trail)
{
    const char *name = "tomorrow.txt";
    struct PhotoMark view;
    if (strcmp(text, "s") == 0) {
        puts(note_message(keep_note(name, trail)));
        return;
    }
    if (strcmp(text, "r") == 0) {
        enum NoteResult result = reopen_note(name, guide, trail, &view);
        if (result != NOTE_OPENED) {
            puts(note_message(result));
            return;
        }
    } else {
        enum BrowseResult result = browse(guide, trail, text, &view);
        if (result != SHOWN) {
            puts(result == BAD_REQUEST ? "Use a number, b, f, s or r"
                                      : browse_message(result));
            return;
        }
    }
    printf("%zu of %zu  Page %zu  %s\n", trail->current + 1,
           trail->count, view.page, view.photo.title);
}

int main(void)
{
    struct Album guide = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    puts("Photo number, b Back, f Forward, s Save, r Reopen, Enter to end");
    int status = 0;
    for (;;) {
        struct Row input;
        enum RowResult row = read_row(stdin, &input);
        if (row == ROW_END) break;
        if (row == ROW_ERROR) {
            puts("Cannot read the request");
            status = 1;
            break;
        }
        if (row != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (input.text[0] == '\0') break;
        command(input.text, &guide, &trail);
    }
    release_album(&guide);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra bookmark-viewer.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c -o bookmark-viewer.exe
.\bookmark-viewer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra bookmark-viewer.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c -o bookmark-viewer
./bookmark-viewer
```

## 4. Type the request

Type `12`, `17`, `b` and `s` on separate lines. Press Enter on an empty line. Start the program again with the last command from step 3. Type `r`, then `b`, each followed by Enter. The gap separates the two sessions. The opening menu and your typing are omitted. Compare your terminal with this example.

```text
1 of 1  Page 9  West door
2 of 2  Page 3  North lift
1 of 2  Page 9  West door
Bookmark saved

1 of 1  Page 9  West door
No visit in that direction
```

The new process starts with an empty history. Reopening the note makes one visit to picture 12. It remembers the photograph you selected after Back. The other visits ended with the first session. If you see a creation warning, check the folder for a previous file. Keep it and repeat the exercise in a fresh folder.

![The new visit opens the saved door on page 9.](../../../assets/illustrations/office-video/note-bookmark-viewer-result.png)

## 5. Try one change

In the second session, open 17 and type `s`. The viewer should refuse the existing filename. Type `r`. Expect West door. Finish with an empty line and explain which two lines in the note made this possible.

[Previous](42-reopen-at-reception.md) · [Next](../../../simple-steps/keep-your-place.md) · [Course contents](index.md) · [Office conversation 312](../../../videos/scripts/meet-umicom/312-bookmark-viewer.md)

[Next · Save two names](../named-marks/01-two-names.md)
