<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/35-move-cover.md

PURPOSE:
Move the last record to the front by copying from right to left.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Shift rows to make room at the front

Move position 3 to the front, keeping position 1 ahead of position 2. Compare this with the previous swap. The expected order is now `3, 1, 2`.

## 1. Begin at the right

Save the final row. Copy index 1 into index 2 before writing index 1. Only then copy index 0 into index 1. The source survives until the program has read it.

![Trace the shift by original position. Copy index 0 to 1      1    1    2](../../../assets/illustrations/c-workshop/score-series/edit-35-trace.svg)

## 2. Read `shift-right.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [shift-right.c](../../../labs/native/score-series/shift-right.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include <stdio.h>

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct result saved = t.rows[2];
    for (int i = 2; i > 0; --i)
        t.rows[i] = t.rows[i - 1];
    t.rows[0] = saved;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
```

The loop starts at 2 and decrements `i` after each assignment. It stops before `i` reaches the loop body with value 0. That keeps `i - 1` within the array. Restore the saved record at index 0.

## 3. Build and check the result

Choose one terminal in the folder containing `shift-right.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shift-right.c results.c -o shift-right.exe
.\shift-right.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shift-right.c results.c -o shift-right
./shift-right
echo $?
```

![Check the two shifted positions. 1: 72](../../../assets/illustrations/c-workshop/score-series/edit-35-result.svg)

Trace the opposite direction on paper. Copying index 0 to index 1 first loses the record at index 1. The next copy would repeat position 1. If your output shows a duplicate, check the loop direction and the saved value.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](34-swap-pages.md) · [Episode 196](../../../videos/scripts/meet-umicom/196-move-cover.md) · [Next](36-move-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Save the last picture and work backwards to make room at the front of a full array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make room at the front of the array

All four spaces are occupied. Sara is holding the last photograph. We can use the space she’s just freed. Each time you move a photograph, you make room for the next one.

## 1. Start next to the space

Draw four boxes labelled 0 to 3. Put 12, 5, 8 and 17 inside them. Copy 17 onto a separate slip. Point to the box that can now be written over. Copy the number from its left neighbour. Keep going until the only box left to fill is number 0.

![With Lift held aside, east entry can be copied from index two into index three.](../../../assets/illustrations/office-video/caption-move-cover-desk.png)

## 2. Save `move-cover.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md).

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count == 0) return 1;

    size_t last = book.count - 1;
    struct Picture cover = book.items[last];
    /* Each source must be read before a later copy replaces it. */
    for (size_t gap = last; gap > 0; --gap) {
        book.items[gap] = book.items[gap - 1];
        printf("Copy %zu to %zu\n", gap - 1, gap);
    }
    book.items[0] = cover;
    for (size_t i = 0; i < book.count; ++i) {
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra move-cover.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-cover.exe
.\move-cover.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra move-cover.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-cover
./move-cover
```

## 4. Check the result

Compare your terminal with this example.

```text
Copy 2 to 3
Copy 1 to 2
Copy 0 to 1
17  Lift
12  West door
5  Loading bay
8  East entry
```

The loop condition `gap > 0` stops the moment we reach the front. There’s no neighbour to the left of zero. C copies a value each time. You may see the same number twice while the work is in progress. Only show the finished order to the reader.

![The three copy steps put the lift first without reversing any pair of the other pictures.](../../../assets/illustrations/office-video/caption-move-cover-result.png)

## 5. Try one change

Use `exhibit.csv` instead. You’ll start with three photographs. Expect two copies followed by the order 12, 5, 8. The loop starts at the last occupied place even though the array has room for four.

[Previous](34-swap-pages.md) · [Next](36-move-back.md) · [Course contents](index.md) · [Office conversation 196](../../../videos/scripts/meet-umicom/196-move-cover.md)

-->
