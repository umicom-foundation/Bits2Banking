<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/36-named-viewer.md

PURPOSE:
Combine browsing, naming and saving in a viewer you can close and reopen.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a list and use it in a second session

Close the viewer between the two parts of this exercise. That way you know the second program has to read the names from a file. We’ll use `morning.txt` for this handover. Keep the earlier practice files.

## 1. Decide when a new list can replace yours

Use a practice directory without `morning.txt`. A single `s` tries to create it. A single `r` reads it only into an empty list. This keeps an accidental read from replacing names you have just typed. After a successful save, further edits stay in memory unless you arrange a separate save.

![Wait for Ready before closing the program.](../../../assets/illustrations/office-video/names-named-viewer-desk.png)

## 2. Save `named-viewer.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "desk-command.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

static void restore(struct Shelf *s)
{
    if (s->count) {
        puts("Open into an empty list");
        return;
    }
    struct Report r = load_shelf("morning.txt", s);
    if (r.result == SHELF_ROW)
        printf("Line %zu  %s\n", r.line, change_message(r.detail));
    else
        puts(shelf_message(r.result));
}

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int error = 0;
    puts("s saves, r reads, ? lists, Enter exits");
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END || (r == ROW_OK && !input.text[0])) break;
        if (r == ROW_ERROR) {
            puts("Input failed");
            error = 1;
            break;
        }
        if (r == ROW_INVALID) {
            puts("Check the line");
            continue;
        }
        if (strcmp(input.text, "s") == 0)
            puts(shelf_message(save_shelf("morning.txt", &s)));
        else if (strcmp(input.text, "r") == 0)
            restore(&s);
        else
            desk_command(&book, &s, &trail, input.text);
    }
    release_album(&book);
    return error;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra named-viewer.c desk-command.c browse-photo.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o named-viewer.exe
.\named-viewer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra named-viewer.c desk-command.c browse-photo.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o named-viewer
./named-viewer
```

## 4. Type the request

In the first run enter `12`, `+arrival`, `17`, `+window` and `s` on separate lines. Wait for `Ready`. If saving failed, the disk copy is unconfirmed. Press Enter on an empty line to exit. Run the **second command** from step 3 again in the same folder. Type `?`, `r`, `?`, `@window` and `@arrival` one per line. Compare your terminal with this example.

```text
s saves, r reads, ? lists, Enter exits
Page 9  West door
Done
Page 3  North lift
Done
Ready

s saves, r reads, ? lists, Enter exits
No bookmarks
Ready
arrival=12
window=17
Page 3  North lift
Page 9  West door
```

The blank gap separates the two runs. The first question mark proves the second list starts empty. After `r`, both names are back. The last two requests choose a different order from the one you saved. Only the names and numbers travelled in the file.

![The first question mark checks the empty list. The second checks the file.](../../../assets/illustrations/office-video/names-named-viewer-result.png)

## 5. Try one change

In the second run type `b`. Expect the north lift because that was your previous visit in this session. Now type `r` again. Expect `Open into an empty list`. Press Enter on an empty line to finish. If the file already exists, inspect it before trying a new name in both file operations.

[Previous](35-desk-requests.md) · [Next](../../../simple-steps/share-a-list.md) · [Course contents](index.md) · [Office conversation 348](../../../videos/scripts/meet-umicom/348-named-viewer.md)

[Next · Combine your list with a colleague’s](37-compare-a-pair.md)
