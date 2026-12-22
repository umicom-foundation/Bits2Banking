<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/02-last-place.md

PURPOSE:
Append one checked record and increase the count only after storing it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a record in the last free place

An earlier exhibition sheet has three entries. Use a copy to practise adding a new photograph at the end. Programmers often call this operation *appending*.

## 1. Find the first unused place

Read `exhibit.csv`. The occupied indices are 0, 1 and 2. The next available index is 3, which is also the count. Here the photograph number 21 and its title have already been checked by hand. You’ll check typed input later.

![In exhibit.csv the fourth place is free. The copy underneath holds 21 at index 3.](../../../assets/illustrations/office-video/album-last-place-desk.png)

## 2. Save `last-place.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("exhibit.csv", &book) != 0) return 1;
    struct Picture ramp = {21, "Side ramp"};

    if (find_id(&book, ramp.id)) {
        puts("Picture already listed");
        return 1;
    }
    if (book.count >= PLACES) {
        puts("Sheet full");
        return 1;
    }
    size_t slot = book.count;
    book.items[slot] = ramp;
    ++book.count;
    printf("Index %zu: %s\n", slot, book.items[slot].title);
    printf("%zu pictures\n", book.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-place.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o last-place.exe
.\last-place.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-place.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o last-place
./last-place
```

## 4. Check the result

Compare your terminal with this example.

```text
Index 3: Side ramp
4 pictures
```

`PLACES` is the four-place limit in `sheet.h`. When both checks succeed, the assignment copies the number and title into the spare place. `++book.count` adds one to the number of occupied places. It doesn’t change the array’s size.

![The editor stores the new record at the old count before increasing it.](../../../assets/illustrations/office-video/album-last-place-result.png)

## 5. Try one change

Use `walk.csv` instead and compile again. This time expect `Sheet full` and a return value of 1. Reopen the file as text. It still contains all four original rows. Both runs worked with a copy in memory.

[Previous](01-four-places.md) · [Next](03-same-number.md) · [Course contents](index.md) · [Office conversation 202](../../../videos/scripts/meet-umicom/202-last-place.md)
