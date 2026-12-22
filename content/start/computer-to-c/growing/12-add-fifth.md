<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/12-add-fifth.md

PURPOSE:
Append the four original records and the waiting photograph to a growing album.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add the fifth picture to a growing album

We’ve kept the photograph of the ramp beside the approved list. It’s time to add it. The old sheet can still read the four originals. A separate album can take more.

## 1. Follow the fifth call

Open `insert_photo` in [album.c](00-files.md#albumc). Read the two checks at the top. For an append we ask for index `book.count`. Before writing at that index the function checks that the number is new and makes room if necessary.

![The four fixed places appear above a growing album with five pictures and three free places.](../../../assets/illustrations/office-video/album-add-fifth-desk.png)

## 2. Save `add-fifth.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    printf("Before %zu of %zu\n", book.count, book.capacity);
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, book.count, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    printf("After %zu of %zu\n", book.count, book.capacity);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth.exe
.\add-fifth.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth
./add-fifth
```

## 4. Check the result

Compare your terminal with this example.

```text
Before 4 of 4
After 5 of 8
12  West door
5  Loading bay
8  East entry
17  Lift
21  Side ramp
```

The first insertion asks for four places. The next three fit. On the fifth, `reserve_places` is asked for eight. Only after it succeeds is index 4 available. The display loop stops at the count because there’s nothing to read from the three spare places.

![The fifth entry appears after Lift with three unused places.](../../../assets/illustrations/office-video/album-add-fifth-result.png)

## 5. Try one change

Change the input to `exhibit.csv` and compile. Predict both counts. You should see `Before 3 of 4` and `After 4 of 4`. The same call can succeed without asking for more memory.

[Previous](11-reserve-only.md) · [Next](13-insert-before.md) · [Course contents](index.md) · [Office conversation 212](../../../videos/scripts/meet-umicom/212-add-fifth.md)
