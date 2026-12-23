<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/30-same-again.md

PURPOSE:
Ignore immediate repeats while retaining a later return to the same line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Avoid an immediate duplicate in the history

Read `repeat-lines.txt`. Its four entries are 9, 10, 10 and 11. The second request for 10 takes you to the line already selected.

## 1. Choose when to add an entry

In this version a request for the current line succeeds without adding a copy. Returning to the same line after visiting a different one is a new selection.

![Follow the current line. Third request repeats the current selection.](../../../assets/illustrations/c-workshop/score-series/mark-30-trace.svg)

## 2. Read `same-line.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [repeat-lines.txt](../../../labs/native/score-series/repeat-lines.txt)

Save [same-line.c](../../../labs/native/score-series/same-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    struct choices plan;
    size_t bad;
    if (read_choices("repeat-lines.txt", 13, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i) {
        jump_to(&h, 13, plan.line[i]);
        printf("Line %zu, kept %zu\n", selected(&h), h.count);
    }
    jump_to(&h, 13, 10);
    printf("Return to 10, kept %zu\n", h.count);
    return 0;
}
```

When the program reaches 11, the history contains 9, 10 and 11. The final jump to 10 adds a fourth entry. Comparing against every earlier line would incorrectly suppress this return.

## 3. Build and check the result

Choose one terminal in the folder containing `same-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra same-line.c bounded.c line-choice.c jump-list.c -o same-line.exe
.\same-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra same-line.c bounded.c line-choice.c jump-list.c -o same-line
./same-line
echo $?
```

![Compare the two visits to 10. Line 10, kept 2](../../../assets/illustrations/c-workshop/score-series/mark-30-result.svg)

Change the final jump to 11 and adjust its label. Expect a final count of 3. Restore the last jump to 10 and check the difference between a repeat and a return.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](29-edge-buttons.md) · [Episode 300](../../../videos/scripts/meet-umicom/300-same-again.md) · [Next](31-new-direction.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an occurrence in the history from the photograph it refers to.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
