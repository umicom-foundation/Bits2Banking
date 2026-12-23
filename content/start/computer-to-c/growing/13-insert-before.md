<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/13-insert-before.md

PURPOSE:
Insert a score between two existing records without losing the following rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Insert a record between two rows

Insert `5,0` at index 1 in the list of four. The record already there is `1,72`. It and the next two records must move right by one element.

## 1. Make the opening first

The program reserves room for the larger count. The call to `memmove` shifts the occupied interval one place to the right. It can handle the overlap. At index 1, the number of records to move is four minus one.

![Trace by original position. Insert          3     5     1     2     4](../../../assets/illustrations/c-workshop/score-series/grow-13-trace.svg)

## 2. Read `open-gap.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [open-gap.c](../../../labs/native/score-series/open-gap.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    enum outcome status = insert(&list, 1, (struct result){5, 0});
    if (status == ADDED)
        for (size_t i = 0; i < list.count; ++i)
            printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    release(&list);
    return status != ADDED;
}
```

Trace the copy in the shared `insert` function. Only after the shift does the assignment store the proposed row. Appending at the end skips the shift because there are no following elements.

## 3. Build and check the result

Choose one terminal in the folder containing `open-gap.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-gap.c score-pair.c result-list.c sample-list.c -o open-gap.exe
.\open-gap.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-gap.c score-pair.c result-list.c sample-list.c -o open-gap
./open-gap
echo $?
```

![Check both neighbours. 5,0](../../../assets/illustrations/c-workshop/score-series/grow-13-result.svg)

Try index 0. The proposed record should come first. Try index 5 with four records still in use. The function refuses to leave a gap and the program returns 1. Check that the argument is an array index.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](12-add-fifth.md) · [Episode 213](../../../videos/scripts/meet-umicom/213-insert-before.md) · [Next](14-borrow-again.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Insert at an occupied index by shifting the following records one place to the right.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Insert a photograph between two pages

Go back to the original four rows. On this run we’ll put Side ramp on page four. Lift, which currently occupies that page, should become page five. The photograph numbers stay the same.

## 1. Hold the last picture aside

Write down the original IDs. Underline 17, which is at index 3. Before putting 21 there we must make space for one extra record and shift 17 to index 4. [The placement exercise](../editing/32-print-order.md) moved an existing picture. This time we’re adding a new one.

![The first three pages stay where they were. The lift goes from fourth to fifth.](../../../assets/illustrations/office-video/album-insert-before-desk.png)

## 2. Save `insert-before.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, 3, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before.exe
.\insert-before.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before
./insert-before
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 1  West door
Page 2  Loading bay
Page 3  East entry
Page 4  Side ramp
Page 5  Lift
```

Look at `memmove` in `album.c`. The number of records to shift is the old count minus the requested index. Here that’s four minus three. The destination is one place to the right. The function multiplies the number of records by the size of one picture to get bytes.

![Subtracting the index from four gives one record or three records to move.](../../../assets/illustrations/office-video/album-insert-before-result.png)

## 5. Try one change

Change the index to 1. Three records must move. Expect West door, Side ramp, Loading bay, East entry, Lift. Which two ranges now overlap? The source runs from 1 to 3 and the destination from 2 to 4.

[Previous](12-add-fifth.md) · [Next](14-borrow-again.md) · [Course contents](index.md) · [Office conversation 213](../../../videos/scripts/meet-umicom/213-insert-before.md)

-->
