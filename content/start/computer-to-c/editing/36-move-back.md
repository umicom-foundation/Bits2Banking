<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/36-move-back.md

PURPOSE:
Use memmove to shift overlapping records one place to the left.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Shift overlapping rows with memmove

Undo the previous move. Start with positions `3, 1, 2`. Save the first record and shift the other two one place left. The two ranges share index 1.

## 1. Mark the overlap

The destination begins at index 0. The source begins at index 1. Each spans two records. The library function `memmove` handles overlapping ranges as if it copied the source through temporary storage. The overlap rules for `memcpy` do not allow this call.

![Mark the shared index. Destination        1:72      2:73](../../../assets/illustrations/c-workshop/score-series/edit-36-trace.svg)

## 2. Read `shift-left.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [shift-left.c](../../../labs/native/score-series/shift-left.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct table t = {3, {{3, 33}, {1, 72}, {2, 73}}};
    struct result saved = t.rows[0];
    memmove(&t.rows[0], &t.rows[1], 2 * sizeof saved);
    t.rows[2] = saved;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
```

The third argument counts bytes. Multiply two records by `sizeof saved` to include both integer fields and any padding in each structure. Then restore the saved record in the final row.

## 3. Build and check the result

Choose one terminal in the folder containing `shift-left.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shift-left.c results.c -o shift-left.exe
.\shift-left.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shift-left.c results.c -o shift-left
./shift-left
echo $?
```

![Read the restored order. 3: 33](../../../assets/illustrations/c-workshop/score-series/edit-36-result.svg)

Print `sizeof saved` with `printf("%zu\n", sizeof saved);` just after the declaration. Double that number to find the byte count on your system. If only one record moves, check the multiplier.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](35-move-cover.md) · [Episode 197](../../../videos/scripts/meet-umicom/197-move-back.md) · [Next](37-place-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count the bytes in a run of complete picture records and move them safely across overlapping storage.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Move the first picture to the back with memmove

A separate guide for the staff entrance needs West door at the back. Begin with the original `walk.csv`. This is the opposite direction from the previous exercise. You’ll use a library function called `memmove` to move the middle group in one call.

## 1. Mark the overlapping boxes

Set aside West door. Trace the source boxes 1, 2 and 3 with one hand. Trace the destination boxes 0, 1 and 2 with the other. Boxes 1 and 2 belong to both groups. We say the ranges overlap. `memmove` handles this case. Using `memcpy` on overlapping ranges would give undefined behaviour.

![Three consecutive records shift from indices 1 through 3 to indices 0 through 2.](../../../assets/illustrations/office-video/caption-move-back-desk.png)

## 2. Save `move-back.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md).

```c
#include "csv-sheet.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count < 2) {
        puts("Nothing to move");
        return 0;
    }

    size_t last = book.count - 1;
    struct Picture held = book.items[0];
    size_t bytes = last * sizeof book.items[0];
    memmove(&book.items[0], &book.items[1], bytes);
    book.items[last] = held;
    printf("Moved %zu records\n", last);
    for (size_t i = 0; i < book.count; ++i) {
        puts(book.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra move-back.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-back.exe
.\move-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra move-back.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o move-back
./move-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Moved 3 records
Loading bay
East entry
Lift
West door
```

Read the arguments as destination, source and byte count. `sizeof book.items[0]` gives the size of one complete record on your computer. Three records means three times that size. We held back the first record, so the group has one fewer member than the book. This small array can never contain more than four.

![The group occupies three complete records. The west door comes last.](../../../assets/illustrations/office-video/caption-move-back-result.png)

## 5. Try one change

Print the value of `bytes` with `printf("%zu bytes\n", bytes)` just before the call. Divide that number by the size of one record. You should get three even on computers that use a different size for a record.

[Previous](35-move-cover.md) · [Next](37-place-photo.md) · [Course contents](index.md) · [Office conversation 197](../../../videos/scripts/meet-umicom/197-move-back.md)

-->
