<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/28-empty-view.md

PURPOSE:
Use the number of visits to decide whether there is a photograph to show.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell an empty history from the first visit

The first box is numbered zero even when no one has visited a picture. To decide whether you may read it, look at how many places have been filled.

## 1. Check the display before and after one visit

Open [photo-trail.h](26-viewer-files.md#photo-trailh). Find the photo numbers, the number of visits and the current position. Sketch the four empty boxes. Now add 12 in the first one. Which of those three pieces of information can stay the same?

![Position zero can stay still while the count changes.](../../../assets/illustrations/office-video/trail-empty-view-desk.png)

## 2. Save `empty-view.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

static void describe(const struct Trail *trail)
{
    printf("Count %zu  Position %zu  ", trail->count, trail->current);
    int id = on_screen(trail);
    if (id) printf("Photo %d\n", id);
    else puts("No picture");
}

int main(void)
{
    struct Trail trail = {0};
    describe(&trail);
    visit(&trail, 12);
    describe(&trail);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra empty-view.c photo-trail.c -o empty-view.exe
.\empty-view.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra empty-view.c photo-trail.c -o empty-view
./empty-view
```

## 4. Check the result

Compare your terminal with this example.

```text
Count 0  Position 0  No picture
Count 1  Position 0  Photo 12
```

`on_screen` first checks `count`. With no visits it returns zero. The photograph numbers in this guide start at one, so zero is available for that special reply. With one visit, position zero selects the first photograph.

![Only read a position when a visit exists.](../../../assets/illustrations/office-video/trail-empty-view-result.png)

## 5. Try one change

Try a second call to `visit` for photo 30 followed by `describe`. The count should now be 2. Write down what the position should be before compiling.

[Previous](27-last-view.md) · [Next](29-edge-buttons.md) · [Course contents](index.md) · [Office conversation 298](../../../videos/scripts/meet-umicom/298-empty-view.md)
