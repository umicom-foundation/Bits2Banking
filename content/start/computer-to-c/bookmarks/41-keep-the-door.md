<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/41-keep-the-door.md

PURPOSE:
Check the first save, refuse replacement and read back the original number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the current photograph once

Use a new practice folder with no `desk.txt`. Save the west door. Then move to the lift and try the same name. Check which picture number is really in the file.

## 1. Read the order of the checks

Look at [keep_note](39-desk-files.md#desk-notec). It checks for a selection before trying to open the file. The mode `wbx` asks for a new file. If the program cannot create one, it reports that without guessing the cause.

![Both attempts ask for the same name.](../../../assets/illustrations/office-video/note-keep-the-door-desk.png)

## 2. Save `keep-the-door.c`

Use the [practice folder and support files](00-files.md). Open [the Save and Reopen files](39-desk-files.md).

```c
#include "desk-note.h"
#include "saved-mark.h"
#include <stdio.h>

int main(void)
{
    const char *name = "desk.txt";
    struct Trail trail = {0};
    puts(note_message(keep_note(name, &trail)));
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    enum NoteResult first = keep_note(name, &trail);
    puts(note_message(first));
    if (first != NOTE_SAVED) return 1;

    go_forward(&trail);
    enum NoteResult second = keep_note(name, &trail);
    puts(note_message(second));
    int saved;
    if (read_mark(name, &saved) != MARK_OK) {
        puts("Check desk.txt");
        return 1;
    }
    printf("Viewing %d  Saved %d\n", on_screen(&trail), saved);
    return second != NOTE_CREATE || saved != 12;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-the-door.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-door.exe
.\keep-the-door.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-the-door.c desk-note.c saved-mark.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-door
./keep-the-door
```

## 4. Check the result

Compare your terminal with this example.

```text
Choose a photograph first
Bookmark saved
Cannot create a new note
Viewing 17  Saved 12
```

The first call has no photograph to save. The next call creates a note for 12. The final call deliberately tries the same filename. The note still holds 12 even though the screen shows 17. If a write or close fails, keep the unfinished file aside and investigate before using a fresh name.

![Moving to 17 did not replace the saved number 12.](../../../assets/illustrations/office-video/note-keep-the-door-result.png)

## 5. Try one change

Open `desk.txt` with the editor. Check both lines. Close it without making changes. Start the program again. Which message now comes just after the first warning? Keep the original note for the next lesson.

[Previous](40-which-visit.md) · [Next](42-reopen-at-reception.md) · [Course contents](index.md) · [Office conversation 310](../../../videos/scripts/meet-umicom/310-keep-the-door.md)
