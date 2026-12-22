<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/33-page-number.md

PURPOSE:
Distinguish a printed page number, a C array index and a permanent picture ID.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
