<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/37-two-lifts.md

PURPOSE:
Break a tie between equal captions by comparing their original page numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort equal titles by page

The building has a lift at each end. Two photographs have the same short caption. Keep both in the index so a reader can check either page.

## 1. Find both lifts in the file

Open `two-lifts.csv`. Write down the page and ID of each Lift picture. If you sorted the two IDs numerically, which page would be listed first? Our reader wants to turn the pages in order.

![Photographs 30 and 17 have the same caption on different pages.](../../../assets/illustrations/office-video/album-two-lifts-desk.png)

## 2. Save `two-lifts.c`

Use the [practice folder and support files](00-files.md). Include [the caption index files](33-reception.md).

```c
#include "csv-sheet.h"
#include "caption-index.h"

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    for (size_t i = 0; i < book.count; ++i)
        printf("%s  page %zu  ID %d\n", list[i].picture.title,
               list[i].page, list[i].picture.id);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-lifts.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o two-lifts.exe
.\two-lifts.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-lifts.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o two-lifts
./two-lifts
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry  page 3  ID 8
Lift  page 2  ID 30
Lift  page 4  ID 17
West door  page 1  ID 12
```

The function `qsort` orders the slips using `compare_slips`. The two Lift strings compare equal. We give the earlier page the smaller position in the index. Returning zero for the two different pages would leave their relative order unspecified.

![Lift on page two precedes Lift on page four.](../../../assets/illustrations/office-video/album-two-lifts-result.png)

## 5. Try one change

In a practice copy of the data change 30 to 40. Run the same executable again. Page 2 should still precede page 4. If you see no output, check that each ID occurs only once.

[Previous](36-file-the-slips.md) · [Next](38-refresh-slips.md) · [Course contents](index.md) · [Office conversation 234](../../../videos/scripts/meet-umicom/234-two-lifts.md)
