<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/35-page-slips.md

PURPOSE:
Keep a page number with a copy of a picture while changing display order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the page number with the title

Page 2 shows Loading bay. Page 4 shows Lift. A reader who looks up Lift still needs page 4, even when Lift is the first heading under L.

## 1. Make two slips of paper

Write one title and its page number on each slip. Put them in reading order. Now put Lift first. Which numbers moved with the slips?

![Page 2 holds Loading bay and page 4 holds Lift.](../../../assets/illustrations/office-video/album-page-slips-desk.png)

## 2. Save `page-slips.c`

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
    if (load_csv_sheet("walk.csv", &book) != 0 || book.count != 4)
        return 1;
    struct Slip list[] = {{book.items[1], 2}, {book.items[3], 4}};
    if (strcmp(list[0].picture.title, list[1].picture.title) > 0) {
        struct Slip saved = list[0];
        list[0] = list[1];
        list[1] = saved;
    }
    for (size_t i = 0; i < 2; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    printf("Guide page 2: %s\n", book.items[1].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra page-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-slips.exe
.\page-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra page-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-slips
./page-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift  page 4
Loading bay  page 2
Guide page 2: Loading bay
```

Each slip holds a picture and its printed page together. The temporary variable `saved` keeps the first slip while the second takes its place. The array `book.items` has not been rearranged. We know these positions because this exercise uses the four original rows.

![Lift comes first on the list and still points to page 4.](../../../assets/illustrations/office-video/album-page-slips-result.png)

## 5. Try one change

Use `{book.items[0], 1}` for the first slip instead. Lift should still appear first, followed by West door on page 1. Which line in the output stays fixed even though you changed the slips?

[Previous](34-compare-captions.md) · [Next](36-file-the-slips.md) · [Course contents](index.md) · [Office conversation 232](../../../videos/scripts/meet-umicom/232-page-slips.md)
