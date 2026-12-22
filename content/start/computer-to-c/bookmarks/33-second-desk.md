<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/33-second-desk.md

PURPOSE:
Compare a pointer to an existing trail with a separate copy containing its own array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a second viewer its own history

Two people start at the same photograph. One wants to go back while the other needs to keep the current page open. A second name for the same strip will still move the same clip.

## 1. Decide how many strips you have

Draw a strip with 12 and 17. Give it two labels, Desk and Remote. Draw a second strip with the same two numbers. Label that one Copy. Which labels refer to the same paper?

![Remote points to the desk. Copy has its own numbers.](../../../assets/illustrations/office-video/trail-second-desk-desk.png)

## 2. Save `second-desk.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail desk = {0};
    visit(&desk, 12);
    visit(&desk, 17);
    struct Trail *remote = &desk;
    struct Trail copy = desk;

    go_back(remote);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    visit(&copy, 21);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    if (go_forward(&desk))
        printf("Desk forward %d\n", on_screen(&desk));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra second-desk.c photo-trail.c -o second-desk.exe
.\second-desk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra second-desk.c photo-trail.c -o second-desk
./second-desk
```

## 4. Check the result

Compare your terminal with this example.

```text
Desk 12  Copy 17
Desk 12  Copy 21
Desk forward 17
```

The address in `remote` points at `desk`. The assignment to `copy` duplicates the numbers, count and position because the array is inside the structure. The earlier `Album` has a pointer to separately allocated storage. Copying that pointer would leave two names for the same storage. Keep a single owner for the album.

![A new choice in the copy leaves the original path unchanged.](../../../assets/illustrations/office-video/trail-second-desk-result.png)

## 5. Try one change

Change `go_back(remote)` to `go_back(&copy)` and use `on_screen(remote)` to read the original in the first reply. The original stays on 17. Will Forward on the original succeed at the end?

[Previous](32-recent-four.md) · [Next](34-open-a-visit.md) · [Course contents](index.md) · [Office conversation 303](../../../videos/scripts/meet-umicom/303-second-desk.md)
