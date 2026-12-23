<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/28-close-gap.md

PURPOSE:
Move the remaining rows left after taking out the middle element.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Close a gap in the middle of an array

Start in the order `3, 1, 2, 4, 5`. Take out the element at index 2. Keep its position and score separately. How many records follow it?

## 1. Count the tail

There are five used elements. Two precede the selected record and one is the record itself. Two remain after it. The expression `count - index - 1` gives this number once the index has been checked.

![Count the rows to move. After             3     1     4     5     -](../../../assets/illustrations/c-workshop/score-series/grow-28-trace.svg)

## 2. Read `close-result-gap.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-remove.h](../../../labs/native/score-series/list-remove.h) and [list-remove.c](../../../labs/native/score-series/list-remove.c)

Save [close-result-gap.c](../../../labs/native/score-series/close-result-gap.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    struct result removed;
    int ok = take_out(&list, 2, &removed);
    if (ok) {
        printf("Removed: %d,%d\n", removed.position, removed.score);
        for (size_t i = 0; i < list.count; ++i)
            printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    }
    release(&list);
    return !ok;
}
```

The saved record goes into a separate variable. The ranges overlap, so `memmove` shifts the remaining rows one place left. The function decreases the count after the shift. Removing the last element skips the copy.

### How `list-remove.c` works

Save the selected record, move the following records left and reduce the count. The allocation remains available.

#### list-remove.h

```c
#ifndef BTB_LIST_REMOVE_H
#define BTB_LIST_REMOVE_H
#include "result-list.h"

/* Supply a separate result object outside the list. */
int take_out(struct list *list, size_t index, struct result *removed);
#endif
```

#### list-remove.c

```c
#include "list-remove.h"
#include <string.h>

int take_out(struct list *list, size_t index, struct result *removed)
{
    if (index >= list->count)
        return 0;
    *removed = list->rows[index];
    size_t tail = list->count - index - 1;
    if (tail)
        memmove(&list->rows[index], &list->rows[index + 1],
                tail * sizeof *list->rows);
    --list->count;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `close-result-gap.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra close-result-gap.c score-pair.c result-list.c sample-list.c list-remove.c -o close-result-gap.exe
.\close-result-gap.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra close-result-gap.c score-pair.c result-list.c sample-list.c list-remove.c -o close-result-gap
./close-result-gap
echo $?
```

![Inspect the saved row. Removed: 2,73](../../../assets/illustrations/c-workshop/score-series/grow-28-result.svg)

Try index 4. Expect the removed record to be `5,0`. Try index 5. It is just beyond the last element. The program should return 1 without printing an uninitialised result.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](27-shorter-list.md) · [Episode 226](../../../videos/scripts/meet-umicom/226-close-gap.md) · [Next](29-select-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy following records towards the front in order before reducing the count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
