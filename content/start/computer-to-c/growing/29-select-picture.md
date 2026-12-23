<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/29-select-picture.md

PURPOSE:
Search for a position before removing its current row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a position before taking out a row

Look for original position 1 in our reordered list. The first record has position 3. Work out the correct index before calling `take_out`.

## 1. Use the result of the search

The function `locate` returns the current index when it finds the position. When it cannot find it, the function returns the count. The removal function checks the index before saving or moving anything.

![Find the position field. Score         33    72    73   100     0](../../../assets/illustrations/c-workshop/score-series/grow-29-trace.svg)

## 2. Read `take-position.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-remove.h](../../../labs/native/score-series/list-remove.h) and [list-remove.c](../../../labs/native/score-series/list-remove.c)

Save [take-position.c](../../../labs/native/score-series/take-position.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    size_t index = locate(&list, 1);
    struct result removed;
    int ok = take_out(&list, index, &removed);
    if (ok)
        printf("Removed position %d at index %zu\n", removed.position, index);
    printf("Count: %zu\n", list.count);
    release(&list);
    return !ok;
}
```

In the original order used here, position 1 is at index 1. Those two values agree by coincidence. Inspect the next experiment to see why the search is still needed.

## 3. Build and check the result

Choose one terminal in the folder containing `take-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra take-position.c score-pair.c result-list.c sample-list.c list-remove.c -o take-position.exe
.\take-position.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra take-position.c score-pair.c result-list.c sample-list.c list-remove.c -o take-position
./take-position
echo $?
```

![Check the count after removal. Removed position 1 at index 1](../../../assets/illustrations/c-workshop/score-series/grow-29-result.svg)

Request position 3. Expect index 0. Then request position 9. There is no such position, so only the count of five should appear. If the wrong record disappears, check that you passed the search result.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](28-close-gap.md) · [Episode 227](../../../videos/scripts/meet-umicom/227-select-picture.md) · [Next](30-space-for-ramp.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find a record by ID and close the gap with memmove.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
