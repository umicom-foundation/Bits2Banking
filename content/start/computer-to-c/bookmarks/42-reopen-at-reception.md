<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/42-reopen-at-reception.md

PURPOSE:
Keep the selected line when the saved prompt is absent from a shorter program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Leave the cursor alone if a saved statement is absent

The mark in `prompt-mark.txt` is well formed. The program in `without-prompt.txt` starts reading the numbers without displaying that prompt. Line 6 is now the input check.

## 1. Separate two decisions

First load the two fields. Next look for the exact prompt in the shorter listing. If there is no match, the second part of the logical AND is skipped and the cursor stays where it was.

![Compare the sixth line. Saved text   prompt absent from the shorter listing](../../../assets/illustrations/c-workshop/score-series/mark-42-trace.svg)

## 2. Read `resume-check.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [without-prompt.txt](../../../labs/native/score-series/without-prompt.txt) · [prompt-mark.txt](../../../labs/native/score-series/prompt-mark.txt)

Save [resume-check.c](../../../labs/native/score-series/resume-check.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct mark mark;
    if (!read_listing("without-prompt.txt", &src) ||
        !jump_to(&h, src.count, 6))
        return 2;
    int status = load_mark("prompt-mark.txt", &mark);
    if (status)
        return status;
    size_t n;
    int moved = resolve_mark(&src, "average.c", &mark, &n) &&
                jump_to(&h, src.count, n);
    printf("Moved: %d\nCurrent: %zu\n", moved, selected(&h));
    return moved || selected(&h) != 6;
}
```

This example begins with line 6 selected. Reusing the old number alone would point at a different statement. The program checks the move flag as well as the selection after the search.

## 3. Build and check the result

Choose one terminal in the folder containing `resume-check.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra resume-check.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-check.exe
.\resume-check.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra resume-check.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-check
./resume-check
echo $?
```

![Check the current selection. Moved: 0](../../../assets/illustrations/c-workshop/score-series/mark-42-result.svg)

Try `average-before.txt` from the [setup page](00-files.md) in place of the shorter file. The prompt exists at the current line. The request succeeds and the selected number stays 6. The check expecting a refused request should now return 1.

[Practice guide](../../../simple-steps/keep-your-place.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](41-keep-the-door.md) · [Episode 311](../../../videos/scripts/meet-umicom/311-reopen-at-reception.md) · [Next](43-bookmark-viewer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate a wrong collection, a missing photo and a successful return without losing the current visit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
