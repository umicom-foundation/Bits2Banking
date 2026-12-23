<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/27-last-view.md

PURPOSE:
Return from the division to the last selected sum using a cursor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go back to the previous source line

Open the original average listing. Look at the sum on line 9 and the division on line 10. Keep both line numbers in an array. A cursor is the index of the entry we are looking at.

## 1. Move the cursor

After the two selections, the array holds 9 and 10. The cursor is 1. Moving it back to zero selects 9 again. Both entries are still in the array.

![Read the cursor. After Back          ^](../../../assets/illustrations/c-workshop/score-series/mark-27-trace.svg)

## 2. Read `back-one.c`

Save these supporting files in the same folder. [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Save [back-one.c](../../../labs/native/score-series/back-one.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    jump_to(&h, 13, 9);
    jump_to(&h, 13, 10);
    printf("Now: %zu\n", selected(&h));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    return 0;
}
```

`selected` returns the number at the cursor. `go_back` checks for an earlier entry before reducing the cursor. The history belongs to this particular version of the program.

### How `jump-list.c` works

Use the count to recognise an empty history. Check a new line before discarding any forward entries.

#### jump-list.h

```c
#ifndef BTB_JUMP_LIST_H
#define BTB_JUMP_LIST_H
#include <stddef.h>

enum { JUMP_LIMIT = 4 };
struct history {
    size_t lines[JUMP_LIMIT], count, cursor;
};

/* Initialise with {0}. Associate each history with one unchanged
   listing. A new source version needs a new history. */
size_t selected(const struct history *h);
int can_back(const struct history *h);
int can_next(const struct history *h);
int go_back(struct history *h);
int go_next(struct history *h);
int jump_to(struct history *h, size_t limit, size_t number);
#endif
```

#### jump-list.c

```c
#include "jump-list.h"
#include <string.h>

size_t selected(const struct history *h)
{
    return h->count ? h->lines[h->cursor] : 0;
}

int can_back(const struct history *h)
{
    return h->count && h->cursor > 0;
}

int can_next(const struct history *h)
{
    return h->count && h->cursor + 1 < h->count;
}

int go_back(struct history *h)
{
    if (!can_back(h))
        return 0;
    --h->cursor;
    return 1;
}

int go_next(struct history *h)
{
    if (!can_next(h))
        return 0;
    ++h->cursor;
    return 1;
}

int jump_to(struct history *h, size_t limit, size_t number)
{
    if (!number || number > limit)
        return 0;
    if (number == selected(h))
        return 1;
    /* Only a new valid destination replaces the forward entries.
       Count includes the current line, even at the oldest position. */
    if (h->count)
        h->count = h->cursor + 1;
    if (h->count == JUMP_LIMIT) {
        memmove(h->lines, h->lines + 1, (JUMP_LIMIT - 1) * sizeof h->lines[0]);
        --h->count;
    }
    h->cursor = h->count;
    h->lines[h->count++] = number;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `back-one.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra back-one.c jump-list.c -o back-one.exe
.\back-one.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra back-one.c jump-list.c -o back-one
./back-one
echo $?
```

![Move back one entry. Back: 9](../../../assets/illustrations/c-workshop/score-series/mark-27-result.svg)

Replace the first destination with 7. Back should now take you from 10 to 7. If you got 9, check whether you subtracted one from the source line instead of moving the cursor in the history.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](26-viewer-files.md) · [Episode 297](../../../videos/scripts/meet-umicom/297-last-view.md) · [Next](28-empty-view.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate the order in which photos are viewed from their printed page numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Go back to the last photograph you saw

Sara opened the west door on page 9, then the lift on page 2, then North lift on page 3. She asks you to go back twice. Work it out before you reach for the guide.

## 1. Make a strip of visits

Write 12, 30 and 17 in three boxes. These are the photograph numbers in viewing order. Put a paper clip over 17. Label the boxes 0, 1 and 2 underneath. Each time you go back, slide the clip one place to the left.

![The clip starts on photo 17 at position 2.](../../../assets/illustrations/office-video/trail-last-view-desk.png)

## 2. Save `last-view.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include <stdio.h>

int main(void)
{
    const int visits[] = {12, 30, 17};
    size_t current = 2;
    printf("Showing %d\n", visits[current]);
    while (current > 0) {
        --current;
        printf("Back to %d\n", visits[current]);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-view.c -o last-view.exe
.\last-view.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-view.c -o last-view
./last-view
```

## 4. Check the result

Compare your terminal with this example.

```text
Showing 17
Back to 30
Back to 12
```

`current` tells you where the clip is. The square brackets use that position to fetch the photograph number. After two moves the clip reaches zero. The loop checks the position before subtracting.

![The second move returns to page 9.](../../../assets/illustrations/office-video/trail-last-view-result.png)

## 5. Try one change

Change the visits to `{30, 12, 30}`. Record the first and last picture. Which one will appear between them? Draw two separate visits to photo 30.

[Previous](26-viewer-files.md) · [Next](28-empty-view.md) · [Course contents](index.md) · [Office conversation 297](../../../videos/scripts/meet-umicom/297-last-view.md)

-->
