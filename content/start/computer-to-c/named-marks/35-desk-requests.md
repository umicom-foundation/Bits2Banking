<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/35-desk-requests.md

PURPOSE:
Handle complete commands in a loop while preserving the last successful visit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Browse, name and reopen photos at the keyboard

Now you can name two photos, go back, make a mistake and recover. Run this version in one sitting. It keeps the names in memory until you finish.

## 1. Follow one line through the program

Open [desk-command.c](00-files.md#desk-commandc). A single question mark lists the names. A plus sign saves the current photo under a name. An at sign opens a name. The remaining requests go to the earlier photo browser.

![Compare the two spellings before pressing Enter.](../../../assets/illustrations/office-video/names-desk-requests-desk.png)

## 2. Save `desk-requests.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "desk-command.h"
#include "row.h"
#include <stdio.h>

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
    puts("Photo, b, f, +name, @name, ? or Enter to finish");
    int error = 0;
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
gcc -std=c17 -Wall -Wextra desk-requests.c desk-command.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c row.c -o desk-requests.exe
.\desk-requests.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-requests.c desk-command.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c row.c -o desk-requests
./desk-requests
```

## 4. Type the request

Enter `12`, `+arrival`, `17`, `+window`, `b`, `@windw`, `f`, `?` and `@arrival` on separate lines. The missing `o` is intentional. Press Enter on an empty line. The transcript shows the program’s replies. Compare your terminal with this example.

```text
Photo, b, f, +name, @name, ? or Enter to finish
Page 9  West door
Done
Page 3  North lift
Done
Page 9  West door
Unknown name
Page 3  North lift
arrival=12
window=17
Page 9  West door
```

The failed name did not create a new visit. Forward still takes you to the north lift. The question mark prints the list without visiting either picture. The last request opens the door by name.

![A typing error leaves the forward visit available.](../../../assets/illustrations/office-video/names-desk-requests-result.png)

## 5. Try one change

Repeat the visit but type `@arrival` in place of `@windw`. This successful choice starts a new path after Back. Forward should now say `No visit in that direction`.

[Previous](34-name-on-screen.md) · [Next](36-named-viewer.md) · [Course contents](index.md) · [Office conversation 347](../../../videos/scripts/meet-umicom/347-desk-requests.md)
