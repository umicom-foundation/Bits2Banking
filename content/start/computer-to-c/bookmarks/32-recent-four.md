<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/32-recent-four.md

PURPOSE:
Show which source line leaves a four-entry history on the fifth jump.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the four most recent selections

The file `review-order.txt` requests 6, 7, 9, 10 and 11. This viewer stores at most four selections, including the current one. Write down which four you expect to keep.

## 1. Move the three remaining entries

When all four entries are in use, the oldest one can be dropped. `memmove` shifts entries 1, 2 and 3 onto indexes 0, 1 and 2. It permits the source and destination ranges to overlap.

![Make room for line 11. After append     7     9    10    11](../../../assets/illustrations/c-workshop/score-series/mark-32-trace.svg)

## 2. Read `four-lines.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [review-order.txt](../../../labs/native/score-series/review-order.txt)

Save [four-lines.c](../../../labs/native/score-series/four-lines.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    struct choices plan;
    size_t bad;
    if (read_choices("review-order.txt", 13, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i)
        jump_to(&h, 13, plan.line[i]);
    for (size_t i = 0; i < h.count; ++i)
        printf("Index %zu: %zu\n", i, h.lines[i]);
    return 0;
}
```

The program reduces the count and puts 11 in the last array element. It then places the cursor on that element. The request file still contains all five numbers.

## 3. Build and check the result

Choose one terminal in the folder containing `four-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra four-lines.c bounded.c line-choice.c jump-list.c -o four-lines.exe
.\four-lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra four-lines.c bounded.c line-choice.c jump-list.c -o four-lines
./four-lines
echo $?
```

![Read the retained entries. Index 0: 7](../../../assets/illustrations/c-workshop/score-series/mark-32-result.svg)

In a copy of the input change the fifth request to 10. This repeats the current selection, so the original four should remain. Check whether 6 is still first. Restore 11 for the replay exercise.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](31-new-direction.md) · [Episode 302](../../../videos/scripts/meet-umicom/302-recent-four.md) · [Next](33-second-desk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Move the retained visits one place left in the correct order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
