<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/15-refuse-space.md

PURPOSE:
Use the catalogue limit to exercise a refusal while retaining four pictures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a refusal without using up memory

Every picture number is unique and must be between 1 and 999. Our album therefore refuses a request for a thousand places. We can predict this answer on any machine, without trying to run the computer out of memory.

## 1. Pick an impossible request

Read the checks in `reserve_places`. The limit is checked before `realloc`. Write down the number of records, capacity and first title you expect after the refusal. This exercise checks our limit branch. It doesn’t force a failure inside the allocator, the part of the C library that supplies the memory.

![A request for a thousand places exceeds the catalogue’s own limit.](../../../assets/illustrations/office-video/album-refuse-space-desk.png)

## 2. Save `refuse-space.c`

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
    int accepted = reserve_places(&book, 1000);
    printf("Accepted %d\n", accepted);
    printf("Kept %zu of %zu\n", book.count, book.capacity);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    release_album(&book);
    return accepted ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-space.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refuse-space.exe
.\refuse-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-space.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refuse-space
./refuse-space
```

## 4. Check the result

Compare your terminal with this example.

```text
Accepted 0
Kept 4 of 4
12  West door
5  Loading bay
8  East entry
17  Lift
```

The zero after Accepted means the request was refused. The program returns success because that refusal was the result we were looking for. The next exercise checks the contents of the records programmatically.

![The album rejects the request while retaining all four pictures.](../../../assets/illustrations/office-video/album-refuse-space-result.png)

## 5. Try one change

Use `reserve_places(&book, 4)`. The request should succeed without allocating anything. Expect `Accepted 1` and the same four pictures. The program now returns 1 because we left the original expectation in place. Restore 1000 afterwards.

[Previous](14-borrow-again.md) · [Next](16-unchanged-book.md) · [Course contents](index.md) · [Office conversation 215](../../../videos/scripts/meet-umicom/215-refuse-space.md)
