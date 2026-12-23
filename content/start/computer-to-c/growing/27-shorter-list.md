<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/27-shorter-list.md

PURPOSE:
Leave the last element outside the active range while retaining the allocation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Shorten the active part of the list

Start with five records in an allocation that holds eight. Leave the last one out of the working list. What should the program print for the count and capacity?

## 1. Change the count first

Each element is a pair of integers. For this example the final element owns no separate storage. Reducing the count makes the active range shorter without reallocating the array. Check for a nonzero count before subtracting.

![Read the active range. After            3     1     2     4     -    -    -    -](../../../assets/illustrations/c-workshop/score-series/grow-27-trace.svg)

## 2. Read `shorter-results.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [shorter-results.c](../../../labs/native/score-series/shorter-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    if (list.count)
        --list.count;
    printf("Count: %zu  Capacity: %zu\n", list.count, list.capacity);
    for (size_t i = 0; i < list.count; ++i)
        printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    release(&list);
    return 0;
}
```

The printing loop ends at the revised count. The old final slot is outside the active list. No file was changed, and shortening a list this way does not erase the old bytes. The entire allocation is released at the end.

## 3. Build and check the result

Choose one terminal in the folder containing `shorter-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shorter-results.c score-pair.c result-list.c sample-list.c -o shorter-results.exe
.\shorter-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shorter-results.c score-pair.c result-list.c sample-list.c -o shorter-results
./shorter-results
echo $?
```

![Check the shorter list. Count: 4  Capacity: 8](../../../assets/illustrations/c-workshop/score-series/grow-27-result.svg)

Try starting with zero results by passing 0 to `sample`. The count and capacity should both be zero. There should be no data lines. If the count becomes very large, check for subtraction from an unsigned zero.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](26-short-proof.md) · [Episode 225](../../../videos/scripts/meet-umicom/225-shorter-list.md) · [Next](28-close-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Shorten a temporary list by one record and compare its count with the unchanged original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
