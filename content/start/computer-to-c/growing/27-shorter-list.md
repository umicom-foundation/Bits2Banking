<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/27-shorter-list.md

PURPOSE:
Shorten a temporary list by one record and compare its count with the unchanged original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Leave the last row out of a working copy

The office has a separate request for a short proof. Before deciding which picture to leave out, let’s see what happens at the end of the list. The complete guide stays open beside us.

## 1. Draw a line after the last included row

Open [the practice files](00-files.md) and read `walk.csv`. Write down the last number. Draw a line above the last row. Read only the rows above the line. Have you changed the amount of paper?

![Only three rows are included in the copy. The original still has four.](../../../assets/illustrations/office-video/album-shorter-list-desk.png)

## 2. Save `shorter-list.c`

Use the [practice folder and support files](00-files.md). Use the original CSV reader.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet full;
    if (load_csv_sheet("walk.csv", &full) != 0) return 1;
    struct Sheet proof = full;
    if (proof.count == 0) return 1;
    struct Picture held = proof.items[proof.count - 1];
    --proof.count;
    printf("Set aside %d: %s\n", held.id, held.title);
    printf("Proof %zu of %d\n", proof.count, PLACES);
    printf("Original %zu of %d\n", full.count, PLACES);
    for (size_t i = 0; i < proof.count; ++i)
        puts(proof.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra shorter-list.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o shorter-list.exe
.\shorter-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra shorter-list.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o shorter-list
./shorter-list
```

## 4. Check the result

Compare your terminal with this example.

```text
Set aside 17: Lift
Proof 3 of 4
Original 4 of 4
West door
Loading bay
East entry
```

The saved record gives us the exact title and number for later use. The loop reads only the three active places. Decreasing the count neither releases storage nor erases bytes. We never change the original file.

![Three captions are displayed from a four-place sheet.](../../../assets/illustrations/office-video/album-shorter-list-result.png)

## 5. Try one change

Use `exhibit.csv` instead. The third record is set aside and two remain. Expect `Proof 2 of 4`. Why is the limit still four?

[Previous](26-short-proof.md) · [Next](28-close-gap.md) · [Course contents](index.md) · [Office conversation 225](../../../videos/scripts/meet-umicom/225-shorter-list.md)
