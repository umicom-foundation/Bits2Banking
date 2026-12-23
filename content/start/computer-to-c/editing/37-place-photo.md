<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/37-place-photo.md

PURPOSE:
Move a chosen row in either direction and leave the other rows in order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move a chosen row in either direction

Make the source and destination row numbers arguments to a function. Try moving row 3 to row 2. Only those two rows should be affected.

## 1. Find the interval

The function checks both displayed row numbers before subtracting 1. When the source is later, shift the intervening records to the right. When it is earlier, shift them to the left. Equal row numbers require no change.

![Mark the rows involved. Insert at row 2          1     3     2](../../../assets/illustrations/c-workshop/score-series/edit-37-trace.svg)

## 2. Read `place-row.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [move-result.h](../../../labs/native/score-series/move-result.h) and [move-result.c](../../../labs/native/score-series/move-result.c)

Save [place-row.c](../../../labs/native/score-series/place-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "move-result.h"
#include <stdio.h>

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    if (!move_row(&t, 3, 2))
        return 1;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
```

The number of records shifted is the difference between the two indexes taken in the appropriate order. Save the selected record, shift the interval and put the saved value in the opening. The position stored inside each record remains unchanged.

### How `move-result.c` works

Check the row bounds before subtracting one. Save the selected record, shift the overlapping range and put the record in its new place.

#### move-result.h

```c
#ifndef MOVE_RESULT_H
#define MOVE_RESULT_H
#include "results.h"

int move_row(struct table *t, int from, int to);
#endif
```

#### move-result.c

```c
#include "move-result.h"
#include <string.h>

int move_row(struct table *t, int from, int to)
{
    if (t->count < 1 || t->count > POSITIONS ||
        from < 1 || from > t->count || to < 1 || to > t->count)
        return 0;
    int a = from - 1;
    int b = to - 1;
    if (a == b)
        return 1;
    struct result saved = t->rows[a];
    /* Each interval touches the next. Use memmove so the overlapping
       source and destination behave as if copied through a temporary. */
    if (a < b)
        memmove(&t->rows[a], &t->rows[a + 1],
                (size_t)(b - a) * sizeof saved);
    else
        memmove(&t->rows[b + 1], &t->rows[b],
                (size_t)(a - b) * sizeof saved);
    t->rows[b] = saved;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `place-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra place-row.c results.c move-result.c -o place-row.exe
.\place-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra place-row.c results.c move-result.c -o place-row
./place-row
echo $?
```

![Check the unchanged row. 1: 72](../../../assets/illustrations/c-workshop/score-series/edit-37-result.svg)

Try `move_row(&t, 1, 3)`. Expect positions 2, 3, 1. Next try row 4 as the destination. The program should return 1 before printing a table. Check the range test first if it accepts row 4.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](36-move-back.md) · [Episode 198](../../../videos/scripts/meet-umicom/198-place-photo.md) · [Next](38-page-cases.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a photograph by ID and move only the records between its current page and its destination.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Place a photograph on a chosen page

Islam wants to keep West door on the cover. She’d like readers to see Lift as soon as they turn the page. We can reuse the same function whether the selected photograph needs to move towards the front or towards the back.

## 1. Trace a move to page two

Type [the placement function](32-print-order.md#placementc) and its header first. Then use the function in the program below. It looks up 17 and finds index 3. Page 2 means index 1. Draw a line under indices 1 and 2. These two records must move one place to the right. Index 0 is outside the line.

![The second and third photos move right one place while the first stays on the cover.](../../../assets/illustrations/office-video/caption-place-photo-desk.png)

## 2. Save `place-photo.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md). Include both placement files.

```c
#include "csv-sheet.h"
#include "placement.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    enum Placement result = place_picture(&book, 17, 2);
    switch (result) {
    case NO_PAGE:    puts("Check the page"); return 1;
    case NO_PICTURE: puts("Check the picture"); return 1;
    case IN_PLACE:   puts("Already there"); break;
    case MOVED:      puts("New order"); break;
    }
    for (size_t i = 0; i < book.count; ++i) {
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra place-photo.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o place-photo.exe
.\place-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra place-photo.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o place-photo
./place-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
New order
Page 1  West door
Page 2  Lift
Page 3  Loading bay
Page 4  East entry
```

The page is checked before subtracting one. The loop finds the picture before anything moves. If the photo is already in place, the function finishes there. Otherwise it subtracts the smaller index from the larger one. This gives the number of neighbours that have to move.

![The function chooses 17 by ID. The terminal lists Lift on page two.](../../../assets/illustrations/office-video/caption-place-photo-result.png)

## 5. Try one change

Change the call to `place_picture(&book, 5, 3)`. Expect West door, East entry, Loading bay and Lift. Try picture 17 on page 4, then on page 5. The first request should say `Already there`. The second should ask you to check the page.

[Previous](36-move-back.md) · [Next](38-page-cases.md) · [Course contents](index.md) · [Office conversation 198](../../../videos/scripts/meet-umicom/198-place-photo.md)

-->
