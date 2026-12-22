<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/39-two-readers.md

PURPOSE:
Give each reader a separate menu and history while sharing one photograph guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep two readers’ search results separate

Islam is looking for the lobby. Adam is looking for the lift on the north side. They both ask for the first result. A shared menu would give the last person to search control of both answers.

## 1. Take two sheets of paper

Write the same four names on each sheet. On the first, underline the name containing `lobby`. On the second, underline the name containing `north`. Put the sheets side by side. What number should each reader see?

![Each reader has a first choice.](../../../assets/illustrations/office-video/find-two-readers-desk.png)

## 2. Save `two-readers.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk first = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &first.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    struct SearchDesk second = {0};
    second.desk = first.desk;
    request_photo(&first, &book, "/lobby");
    request_photo(&second, &book, "/north");
    request_photo(&first, &book, "#1");
    request_photo(&second, &book, "#1");
    printf("Islam %d  Adam %d\n",
           on_screen(&first.visits), on_screen(&second.visits));
    int correct = on_screen(&first.visits) == 44 &&
                  on_screen(&second.visits) == 17 &&
                  first.visits.count == 1 && second.visits.count == 1;
    release_album(&book);
    return correct ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-readers.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o two-readers.exe
.\two-readers.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-readers.c finder-session.c desk-command.c browse-photo.c result-order.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o two-readers
./two-readers
```

## 4. Check the result

Compare your terminal with this example.

```text
1  east [lobby]  44
1  [north] lift  17
Page 5  Lift lobby
Page 3  North lift
Islam 44  Adam 17
```

The shelf holds its names in arrays inside the structure. Assigning it copies those cards. The two menus and histories start empty. Both readers borrow the same album, which we release once after both finish. The requests run one after the other in a single program.

![Each visit is recorded in its reader’s history.](../../../assets/illustrations/office-video/find-two-readers-result.png)

## 5. Try one change

Change the first `#1` call to pass `&second` instead of `&first`. Both visits now belong to Adam. Islam’s number is 0 because her history is empty. Put the original argument back. Why would you avoid copying an album that owns allocated memory this way?

[Previous](38-verify-highlights.md) · [Next](40-search-the-guide.md) · [Course contents](index.md) · [Office conversation 391](../../../videos/scripts/meet-umicom/391-two-readers.md)
