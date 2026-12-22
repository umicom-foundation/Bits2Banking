<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/26-search-and-back.md

PURPOSE:
Show why viewing suggestions and visiting a photograph are separate actions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep searches out of the visit history

Suppose you opened the door and the lift, then went back to the door. Look at the two east suggestions without selecting either. Can you still go forward?

## 1. Draw the two visits

Write 12 then 17. Put a pencil on 12 to show you went back. Leave the 17 visible. You will repeat the experiment, this time choosing the lobby before asking to go forward.

![A list of names is separate from the route through the pictures.](../../../assets/illustrations/office-video/find-search-and-back-desk.png)

## 2. Save `search-and-back.c`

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

    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 12);
    visit(&visits, 17);
    go_back(&visits);
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) {
        release_album(&book);
        return 1;
    }
    if (go_forward(&visits)) printf("Forward %d\n", on_screen(&visits));
    go_back(&visits);
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    if (r == PICKED) {
        printf("Now %d\n", on_screen(&visits));
        if (!go_forward(&visits)) puts("No forward visit");
    }
    release_album(&book);
    return r == PICKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra search-and-back.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-and-back.exe
.\search-and-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra search-and-back.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o search-and-back
./search-and-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Forward 17
Now 44
No forward visit
```

`find_labels` reads the desk and writes a menu. It never receives the visit history. Choosing a photo calls the earlier `visit` function. A new choice after Back replaces the unused forward visit with 44. The guide itself still contains photo 17.

![Opening the lobby starts a different path from the door.](../../../assets/illustrations/office-video/find-search-and-back-result.png)

## 5. Try one change

Try visiting 8 instead of 17 before the first Back. Predict the first line. Should either of the last two lines change?

[Previous](25-missing-from-pocket.md) · [Next](27-clear-old-answers.md) · [Course contents](index.md) · [Office conversation 378](../../../videos/scripts/meet-umicom/378-search-and-back.md)
