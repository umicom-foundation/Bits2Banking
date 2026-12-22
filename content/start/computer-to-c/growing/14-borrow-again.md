<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/14-borrow-again.md

PURPOSE:
Save a picture number and repeat the lookup after an operation that may move the storage.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
