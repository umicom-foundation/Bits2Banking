<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/41-keep-the-door.md

PURPOSE:
Refuse a second creation and compare both fields of the first file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that a second save leaves the first file intact

Start in a fresh folder with no `first-new.txt`. Save the division. Then try to create the same filename for the statement that prints the result.

## 1. Check what the file contains

The second request asks for exclusive creation again. On a supporting C library this attempt fails because the file already exists. The program opens the file for reading and compares both fields with the first mark.

![Check the two attempts. Read back             compare with line 10](../../../assets/illustrations/c-workshop/score-series/mark-41-trace.svg)

## 2. Read `save-once.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [save-once.c](../../../labs/native/score-series/save-once.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct listing src;
    struct mark first, second, check;
    if (!read_listing("average-before.txt", &src) ||
        !capture(&src, "average.c", 10, &first) ||
        !capture(&src, "average.c", 11, &second))
        return 2;
    const char *path = "first-new.txt";
    if (save_mark(path, &first))
        return 2;
    int refused = save_mark(path, &second) == 2;
    if (load_mark(path, &check))
        return 2;
    int same = !strcmp(check.file, first.file) && !strcmp(check.text, first.text);
    printf("Second refused: %d\nOriginal kept: %d\n", refused, same);
    return !(refused && same);
}
```

A failed creation alone cannot prove the original contents are intact. The comparison checks the source label and the statement separately. The program returns zero only when both the refusal and the comparison behave as expected.

## 3. Build and check the result

Choose one terminal in the folder containing `save-once.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra save-once.c bounded.c listing.c source-mark.c mark-file.c -o save-once.exe
.\save-once.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra save-once.c bounded.c listing.c source-mark.c mark-file.c -o save-once
./save-once
echo $?
```

![Verify the retained file. Original kept: 1](../../../assets/illustrations/c-workshop/score-series/mark-41-result.svg)

Open `first-new.txt`. Expect `average.c` followed by the division. A later run in the same folder should return 2 at the first creation. Keep the saved copy and repeat in a fresh practice folder.

[Practice guide](../../../simple-steps/keep-your-place.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](40-which-visit.md) · [Episode 310](../../../videos/scripts/meet-umicom/310-keep-the-door.md) · [Next](42-reopen-at-reception.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the first save, refuse replacement and read back the original number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
