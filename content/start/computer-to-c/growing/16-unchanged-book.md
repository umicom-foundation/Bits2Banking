<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/16-unchanged-book.md

PURPOSE:
Compare the storage and every field after a refused capacity request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the contents after a refusal

Keep a copy of every position and score before requesting more space. A program could keep the right count and still change a value or mix up the order.

## 1. Compare one row at a time

Use a separate array of four structures. Each contains two integers, so assigning the structure copies both values. Record the capacity as well. After the refused request, compare the count and capacity before reading any elements.

![Check more than the count. Check position and score at each index.](../../../assets/illustrations/c-workshop/score-series/grow-16-trace.svg)

## 2. Read `check-refusal.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [check-refusal.c](../../../labs/native/score-series/check-refusal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    struct result before[4];
    for (size_t i = 0; i < 4; ++i)
        before[i] = list.rows[i];
    size_t capacity = list.capacity;
    int same = !reserve(&list, 100) &&
               list.count == 4 && list.capacity == capacity;
    for (size_t i = 0; same && i < 4; ++i)
        if (before[i].position != list.rows[i].position ||
            before[i].score != list.rows[i].score)
            same = 0;
    printf("Unchanged: %d\n", same);
    release(&list);
    return !same;
}
```

The loop runs only while `same` is true. It compares each stored position with the earlier position at that index, then compares the scores. One mismatch changes the result to 0.

## 3. Build and check the result

Choose one terminal in the folder containing `check-refusal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-refusal.c score-pair.c result-list.c sample-list.c -o check-refusal.exe
.\check-refusal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-refusal.c score-pair.c result-list.c sample-list.c -o check-refusal
./check-refusal
echo $?
```

![Try one wrong expectation. Unchanged: 0](../../../assets/illustrations/c-workshop/score-series/grow-16-result.svg)

Insert `before[0].score = 72;` just before the request in your practice copy. Expect `Unchanged: 0` and status 1. You changed the expected value. This demonstrates that the comparison can detect a disagreement. Remove the experimental line from your practice copy to repeat the original check.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](15-refuse-space.md) · [Episode 216](../../../videos/scripts/meet-umicom/216-unchanged-book.md) · [Next](17-ask-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare fields, order, count and capacity after three refused requests.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
