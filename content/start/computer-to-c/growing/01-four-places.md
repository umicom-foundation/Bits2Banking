<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/01-four-places.md

PURPOSE:
Read the count and capacity of a four-place array before deciding whether another record fits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the places on a full sheet

The visitor guide shows the lift. A visitor has asked how to reach it from the pavement. Sara has a photograph of the side ramp. Can we add it without losing one of the other four pictures?

## 1. Lay out the proof

Open `walk.csv` from [the practice folder](00-files.md). Read the four lines below the heading. Write 0, 1, 2 and 3 beside them. Each of these positions, or *indices*, holds one record. The **count** is how many records we’re using. The **capacity** is how many the array can hold.

![Four occupied places numbered zero to three and a separate photograph of a ramp.](../../../assets/illustrations/office-video/album-four-places-desk.png)

## 2. Save `four-places.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;

    size_t capacity = sizeof book.items / sizeof book.items[0];
    printf("Used %zu of %zu\n", book.count, capacity);
    if (book.count >= capacity) {
        puts("Keep the new photograph aside");
    } else {
        printf("Next index %zu\n", book.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra four-places.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o four-places.exe
.\four-places.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra four-places.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o four-places
./four-places
```

## 4. Check the result

Compare your terminal with this example.

```text
Used 4 of 4
Keep the new photograph aside
```

`sizeof book.items` measures the whole array in bytes. Divide by the size of one record to get four places. We can do this here because `items` is an array inside the sheet. The value 4 is the number of places. Index 4 would be outside them.

![All four elements are occupied, so the fifth record waits.](../../../assets/illustrations/office-video/album-four-places-result.png)

## 5. Try one change

Replace `walk.csv` with `exhibit.csv` in the program. Save and compile again. You should see `Used 3 of 4` followed by `Next index 3`. Both files load into the same type of sheet. Why did only the first number change? Return to `walk.csv` for the full guide.

[Previous](00-files.md) · [Next](02-last-place.md) · [Course contents](index.md) · [Office conversation 201](../../../videos/scripts/meet-umicom/201-four-places.md)
