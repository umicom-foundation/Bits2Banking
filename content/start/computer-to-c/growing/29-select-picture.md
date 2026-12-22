<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/29-select-picture.md

PURPOSE:
Find a record by ID and close the gap with memmove.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a picture by its number

“Please leave out the door.” There are two doors in this guide. The photographer checks the number on her original and replies, “Picture 12, West door.”

## 1. Read the request aloud

Open `walk.csv` and find picture 12. Count how many entries come after it. Use the two files in the preceding lesson to move those entries together.

![ID 12 identifies West door, the first of four pictures.](../../../assets/illustrations/office-video/album-select-picture-desk.png)

## 2. Save `select-picture.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet book;
    struct Cut saved;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    int result = set_aside(&book, 12, &saved);
    if (result < 0) return 1;
    if (result == 0) {
        puts("No match. Keep the proof.");
    } else {
        printf("Hold %d  %s\n", saved.picture.id, saved.picture.title);
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra select-picture.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o select-picture.exe
.\select-picture.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra select-picture.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o select-picture
./select-picture
```

## 4. Check the result

Compare your terminal with this example.

```text
Hold 12  West door
5  Loading bay
8  East entry
17  Lift
```

The helper found the picture at index 0. Three records moved one place left. The first and last positions of the two ranges differ, but both ranges include slots 1 and 2. That overlap is why the helper uses `memmove`.

![The suffix at indices 1 through 3 moves to indices 0 through 2.](../../../assets/illustrations/office-video/album-select-picture-result.png)

## 5. Try one change

Change 12 to 42 in the call and rebuild. You should see the message about keeping the proof and all four entries. Which branch prevents the program from reading an unfilled `saved`?

[Previous](28-close-gap.md) · [Next](30-space-for-ramp.md) · [Course contents](index.md) · [Office conversation 227](../../../videos/scripts/meet-umicom/227-select-picture.md)
