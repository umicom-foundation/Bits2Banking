<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/36-file-the-slips.md

PURPOSE:
Build a caption index one entry at a time using insertion sort.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
