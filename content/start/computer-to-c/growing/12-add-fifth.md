<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/12-add-fifth.md

PURPOSE:
Add a zero score to four occupied elements and report the new capacity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a fifth score to the list

The first four positions are in use. Add position 5 with a score of zero. The new record has a valid position and a score within the permitted range.

## 1. Trace the insert call

The helper `sample` prepares a separate list for each run. Its first four additions leave four elements in use. Passing `list.count` as the insertion index requests a new element at the end.

![Trace the fifth result. Write index       4         capacity 8](../../../assets/illustrations/c-workshop/score-series/grow-12-trace.svg)

## 2. Read `append-result.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [append-result.c](../../../labs/native/score-series/append-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    printf("Before: %zu of %zu\n", list.count, list.capacity);
    enum outcome status = insert(&list, list.count, (struct result){5, 0});
    if (status == ADDED)
        printf("After: %zu of %zu\n", list.count, list.capacity);
    release(&list);
    return status != ADDED;
}
```

The insertion checks the row, the position and the storage before assigning the record. It increases the count once. Zero is a score. The separate count tells the program whether the element belongs to the list.

### How `sample-list.c` works

Start each exercise with a fresh list. Notice how the helper releases the list if it cannot prepare all the requested entries.

#### sample-list.h

```c
#ifndef BTB_SAMPLE_LIST_H
#define BTB_SAMPLE_LIST_H
#include "result-list.h"

/* Supply an empty list and a count from zero to seven. */
int sample(struct list *out, size_t count);
#endif
```

#### sample-list.c

```c
#include "sample-list.h"

int sample(struct list *out, size_t count)
{
    const struct result source[] = {
        {3, 33}, {1, 72}, {2, 73}, {4, 100}, {5, 0}, {6, 72}, {7, 33}
    };
    if (count > sizeof source / sizeof source[0] || out->rows)
        return 0;
    for (size_t i = 0; i < count; ++i)
        if (insert(out, out->count, source[i]) != ADDED) {
            release(out);
            return 0;
        }
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `append-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra append-result.c score-pair.c result-list.c sample-list.c -o append-result.exe
.\append-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra append-result.c score-pair.c result-list.c sample-list.c -o append-result
./append-result
echo $?
```

![Look at both numbers. After: 5 of 8](../../../assets/illustrations/c-workshop/score-series/grow-12-result.svg)

Change position 5 to 4. The request now repeats an existing position. Expect only the first message and status 1. Restore position 5 and check for five used elements and room for eight.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](11-reserve-only.md) · [Episode 212](../../../videos/scripts/meet-umicom/212-add-fifth.md) · [Next](13-insert-before.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Append the four original records and the waiting photograph to a growing album.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
