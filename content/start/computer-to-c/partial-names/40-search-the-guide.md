<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/40-search-the-guide.md

PURPOSE:
Search, choose, follow a second bookmark and go back to the original photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use the photo viewer from the keyboard

The photographer wants to compare the entrance with the lobby. You remember the word `east`. Use the viewer to find both pictures, go back to the entrance and read out its photo number.

## 1. Get the files ready

Put `visit-names.txt` and `revised.csv` next to your source files. Check that the first starts with `reception` and the second with `id,title`. The viewer prints the page and caption for you to look up in the guide. It does not display an image file.

![The printed entrance is on page 1.](../../../assets/illustrations/office-video/find-search-the-guide-desk.png)

## 2. Save `search-the-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) {
        fputs("Check visit-names.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }
    int status = 0;
    puts(":start   /anywhere   =word   #row   b back   f forward");
    puts("Blank line ends. Changes last for this session.");
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Could not read the next request\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            forget_menu(&room);
            puts("Check the line and search again");
            continue;
        }
        if (input.text[0] == '\0') break;
        request_photo(&room, &book, input.text);
    }
    int last = on_screen(&room.visits);
    if (last) printf("Last photo %d\n", last);
    release_album(&book);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-the-guide.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-the-guide.exe
.\search-the-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-the-guide.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-the-guide
./search-the-guide
```

## 4. Type the request

Enter `:east`, `#1`, `/lobby`, `#1` and `b`, one request per line. Press Enter on an empty line to finish. The example shows only the replies. Compare your terminal with this example.

```text
:start   /anywhere   =word   #row   b back   f forward
Blank line ends. Changes last for this session.
1  [east] entry  8
2  [east] lobby  44
Page 1  East entry
1  east [lobby]  44
Page 5  Lift lobby
Page 1  East entry
Last photo 8
```

The search for `lobby` replaces your menu. It leaves your first visit alone. The second `#1` therefore opens a different page, and `b` takes you back to the entrance. Ending the session prints the last photo number. The original files stay as they were.

![Back follows the photographs you opened.](../../../assets/illustrations/office-video/find-search-the-guide-result.png)

## 5. Try one change

Repeat the session. This time type `f` before the empty line. Expect `Last photo 44`. For more practice follow [the desk exercise](../../../simple-steps/choose-a-bookmark.md) or use the [command list](../../../wiki/partial-names.md).

[Previous](39-two-readers.md) · [Next](../../../simple-steps/choose-a-bookmark.md) · [Course contents](index.md) · [Office conversation 392](../../../videos/scripts/meet-umicom/392-search-the-guide.md)

[Next · Was it east sign or sign east?](../two-words/01-word-order.md)
