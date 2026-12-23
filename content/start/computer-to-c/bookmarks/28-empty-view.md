<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/28-empty-view.md

PURPOSE:
Distinguish a missing selection from the first line of the program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise an empty history

An empty history has no selected source line. The cursor field happens to contain zero. We need the count to decide whether there is an entry at that index.

## 1. Read the count first

`selected` returns zero when the count is zero. Real source lines begin at 1, so we can use zero to mean no selection. Asking to go back in an empty history should also give zero.

![Compare empty and first. First        1          0       1](../../../assets/illustrations/c-workshop/score-series/mark-28-trace.svg)

## 2. Read `first-jump.c`

Save these supporting files in the same folder. [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Save [first-jump.c](../../../labs/native/score-series/first-jump.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    printf("Empty: %zu\n", selected(&h));
    int back = go_back(&h);
    printf("Back on empty: %d\n", back);
    jump_to(&h, 13, 1);
    printf("First: %zu\n", selected(&h));
    return back || selected(&h) != 1;
}
```

After the first successful jump, the cursor is still 0 but the count is 1. Now it is safe to read the first entry. The line number stored there is 1.

## 3. Build and check the result

Choose one terminal in the folder containing `first-jump.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra first-jump.c jump-list.c -o first-jump.exe
.\first-jump.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra first-jump.c jump-list.c -o first-jump
./first-jump
echo $?
```

![Try Back before a jump. First: 1](../../../assets/illustrations/c-workshop/score-series/mark-28-result.svg)

Request line zero instead of line 1 in the program. The request should be refused and the last printed value should remain zero. The check expects 1, so the program returns status 1. Restore the original request.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](27-last-view.md) · [Episode 298](../../../videos/scripts/meet-umicom/298-empty-view.md) · [Next](29-edge-buttons.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the number of visits to decide whether there is a photograph to show.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
