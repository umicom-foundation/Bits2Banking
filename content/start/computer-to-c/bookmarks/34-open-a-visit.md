<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/34-open-a-visit.md

PURPOSE:
Recognise two commands and resolve a number before accepting a visit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Turn a typed request into a visit

Use a lower-case b for Back and f for Forward. A number opens a photograph. In this lesson the requests are written into the program so you can predict the answer before you add a keyboard.

## 1. Translate four requests

Write 12, 17, b and f in a column. The first two requests add visits. The last two move between them. Find both photographs in `revised.csv`. Read [the viewer helper](26-viewer-files.md#browse-photoc) and look for the copy named `proposed`.

![A button moves the clip. A number asks for a photograph.](../../../assets/illustrations/office-video/trail-open-a-visit-desk.png)

## 2. Save `open-a-visit.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "browse-photo.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    const char *requests[] = {"12", "17", "b", "f"};
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        struct PhotoMark view;
        enum BrowseResult r = browse(&book, &trail, requests[i], &view);
        if (r == SHOWN)
            printf("%s  Page %zu  %s\n", requests[i], view.page, view.photo.title);
        else
            puts(browse_message(r));
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-a-visit.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o open-a-visit.exe
.\open-a-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-a-visit.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o open-a-visit
./open-a-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
12  Page 9  West door
17  Page 3  North lift
b  Page 9  West door
f  Page 3  North lift
```

`strcmp` returns zero for two identical strings. The helper checks each complete command before it tries to read a number. It looks up the page using a copy of the history. Only a successful lookup makes that copy the new history.

![Only two photographs were added to the history.](../../../assets/illustrations/office-video/trail-open-a-visit-result.png)

## 5. Try one change

Change the first request to `"b"`. At that point there is no earlier photograph. Which later request can still show a picture? Count the successful visits.

[Previous](33-second-desk.md) · [Next](35-protect-forward.md) · [Course contents](index.md) · [Office conversation 304](../../../videos/scripts/meet-umicom/304-open-a-visit.md)
