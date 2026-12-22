<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/24-open-the-answer.md

PURPOSE:
Follow a choice through its bookmark to the current page.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open the chosen photo in the guide

The photograph has a number, the menu has a number and the guide has page numbers. Take one choice all the way through without mixing them up.

## 1. Look up 44 in the guide

Find `east lobby=44` in [visit-names.txt](00-files.md#visit-namestxt). Now open [revised.csv](00-files.md#revisedcsv). Count photographs below the heading, starting at one. What caption do you see on the fifth line of photographs?

![The viewer uses the number at the right to look in the guide.](../../../assets/illustrations/office-video/find-open-the-answer-desk.png)

## 2. Save `open-the-answer.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Photo %d\n", on_screen(&visits));
        printf("Page %zu  %s\n", view.page, view.photo.title);
    } else {
        puts(pick_message(r));
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-the-answer.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o open-the-answer.exe
.\open-the-answer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-the-answer.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o open-the-answer
./open-the-answer
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44
Page 5  Lift lobby
```

Inside [open_choice](00-files.md#pick-resultc), `choose_label` checks the name and number. The earlier `open_named` function then finds that photo and records a visit. The bookmark is called east lobby. The photographer’s caption is Lift lobby. They refer to the same picture.

![The caption belongs to the photograph. The bookmark has its own label.](../../../assets/illustrations/office-video/find-open-the-answer-result.png)

## 5. Try one change

Change the choice to `1`. Predict photo 8 and page 1. What would you see if you searched the saved labels for `lift`? The caption on page 5 does not make the label east lobby a match.

[Previous](23-different-pair.md) · [Next](25-missing-from-pocket.md) · [Course contents](index.md) · [Office conversation 376](../../../videos/scripts/meet-umicom/376-open-the-answer.md)
