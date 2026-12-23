<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/33-page-number.md

PURPOSE:
Check a displayed row number before converting it to an array index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Convert a displayed row to an array index

Display the three records in the order `3, 1, 2`. Ask for the first row. Before you print its score, separate the number on the screen from the number used to access the array.

## 1. Label the columns

Row numbers start at 1 for the reader. Array indexes start at 0. The position is a field stored in the record. It stays with the score when the row moves.

![Distinguish three numbers. 1                    0            3             33](../../../assets/illustrations/c-workshop/score-series/edit-33-trace.svg)

## 2. Read `display-row.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [display-row.c](../../../labs/native/score-series/display-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include <stdio.h>

static void display(const struct table *t, int row)
{
    if (row < 1 || row > t->count) {
        puts("No such row");
        return;
    }
    int index = row - 1;
    printf("Row %d, index %d, position %d, score %d\n",
           row, index, t->rows[index].position, t->rows[index].score);
}

int main(void)
{
    struct table t = {3, {{3, 33}, {1, 72}, {2, 73}}};
    display(&t, 1);
    display(&t, 3);
    display(&t, 4);
    return 0;
}
```

Check that the requested row is between 1 and the number of records. After that check, subtract 1 to obtain the index. The invalid row 4 never reaches the array access.

## 3. Build and check the result

Choose one terminal in the folder containing `display-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra display-row.c results.c -o display-row.exe
.\display-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra display-row.c results.c -o display-row
./display-row
echo $?
```

![Check the first and last rows. No such row](../../../assets/illustrations/c-workshop/score-series/edit-33-result.svg)

Add `display(&t, 0);` at the end of the calls in `main`. You should see a second refusal. If requesting the third row gives an error, check whether you rejected equality with the count.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](32-print-order.md) · [Episode 194](../../../videos/scripts/meet-umicom/194-page-number.md) · [Next](34-swap-pages.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a printed page number, a C array index and a permanent picture ID.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Match a page to an array element

The printer has a second job for us. The exhibition desk needs a small guide showing visitors where to find the lift. Keep the captions from the last proof. This time we’ll change the order.

## 1. Mark the four rows

Open [the four-page list](32-print-order.md) and cover the heading with your hand. Count each line of data from one. Now write a second set of numbers beside the first, beginning with zero. The first column tells the reader where to turn. The second tells C which element to use.

![The lift is on page four and its permanent number is 17.](../../../assets/illustrations/office-video/caption-page-number-desk.png)

## 2. Save `page-number.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md).

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;

    size_t page = 4;
    if (page == 0 || page > book.count) {
        puts("No such page");
        return 1;
    }
    size_t index = page - 1;
    const struct Picture *photo = &book.items[index];
    printf("Page %zu, index %zu\n", page, index);
    printf("Picture %d: %s\n", photo->id, photo->title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra page-number.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-number.exe
.\page-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra page-number.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-number
./page-number
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 4, index 3
Picture 17: Lift
```

The heading describes the file and takes no space in `items`. The first photograph occupies element zero. We check the page before subtracting one because `size_t` is unsigned. Subtracting one from zero would give a very large number.

![Page 4 uses index 3 and returns picture 17, Lift.](../../../assets/illustrations/office-video/caption-page-number-result.png)

## 5. Try one change

Choose page 2. Expect index 1 and picture 5, Loading bay. Now choose 0 and then 5. Recompile each time. Both page numbers should give `No such page` without looking in the array.

[Previous](32-print-order.md) · [Next](34-swap-pages.md) · [Course contents](index.md) · [Office conversation 194](../../../videos/scripts/meet-umicom/194-page-number.md)

-->
