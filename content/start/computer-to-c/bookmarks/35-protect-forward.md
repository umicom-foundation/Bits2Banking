<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/35-protect-forward.md

PURPOSE:
Verify that refused requests leave the active visit and the forward visit available.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep Forward available after a failed search

Suppose you press Back and then mistype a photograph number. A new visit would replace the path ahead of you. Check that a refused request leaves it available.

## 1. Write down two different refusals

The request `17B` has an extra character. The request `999` is a valid number that is absent from this guide. Look for those two decisions in [browse-photo.c](26-viewer-files.md#browse-photoc).

![A correct number can still refer to a missing picture.](../../../assets/illustrations/office-video/trail-protect-forward-desk.png)

## 2. Save `protect-forward.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "browse-photo.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album guide = {0};
    struct Trail t = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check the guide");
        return 1;
    }
    const char *script[] = {"12", "17", "b", "17B", "999", "f"};
    for (size_t i = 0; i < sizeof script / sizeof script[0]; ++i) {
        struct PhotoMark view;
        enum BrowseResult answer = browse(&guide, &t, script[i], &view);
        printf("%s  %s  Current %d\n",
               script[i], browse_message(answer), on_screen(&t));
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra protect-forward.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o protect-forward.exe
.\protect-forward.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra protect-forward.c browse-photo.c photo-trail.c mark-number.c photo-mark.c album-file.c album.c csv-picture.c record.c -o protect-forward
./protect-forward
```

## 4. Check the result

Compare your terminal with this example.

```text
12  Picture found  Current 12
17  Picture found  Current 17
b  Picture found  Current 12
17B  Type b, f or a photo number  Current 12
999  No photo in this guide  Current 12
f  Picture found  Current 17
```

Both warnings leave 12 on the screen. The last request supplies another piece of evidence. It still reaches 17. Looking at the current photograph alone would miss a lost forward visit.

![Forward still reaches 17 after both refused requests.](../../../assets/illustrations/office-video/trail-protect-forward-result.png)

## 5. Try one change

Change only `"999"` to `"21"`. This choice is valid. The last request should now say “No visit in that direction” and leave 21 on the screen.

[Previous](34-open-a-visit.md) · [Next](36-resume-the-strip.md) · [Course contents](index.md) · [Office conversation 305](../../../videos/scripts/meet-umicom/305-protect-forward.md)
