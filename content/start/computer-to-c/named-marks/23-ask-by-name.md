<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/23-ask-by-name.md

PURPOSE:
Record a visit only after a successful name and photo lookup.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reopen a label and return to the previous picture

You are on photo 21. Open arrival, then ask for a name the desk has never used. Press Back once. The small history should contain just the visits that actually opened.

## 1. Set out two lists

Put arrival on the bookmark list. Start a separate row of visits with 21. In [open_named](00-files.md#shelf-viewc) find the call to `visit`. Look at the two checks the program must get through before it reaches that line.

![Opening arrival adds a visit. It leaves one card on the shelf.](../../../assets/illustrations/office-video/names-ask-by-name-desk.png)

## 2. Save `ask-by-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-view.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    struct Trail trail = {0};
    struct Album book = {0};
    size_t line;
    if (add_mark(&s, "arrival", 12) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&trail, 21);

    const char *names[] = {"arrival", "office"};
    for (size_t i = 0; i < 2; ++i) {
        struct PhotoMark hit;
        enum Opening r = open_named(&s, &book, &trail, names[i], &hit);
        printf("%s  %s  Visits %zu\n", names[i], open_message(r), trail.count);
    }
    if (go_back(&trail)) printf("Back to %d\n", on_screen(&trail));
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-by-name.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-by-name.exe
.\ask-by-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-by-name.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-by-name
./ask-by-name
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Opened  Visits 2
office  Unknown name  Visits 2
Back to 21
```

Adding a name to the shelf and visiting a picture are separate actions. Opening arrival adds 12 to the visit strip. The search for office stops at the first check. It never adds a visit. Back now takes you straight to the ramp.

![The failed request added no visit between 12 and 21.](../../../assets/illustrations/office-video/names-ask-by-name-result.png)

## 5. Try one change

Use arrival for both requests. The visit count becomes three. When you go back, the earlier visit to photo 12 should appear. The shared bookmark list still has one card.

[Previous](22-name-the-view.md) · [Next](24-two-requests.md) · [Course contents](index.md) · [Office conversation 335](../../../videos/scripts/meet-umicom/335-ask-by-name.md)
