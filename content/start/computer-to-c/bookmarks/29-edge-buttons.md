<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/29-edge-buttons.md

PURPOSE:
Display the available directions for each cursor position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide when Back and Forward are available

Enter 9, 10 and 11 in that order. Draw a box around 11. There are two earlier entries and none after it. Which direction can you take?

## 1. Check the neighbours

An earlier entry exists when the cursor is greater than zero. A later one exists when the next index is smaller than the count. Both checks require a nonempty history.

![Mark the neighbours. At 10           Back and Forward](../../../assets/illustrations/c-workshop/score-series/mark-29-trace.svg)

## 2. Read `jump-edges.c`

Save these supporting files in the same folder. [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Save [jump-edges.c](../../../labs/native/score-series/jump-edges.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include <stdio.h>

static void show(const struct history *h)
{
    printf("%zu  Back %d  Forward %d\n", selected(h), can_back(h), can_next(h));
}

int main(void)
{
    struct history h = {0};
    for (size_t n = 9; n <= 11; ++n)
        jump_to(&h, 13, n);
    show(&h);
    while (go_back(&h))
        show(&h);
    return 0;
}
```

The program prints the current line and both choices. It moves back until that operation is refused. At the middle position both movements are available.

## 3. Build and check the result

Choose one terminal in the folder containing `jump-edges.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra jump-edges.c jump-list.c -o jump-edges.exe
.\jump-edges.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra jump-edges.c jump-list.c -o jump-edges
./jump-edges
echo $?
```

![Read each pair of flags. 10  Back 1  Forward 1](../../../assets/illustrations/c-workshop/score-series/mark-29-result.svg)

Add a call to `show(&h);` immediately after the declaration of `h`. Before the loop, line 0 and two zeros should appear. If the last printed line repeats forever, check that the loop is actually moving the cursor.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](28-empty-view.md) · [Episode 299](../../../videos/scripts/meet-umicom/299-edge-buttons.md) · [Next](30-same-again.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the result of moving the cursor to recognise the ends of a history.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
