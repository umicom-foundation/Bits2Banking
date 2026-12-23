<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/37-two-lifts.md

PURPOSE:
Use a second comparison to give equal names a predictable order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give equal names a predictable order

Start with the three calls in reverse order. Ask the library to sort a copy. We want names in order and, for equal names, the smaller call number first.

## 1. Use a second comparison

The comparator receives pointers to the records. It compares the names first. When they agree, it compares the call numbers. C does not specify the final order of records that the comparison treats as equal.

![Compare names, then numbers. Tie rule       1 precedes 3](../../../assets/illustrations/c-workshop/score-series/grow-37-trace.svg)

## 2. Read `order-equal.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [order-equal.c](../../../labs/native/score-series/order-equal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>

int main(void)
{
    struct call reversed[] = {calls[2], calls[1], calls[0]};
    struct call sorted[CALL_COUNT];
    index_calls(reversed, CALL_COUNT, sorted);
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%s %zu\n", sorted[i].name, sorted[i].number);
    return sorted[0].number != 1 || sorted[1].number != 3;
}
```

Look at the two comparisons joined by subtraction in `compare_call`. Each gives 0 or 1. Subtracting these answers gives the required sign without subtracting two unsigned call numbers. The program checks the first two results.

## 3. Build and check the result

Choose one terminal in the folder containing `order-equal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra order-equal.c call-index.c -o order-equal.exe
.\order-equal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra order-equal.c call-index.c -o order-equal
./order-equal
echo $?
```

![Inspect the first two numbers. printf 1](../../../assets/illustrations/c-workshop/score-series/grow-37-result.svg)

Start in the original order by using `calls` in the call to `index_calls` and commenting out the unused `reversed` declaration. Expect the same sorted result. If the order depends on the input, check the tie rule.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](36-file-the-slips.md) · [Episode 234](../../../videos/scripts/meet-umicom/234-two-lifts.md) · [Next](38-refresh-slips.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Break a tie between equal captions by comparing their original page numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
