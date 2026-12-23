<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/36-file-the-slips.md

PURPOSE:
Insert each function name into the sorted part of a second array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Insert names into a sorted array

Keep the source list in the same order. Build another array one record at a time. When the third call arrives, the new array already contains `printf` followed by `scanf`.

## 1. Start at the free element

Set `j` to the number already placed. Look left only when `j` is greater than zero. While the previous name comes after the new name, move that record one place right. Put the incoming record at the opening.

![Insert call 3. Insert       printf 1     printf 3     scanf 2](../../../assets/illustrations/c-workshop/score-series/grow-36-trace.svg)

## 2. Read `insert-call.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [insert-call.c](../../../labs/native/score-series/insert-call.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct call index[CALL_COUNT];
    for (size_t i = 0; i < CALL_COUNT; ++i) {
        size_t j = i;
        while (j > 0 && strcmp(index[j - 1].name, calls[i].name) > 0) {
            index[j] = index[j - 1];
            --j;
        }
        index[j] = calls[i];
    }
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%s %zu\n", index[i].name, index[i].number);
    return 0;
}
```

The strict comparison `> 0` stops at an equal name. That keeps the earlier output call before the later one. Moving the structure copies its number along with the name pointer. The names point to the same constant strings throughout.

## 3. Build and check the result

Choose one terminal in the folder containing `insert-call.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra insert-call.c call-index.c -o insert-call.exe
.\insert-call.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra insert-call.c call-index.c -o insert-call
./insert-call
echo $?
```

![Read the sorted index. printf 3](../../../assets/illustrations/c-workshop/score-series/grow-36-result.svg)

Change the comparison to `>= 0` in a practice copy. The later equal name will move ahead of the earlier one. The names still look sorted. Read the numbers beside them to see the difference.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](35-page-slips.md) · [Episode 233](../../../videos/scripts/meet-umicom/233-file-the-slips.md) · [Next](37-two-lifts.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Build a caption index one entry at a time using insertion sort.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Insert each slip into a sorted list

Put East entry, Loading bay and West door in order on your desk. The next slip says Lift. If you moved the first two slips to the right immediately, what would happen to West door?

## 1. Add the fourth slip

Leave a space on the right. Move West door into it. Compare Lift with Loading bay. Move Loading bay as well. Now compare Lift with East entry. Leave East entry where it is.

![West door and Loading bay move right to make a gap for Lift.](../../../assets/illustrations/office-video/album-file-the-slips-desk.png)

## 2. Save `file-the-slips.c`

Use the [practice folder and support files](00-files.md). Use the four original rows in `walk.csv`.

```c
#include "csv-sheet.h"
#include <string.h>

struct Slip {
    struct Picture picture;
    size_t page;
};

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Slip list[PLACES];
    for (size_t i = 0; i < book.count; ++i) {
        struct Slip next = {book.items[i], i + 1};
        size_t gap = i;
        while (gap > 0 &&
               strcmp(list[gap - 1].picture.title, next.picture.title) > 0) {
            list[gap] = list[gap - 1];
            --gap;
        }
        list[gap] = next;
        printf("File page %zu in position %zu\n", i + 1, gap + 1);
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("%s  %zu\n", list[i].picture.title, list[i].page);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra file-the-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o file-the-slips.exe
.\file-the-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra file-the-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o file-the-slips
./file-the-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
File page 1 in position 1
File page 2 in position 1
File page 3 in position 1
File page 4 in position 2
East entry  3
Lift  4
Loading bay  2
West door  1
```

Before each turn, the first `i` slips are sorted. The free place starts at `i`. Each copy moves the gap left. The left test `gap > 0` must succeed before the program looks one place back. This method is called insertion sort. The numbered positions in the first four messages describe the instant of insertion.

![Page 1 was filed first and is now listed last.](../../../assets/illustrations/office-video/album-file-the-slips-result.png)

## 5. Try one change

Change the filename to `exhibit.csv`. Predict the positions for Bay 2, East, door and Door "A". The third slip should go into position 2. Put `walk.csv` back before continuing.

[Previous](35-page-slips.md) · [Next](37-two-lifts.md) · [Course contents](index.md) · [Office conversation 233](../../../videos/scripts/meet-umicom/233-file-the-slips.md)

-->
