<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/32-recent-four.md

PURPOSE:
Move the retained visits one place left in the correct order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the four most recent visits

The desk has room for four recent visits. You need to add a fifth. Decide which photograph falls off the left edge and where each of the others will go.

## 1. Move one card at a time

Lay out 12, 30, 17 and 21. To add 8, copy the second number into the first box. Copy the third into the second and the fourth into the third. Write 8 in the last box. Read the four numbers aloud.

![The next choice is photo 8. The oldest visit is 12.](../../../assets/illustrations/office-video/trail-recent-four-desk.png)

## 2. Save `recent-four.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    const int photos[] = {12, 30, 17, 21, 8};
    struct Trail t = {0};
    for (size_t i = 0; i < sizeof photos / sizeof photos[0]; ++i)
        visit(&t, photos[i]);
    for (size_t i = 0; i < t.count; ++i)
        printf("Place %zu  Photo %d\n", i + 1, t.photo[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra recent-four.c photo-trail.c -o recent-four.exe
.\recent-four.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra recent-four.c photo-trail.c -o recent-four
./recent-four
```

## 4. Check the result

Compare your terminal with this example.

```text
Place 1  Photo 30
Place 2  Photo 17
Place 3  Photo 21
Place 4  Photo 8
```

Read the loop inside [visit](26-viewer-files.md#photo-trailc). It copies from left to right into earlier positions. Each source remains available until it has been read. The oldest visit drops out of this short history. A saved bookmark for 12 still works.

![Copy 30, 17 and 21 in that order, then add 8.](../../../assets/illustrations/office-video/trail-recent-four-result.png)

## 5. Try one change

On paper only, begin at the other end. Copy 21 over 17, then copy that new 21 over 30. What starts to repeat? Restore the original four cards before trying the correct direction again.

[Previous](31-new-direction.md) · [Next](33-second-desk.md) · [Course contents](index.md) · [Office conversation 302](../../../videos/scripts/meet-umicom/302-recent-four.md)
