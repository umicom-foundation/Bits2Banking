<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/28-close-gap.md

PURPOSE:
Copy following records towards the front in order before reducing the count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Close a gap in the middle of a sheet

There are four pictures. We want the first, third and fourth. Simply stopping after three would omit the last photograph. The second position has to be filled first.

## 1. Find the first gap

Draw the numbers 12, 5, 8, 17. Circle 5 and write it separately. Copy 8 over 5. Then copy 17 over the old 8. Put a line through the final box on paper. Three records now remain in the same relative order.

![The second picture is omitted. East entry and Lift keep their order.](../../../assets/illustrations/office-video/album-close-gap-desk.png)

## 2. Save `close-gap.c`

Use the [practice folder and support files](00-files.md). Use the original CSV reader.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    size_t gap = 1;
    if (gap >= book.count || book.items[gap].id != 5) {
        puts("Check the selected page");
        return 1;
    }
    struct Picture held = book.items[gap];
    for (size_t i = gap; i + 1 < book.count; ++i) {
        printf("Copy %zu to %zu\n", i + 1, i);
        book.items[i] = book.items[i + 1];
    }
    --book.count;
    printf("Set aside %s\n", held.title);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra close-gap.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o close-gap.exe
.\close-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra close-gap.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o close-gap
./close-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
Copy 2 to 1
Copy 3 to 2
Set aside Loading bay
12  West door
8  East entry
17  Lift
```

We work from the gap towards the end. Each source is read before the next copy overwrites it. Notice `i + 1 < book.count`. This checks the place we’re about to read. The loop never needs a record beyond the last one.

![Two forward steps move the last two pictures into place.](../../../assets/illustrations/office-video/album-close-gap-result.png)

## 5. Try one change

Use `exhibit.csv` with the same gap and ID check. Expect `Check the selected page`. Number 5 has moved to the first position. How could the computer find it for us?

[Previous](27-shorter-list.md) · [Next](29-select-picture.md) · [Course contents](index.md) · [Office conversation 226](../../../videos/scripts/meet-umicom/226-close-gap.md)
