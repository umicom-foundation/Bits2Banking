<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/34-swap-pages.md

PURPOSE:
Exchange two complete records with temporary storage and compare the result with the requested order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Exchange two photographs and check the brief

You’ve been asked to put Lift first. There’s one more condition. A visitor should still see West door, Loading bay and East entry in that order. Try an exchange and see how much of the request it meets.

## 1. Try the exchange on paper

Write 12, 5, 8 and 17 on four slips in that order. Swap the two ends. Read the three numbers after 17. Before you type anything, write down the order you actually wanted. The program will show the exchange and leave the file alone.

![After swapping ends the loading bay comes second. The brief asks for the west door there.](../../../assets/illustrations/office-video/caption-swap-pages-desk.png)

## 2. Save `swap-pages.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md).

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count < 2) return 1;

    size_t last = book.count - 1;
    struct Picture held = book.items[0];
    book.items[0] = book.items[last];
    book.items[last] = held;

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
gcc -std=c17 -Wall -Wextra swap-pages.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o swap-pages.exe
.\swap-pages.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra swap-pages.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o swap-pages
./swap-pages
```

## 4. Check the result

Compare your terminal with this example.

```text
17  Lift
5  Loading bay
8  East entry
12  West door
```

`held` keeps a copy of the first record while we reuse its space. One assignment copies both the number and the title array. The exchange is complete. The order still needs attention. West door should come immediately after Lift.

![Temporary storage keeps both the number and caption of picture 12.](../../../assets/illustrations/office-video/caption-swap-pages-result.png)

## 5. Try one change

Swap the first two pictures by changing the initial value of `last` to `1`. Predict the result. You should see 5, 12, 8, 17. Here an exchange moves one picture earlier by just one place and leaves the remaining order intact.

[Previous](33-page-number.md) · [Next](35-move-cover.md) · [Course contents](index.md) · [Office conversation 195](../../../videos/scripts/meet-umicom/195-swap-pages.md)
