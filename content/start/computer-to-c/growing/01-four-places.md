<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/01-four-places.md

PURPOSE:
Distinguish a count of three from the last usable subscript of two.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check whether an array is full

At the end of [the last exercise](../editing/39-visitor-proof.md) the records were in the order `3,33` then `1,72` then `2,73`. Suppose a fourth score arrives. Point to the element where you would store it.

## 1. Count from zero

An element is one item in an array. This array holds three structures. Each structure contains an original position and a score. The count tells us how many elements are in use. The capacity tells us how many can fit. Here both are three. The last index is two.

![Count the elements. Three elements in use. No element at index 3.](../../../assets/illustrations/c-workshop/score-series/grow-01-trace.svg)

## 2. Read `full-array.c`

Save [full-array.c](../../../labs/native/score-series/full-array.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    size_t count = 3;
    size_t capacity = sizeof rows / sizeof rows[0];

    printf("Count: %zu  Capacity: %zu\n", count, capacity);
    for (size_t i = 0; i < count; ++i)
        printf("Index %zu: %d,%d\n", i, rows[i].position, rows[i].score);
    if (count == capacity)
        puts("No free element");
    return 0;
}
```

The compiler knows the size of this array in bytes. Divide that size by the size of one element to find the capacity. This works here because `rows` is the actual array. Inside a function receiving a pointer to the first element, pass the capacity separately.

## 3. Build and check the result

Choose one terminal in the folder containing `full-array.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra full-array.c -o full-array.exe
.\full-array.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra full-array.c -o full-array
./full-array
echo $?
```

![Read the last valid index. No free element](../../../assets/illustrations/c-workshop/score-series/grow-01-result.svg)

Find the score at index 1 before you run the program. It is 72. If you expected 33, look again at the index on the first line. To check for room, compare the count with the capacity. Do not try to write at index 3 in this array.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](00-files.md) · [Episode 201](../../../videos/scripts/meet-umicom/201-four-places.md) · [Next](02-last-place.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the count and capacity of a four-place array before deciding whether another record fits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
