<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/43-bookmark-viewer.md

PURPOSE:
Save a selected statement in one invocation and find it in another version in a later invocation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a line and reopen it in a new run

Use an unused folder for this exercise. The first command saves a line from `average-before.txt`. The next invocation looks it up in `average-after.txt`. Both runs use `session-new.txt`.

## 1. Follow the two commands

The save branch reads a decimal argument and checks the selected line before writing the two fields. The open branch starts with empty history and reads those fields back. Only an unambiguous match becomes the new selection.

![Follow the file between runs. Run 2      revised line 11](../../../assets/illustrations/c-workshop/score-series/mark-43-trace.svg)

## 2. Read `source-session.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [source-session.c](../../../labs/native/score-series/source-session.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct listing src;
    struct history h = {0};
    struct mark mark;
    size_t n;
    if (argc == 3 && !strcmp(argv[1], "save")) {
        if (!read_listing("average-before.txt", &src))
            return 2;
        if (!line_number(argv[2], src.count, &n) ||
            !jump_to(&h, src.count, n) ||
            !capture(&src, "average.c", selected(&h), &mark))
            return 1;
        int status = save_mark("session-new.txt", &mark);
        if (!status)
            printf("Saved line %zu\n", n);
        return status;
    }
    if (argc == 2 && !strcmp(argv[1], "open")) {
        if (!read_listing("average-after.txt", &src))
            return 2;
        int status = load_mark("session-new.txt", &mark);
        if (status)
            return status;
        if (!resolve_mark(&src, "average.c", &mark, &n) ||
            !jump_to(&h, src.count, n))
            return 1;
        printf("Opened %zu:%s\n", selected(&h), line_at(&src, n));
        return 0;
    }
    puts("Use save LINE or open");
    return 2;
}
```

The number shown at save time belongs to the original file. The one shown on reopening belongs to the revision. Open the saved file in your editor. It contains the source name and the division, with no line number or cursor.

## 3. Build and check the result

Choose one terminal in the folder containing `source-session.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra source-session.c bounded.c listing.c source-mark.c mark-file.c line-choice.c jump-list.c -o source-session.exe
.\source-session.exe save 10
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra source-session.c bounded.c listing.c source-mark.c mark-file.c line-choice.c jump-list.c -o source-session
./source-session save 10
echo $?
```

![Open the saved statement. Opened 11:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-43-result.svg)

After the save command succeeds, type `.\source-session.exe open` in PowerShell or `./source-session open` in Bash. Expect the division at line 11. If the save returns 2, check that the destination did not already exist. Never treat a file from an earlier run as the result of a failed save.

[Practice guide](../../../simple-steps/keep-your-place.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](42-reopen-at-reception.md) · [Episode 312](../../../videos/scripts/meet-umicom/312-bookmark-viewer.md) · [Next](../named-marks/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect the Save and Reopen commands to an interactive viewer and verify the result in a second session.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
