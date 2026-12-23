<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/02-last-place.md

PURPOSE:
Write one complete result in the last available array element.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write the last available element

Declare four elements this time. Keep the same three results. The new record is position 4 with a score of 100. Which index is still available?

## 1. Locate the unused element

The declaration `rows[4]` sets the capacity at four. The variable `count` starts at three because we have three results. In an array filled from the beginning, the first unused index is equal to the count.

![Find the next index. Write          3,33     1,72     2,73      4,100](../../../assets/illustrations/c-workshop/score-series/grow-02-trace.svg)

## 2. Read `last-element.c`

Save [last-element.c](../../../labs/native/score-series/last-element.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[4] = {{3, 33}, {1, 72}, {2, 73}};
    size_t count = 3;
    size_t capacity = sizeof rows / sizeof rows[0];
    struct result next = {4, 100};

    if (count >= capacity)
        return 1;
    rows[count] = next;
    printf("Wrote index %zu: %d,%d\n", count, rows[count].position, rows[count].score);
    ++count;
    printf("Count: %zu\n", count);
    return 0;
}
```

Check for room before touching the destination. Copy the complete structure into `rows[count]`. Print the index while it still refers to the new row. Then increase the count. The table now contains four scores.

## 3. Build and check the result

Choose one terminal in the folder containing `last-element.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra last-element.c -o last-element.exe
.\last-element.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra last-element.c -o last-element
./last-element
echo $?
```

![Check the order of operations. Wrote index 3: 4,100](../../../assets/illustrations/c-workshop/score-series/grow-02-result.svg)

Change the declared capacity to three and keep the three original records. The program should return 1 before either message appears. Restore four elements afterwards. Never increase the count first and then write at that new index.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](01-four-places.md) · [Episode 202](../../../videos/scripts/meet-umicom/202-last-place.md) · [Next](03-same-number.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Append one checked record and increase the count only after storing it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
