<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/35-number-or-row.md

PURPOSE:
Use a leading hash to distinguish two kinds of number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a row number separate from a photo number

A printed photograph keeps its number when you change the order of the list. A row number lasts only as long as the results you are looking at. Our viewer accepts both.

## 1. Follow two paths through the viewer

Open [finder-session.c](00-files.md#finder-sessionc). Find `case '#'`. It sends the digits after the hash to `open_choice`. Find `default`. A number on its own goes to the earlier `desk_command` function. Now check whether picture 2 exists in `revised.csv`.

![A request for row 2 needs the displayed list.](../../../assets/illustrations/office-video/find-number-or-row-desk.png)

## 2. Save `number-or-row.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk room = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &room.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    request_photo(&room, &book, ":east");
    request_photo(&room, &book, "2");
    request_photo(&room, &book, "#2");
    request_photo(&room, &book, "44");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number-or-row.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o number-or-row.exe
.\number-or-row.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number-or-row.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o number-or-row
./number-or-row
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] entry  8
2  [east] lobby  44
No photo in this guide
Page 5  Lift lobby
Page 5  Lift lobby
```

The first number on each row is the choice. The last number belongs to the photograph. `#2` uses the second row to look up 44. Typing `44` directly reaches the same page. The page number tells you where the picture is in this edition.

![Only the hash sends the digits to the list of matches.](../../../assets/illustrations/office-video/find-number-or-row-result.png)

## 5. Try one change

Change the search to `:east l`. Leave the other requests alone. Which request now gives `Outside this menu`? Change it to `#1` to open the lobby again.

[Previous](34-request-mark.md) · [Next](36-unfinished-line.md) · [Course contents](index.md) · [Office conversation 387](../../../videos/scripts/meet-umicom/387-number-or-row.md)
