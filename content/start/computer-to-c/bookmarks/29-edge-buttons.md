<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/29-edge-buttons.md

PURPOSE:
Use the result of moving the cursor to recognise the ends of a history.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide when to offer Back and Forward

Open two pictures. Back should become available. After you move to the first visit you should be able to go forward again. How do you explain a click that goes nowhere?

## 1. Mark the two ends

On a strip write 12 followed by 30. Start on 30. Try Forward, Back, Back and Forward. Keep a tick for each move you could make. Leave the clip where it is if you reach an end.

![The available direction depends on the current visit.](../../../assets/illustrations/office-video/trail-edge-buttons-desk.png)

## 2. Save `edge-buttons.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 30);
    const char clicks[] = "fbbf";
    for (size_t i = 0; clicks[i]; ++i) {
        int moved = clicks[i] == 'b' ? go_back(&t) : go_forward(&t);
        printf("%c  %s  %d\n", clicks[i],
               moved ? "Moved" : "Stayed", on_screen(&t));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra edge-buttons.c photo-trail.c -o edge-buttons.exe
.\edge-buttons.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra edge-buttons.c photo-trail.c -o edge-buttons
./edge-buttons
```

## 4. Check the result

Compare your terminal with this example.

```text
f  Stayed  30
b  Moved  12
b  Stayed  12
f  Moved  30
```

`go_back` refuses to move left from zero. `go_forward` checks that the next position is below the count. Each gives us a separate answer about movement. The string is a fixed sequence containing only b and f. We will check keyboard requests separately.

![Two of the four clicks change the position.](../../../assets/illustrations/office-video/trail-edge-buttons-result.png)

## 5. Try one change

Use `"bbff"` instead. Which two clicks leave the clip still? Check your prediction against the replies.

[Previous](28-empty-view.md) · [Next](30-same-again.md) · [Course contents](index.md) · [Office conversation 299](../../../videos/scripts/meet-umicom/299-edge-buttons.md)
