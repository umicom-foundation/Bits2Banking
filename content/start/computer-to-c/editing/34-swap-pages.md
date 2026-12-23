<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/34-swap-pages.md

PURPOSE:
Exchange two whole records and inspect the unchanged middle row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Exchange two complete records

Start in original order. Put position 3 first by exchanging the two end rows. Before running the program, write down where position 1 will finish.

## 1. Save the first record

A swap needs to preserve a value before overwriting it. The variable `saved` holds both fields of the first row. Copy the last row to the front, then copy `saved` to the last row.

![Keep the first record available. Restore at end      3:33       2:73       1:72](../../../assets/illustrations/c-workshop/score-series/edit-34-trace.svg)

## 2. Read `exchange-rows.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [exchange-rows.c](../../../labs/native/score-series/exchange-rows.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include <stdio.h>

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct result saved = t.rows[0];
    t.rows[0] = t.rows[2];
    t.rows[2] = saved;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
```

Compare the original and final order. Position 2 stays in the middle. If you wanted the other two positions to stay in their original relative order, you would need to shift them instead.

## 3. Build and check the result

Choose one terminal in the folder containing `exchange-rows.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra exchange-rows.c results.c -o exchange-rows.exe
.\exchange-rows.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra exchange-rows.c results.c -o exchange-rows
./exchange-rows
echo $?
```

![Inspect the middle row. 2: 73](../../../assets/illustrations/c-workshop/score-series/edit-34-result.svg)

Exchange indexes 0 and 1 in a practice copy by changing both references to index 2 to index 1. Expect positions 2, 1, 3. If two rows become identical, look at the value used for the last assignment.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](33-page-number.md) · [Episode 195](../../../videos/scripts/meet-umicom/195-swap-pages.md) · [Next](35-move-cover.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Exchange two complete records with temporary storage and compare the result with the requested order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
