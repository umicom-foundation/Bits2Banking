<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/14-borrow-again.md

PURPOSE:
Find a selected position again after a resize and a shift.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the same position after a change

Find position 1 in the four-element list. Insert another record before it. What can change even if the score remains 72?

## 1. Keep the position number

A successful resize ends the lifetime of the old allocation. A pointer into it must no longer be used. Even when the allocation stays in place, shifting the rows can put another record at an old index.

![Keep the key and repeat the lookup. After insertion          index 2    score 72](../../../assets/illustrations/c-workshop/score-series/grow-14-trace.svg)

## 2. Read `locate-again.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [locate-again.c](../../../labs/native/score-series/locate-again.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    int position = 1;
    printf("Earlier index: %zu\n", locate(&list, position));
    int ok = insert(&list, 1, (struct result){5, 0}) == ADDED;
    size_t index = locate(&list, position);
    if (ok && index < list.count)
        printf("New index: %zu  Score: %d\n", index, list.rows[index].score);
    else
        ok = 0;
    release(&list);
    return !ok;
}
```

The program stores the integer position. It calls `locate` again after insertion and checks the new index against the current count. This function returns the count when it cannot find the position.

## 3. Build and check the result

Choose one terminal in the folder containing `locate-again.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra locate-again.c score-pair.c result-list.c sample-list.c -o locate-again.exe
.\locate-again.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra locate-again.c score-pair.c result-list.c sample-list.c -o locate-again
./locate-again
echo $?
```

![Check the selected score. New index: 2  Score: 72](../../../assets/illustrations/c-workshop/score-series/grow-14-result.svg)

Insert the new result at the end instead. The index of position 1 should stay at 1. You still need a fresh lookup if the storage was resized. Never test this by reading a pointer from the old allocation.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](13-insert-before.md) · [Episode 214](../../../videos/scripts/meet-umicom/214-borrow-again.md) · [Next](15-refuse-space.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Save a picture number and repeat the lookup after an operation that may move the storage.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a record again after the album changes

You’ve located the photograph of the lift. Now a new picture arrives. An insertion can change which record occupies a slot. A successful resize also ends the lifetime of the old allocation. Either change matters if you’re holding a pointer.

## 1. Keep the number

Look at `album_find`. The returned address belongs to the album. We call it a borrowed pointer because the caller must leave ownership with the album. Take a copy of the ID while the pointer is valid. Use the ID for the next search.

![The same index now holds a different photograph.](../../../assets/illustrations/office-video/album-borrow-again-desk.png)

## 2. Save `borrow-again.c`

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
    const struct Picture *chosen = album_find(&book, 17);
    if (!chosen) {
        release_album(&book);
        return 1;
    }
    int saved_id = chosen->id;
    printf("Selected %s\n", chosen->title);

    /* The insertion can replace the block. Search again by value. */
    struct Picture ramp = {21, "Side ramp"};
    if (insert_photo(&book, 3, ramp) != ADDED) {
        release_album(&book);
        return 1;
    }
    const struct Picture *again = album_find(&book, saved_id);
    if (!again) {
        release_album(&book);
        return 1;
    }
    printf("Index 3 is now %s\n", book.items[3].title);
    printf("Still selected %d: %s\n", again->id, again->title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra borrow-again.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o borrow-again.exe
.\borrow-again.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra borrow-again.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o borrow-again
./borrow-again
```

## 4. Check the result

Compare your terminal with this example.

```text
Selected Lift
Index 3 is now Side ramp
Still selected 17: Lift
```

After the call there’s no use of `chosen`, even to compare addresses. The new search starts at the album’s current storage. We can read `again` after checking for a match and before releasing the album.

![The selected ID remains 17 even though the original position changed.](../../../assets/illustrations/office-video/album-borrow-again-result.png)

## 5. Try one change

Change the first lookup to picture 5. The selected title should be Loading bay both times. Its printed page has stayed the same. We still perform the lookup again after the resize.

[Previous](13-insert-before.md) · [Next](15-refuse-space.md) · [Course contents](index.md) · [Office conversation 214](../../../videos/scripts/meet-umicom/214-borrow-again.md)

-->
