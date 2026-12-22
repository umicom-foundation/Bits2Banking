<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/16-unchanged-book.md

PURPOSE:
Compare fields, order, count and capacity after three refused requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check what a refused request left behind

Four rows can still be the wrong four rows. Use the separately loaded sheet as an independent reference. Check that each number still has the same title and appears on the same page.

## 1. Keep an independent original

The first request repeats the last ID, 17. The second asks for index 5 when the last legal insertion point is 4. The third asks for too many places. After each request compare the result code and the contents. Don’t copy an Album to make a backup. Two copies of its pointer would share one block.

![The first caption begins with B in the changed copy. Both lists contain four rows.](../../../assets/illustrations/office-video/album-unchanged-book-desk.png)

## 2. Save `unchanged-book.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"
#include <string.h>

static int unchanged(const struct Sheet *source, const struct Album *book,
                     size_t places)
{
    if (source->count != book->count || book->capacity != places) return 0;
    for (size_t i = 0; i < source->count; ++i) {
        const struct Picture *a = &source->items[i];
        const struct Picture *b = &book->items[i];
        if (a->id != b->id || strcmp(a->title, b->title) != 0) return 0;
    }
    return 1;
}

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
    size_t places = book.capacity;
    struct Picture ramp = {21, "Side ramp"};
    int failures = 0;
    if (insert_photo(&book, 0, source.items[source.count - 1]) != REPEATED ||
        !unchanged(&source, &book, places)) ++failures;
    if (insert_photo(&book, book.count + 1, ramp) != BAD_POSITION ||
        !unchanged(&source, &book, places)) ++failures;
    if (reserve_places(&book, 1000) ||
        !unchanged(&source, &book, places)) ++failures;
    printf("3 refusals, %d failures\n", failures);
    release_album(&book);
    return failures != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra unchanged-book.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o unchanged-book.exe
.\unchanged-book.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra unchanged-book.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o unchanged-book
./unchanged-book
```

## 4. Check the result

Compare your terminal with this example.

```text
3 refusals, 0 failures
```

The unchanged check compares values. Checking only the addresses could miss a changed title in the same memory. A different reply or a mismatch makes that case fail. The expression after `||` runs only when the first check is false.

![A deliberate title change affects all three comparisons.](../../../assets/illustrations/office-video/album-unchanged-book-result.png)

## 5. Try one change

Immediately before the first refusal in your copy, put `book.items[0].title[0] = 'B';`. All three comparisons should now report a failure because they share that altered starting list. Restore the original and compile again.

[Previous](15-refuse-space.md) · [Next](17-ask-photo.md) · [Course contents](index.md) · [Office conversation 216](../../../videos/scripts/meet-umicom/216-unchanged-book.md)
