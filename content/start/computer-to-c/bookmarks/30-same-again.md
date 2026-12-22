<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/30-same-again.md

PURPOSE:
Distinguish an occurrence in the history from the photograph it refers to.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a second visit to the same picture

A visitor compares two photographs, then opens the second one again at a colleague’s request. This viewer records every successful visit. Work out how to tell those last two apart.

## 1. Put a visit number beside the picture

Write 12, 17 and 17 on separate cards. Clip the last card. Give each visit a number starting at one. Each time you move the clip, call out both the visit and the ID.

![The last two visits have different positions but the same picture.](../../../assets/illustrations/office-video/trail-same-again-desk.png)

## 2. Save `same-again.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

static void position(const struct Trail *t)
{
    if (t->count)
        printf("Visit %zu of %zu  Photo %d\n",
               t->current + 1, t->count, on_screen(t));
}

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 17);
    visit(&t, 17);
    position(&t);
    while (go_back(&t)) position(&t);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-again.c photo-trail.c -o same-again.exe
.\same-again.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-again.c photo-trail.c -o same-again
./same-again
```

## 4. Check the result

Compare your terminal with this example.

```text
Visit 3 of 3  Photo 17
Visit 2 of 3  Photo 17
Visit 1 of 3  Photo 12
```

The first move changes the position from 2 to 1. The viewer adds one for the reader. `go_back` returns a movement result, so the loop continues even when two adjacent pictures have the same ID.

![Back moved from visit 3 to visit 2. Both show 17.](../../../assets/illustrations/office-video/trail-same-again-result.png)

## 5. Try one change

Put photo 12 in the middle as well as at the beginning. Which move now keeps the same picture on the screen?

[Previous](29-edge-buttons.md) · [Next](31-new-direction.md) · [Course contents](index.md) · [Office conversation 300](../../../videos/scripts/meet-umicom/300-same-again.md)
