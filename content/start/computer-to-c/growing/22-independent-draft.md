<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/22-independent-draft.md

PURPOSE:
Change a score in a second allocation and inspect the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a draft its own array

In [the first editing exercise](../editing/01-preview.md), a structure held two integers. The list now holds a pointer to an allocated array. What would a simple assignment copy?

## 1. Draw the two owners

Copying a pointer copies an address. Both list structures would refer to the same storage. A change through either pointer would affect the same records. Releasing both as independent owners would also be incorrect.

![Compare the two allocations. Only the draft’s first score becomes 72.](../../../assets/illustrations/c-workshop/score-series/grow-22-trace.svg)

## 2. Read `independent-results.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-copy.h](../../../labs/native/score-series/list-copy.h) and [list-copy.c](../../../labs/native/score-series/list-copy.c)

Save [independent-results.c](../../../labs/native/score-series/independent-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-copy.h"
#include <stdio.h>

int main(void)
{
    struct list original = {0}, draft = {0};
    if (!sample(&original, 5))
        return 1;
    if (!duplicate_list(&original, &draft)) {
        release(&original);
        return 1;
    }
    draft.rows[0].score = 72;
    printf("First scores: %d and %d\n", original.rows[0].score, draft.rows[0].score);
    int ok = original.rows[0].score == 33;
    release(&draft);
    release(&original);
    return !ok;
}
```

The function `duplicate_list` reserves separate space and copies each result. It replaces the destination only after preparing the copy. The first score in the draft becomes 72. The original should still start with 33.

### How `list-copy.c` works

Copy each record into independent storage. Apply both additions there before replacing the original list.

#### list-copy.h

```c
#ifndef BTB_LIST_COPY_H
#define BTB_LIST_COPY_H
#include "result-list.h"

int duplicate_list(const struct list *source, struct list *out);
int add_two(struct list *list, struct result first, struct result second);
#endif
```

#### list-copy.c

```c
#include "list-copy.h"

int duplicate_list(const struct list *source, struct list *out)
{
    struct list draft = {0};
    if (!reserve(&draft, source->count))
        return 0;
    for (size_t i = 0; i < source->count; ++i)
        draft.rows[i] = source->rows[i];
    draft.count = source->count;
    release(out);
    *out = draft;
    return 1;
}

int add_two(struct list *list, struct result first, struct result second)
{
    struct list draft = {0};
    if (!duplicate_list(list, &draft))
        return 0;
    if (insert(&draft, draft.count, first) != ADDED ||
        insert(&draft, draft.count, second) != ADDED) {
        release(&draft);
        return 0;
    }
    release(list);
    *list = draft;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `independent-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra independent-results.c score-pair.c result-list.c sample-list.c list-copy.c -o independent-results.exe
.\independent-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra independent-results.c score-pair.c result-list.c sample-list.c list-copy.c -o independent-results
./independent-results
echo $?
```

![Read each first element. First scores: 33 and 72](../../../assets/illustrations/c-workshop/score-series/grow-22-result.svg)

Change the draft’s first score to 100. Check the original again. To explain why the two calls to `release` are correct, point to the separate allocation made for the draft. Never try to free one allocation twice as an experiment.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](21-proof-values.md) · [Episode 222](../../../videos/scripts/meet-umicom/222-independent-draft.md) · [Next](23-two-arrivals.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Build an independent draft and show that editing its first caption cannot change the original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a draft that owns its own records

In episode 165 we could copy a single picture with one assignment. Its title is an array inside the picture. Our album holds a pointer to a separate block. Assigning the album alone would leave two pointers to the same pictures.

## 1. Compare two kinds of copy

Read [the draft helper](00-files.md#album-copyc). `copy_album` fills a new album with complete records. It transfers ownership only after all the insertions succeed. Use two distinct album variables, each initialised with `{0}`.

![The picture contains a title array. The album contains an address.](../../../assets/illustrations/office-video/album-independent-draft-desk.png)

## 2. Save `independent-draft.c`

Use the [practice folder and support files](00-files.md). Also include [the draft helper](00-files.md#album-copyh).

```c
#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album first = {0}, draft = {0};
    size_t line;
    if (load_album("five-views.csv", &first, &line) != READ_OK) return 1;
    if (!copy_album(&first, &draft)) {
        release_album(&first);
        return 1;
    }
    draft.items[0].title[0] = 'B';
    printf("Draft: %s\n", draft.items[0].title);
    release_album(&draft);
    printf("Original: %s\n", first.items[0].title);
    release_album(&first);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra independent-draft.c album-copy.c album-file.c album.c csv-picture.c record.c -o independent-draft.exe
.\independent-draft.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra independent-draft.c album-copy.c album-file.c album.c csv-picture.c record.c -o independent-draft
./independent-draft
```

## 4. Check the result

Compare your terminal with this example.

```text
Draft: Best door
Original: West door
```

The one-letter change is deliberate. The original is read after the draft has been released. Each album releases its own storage exactly once. A pointer to a record inside a released album must never be used again.

![Changing a B in the draft leaves the W in the original.](../../../assets/illustrations/office-video/album-independent-draft-result.png)

## 5. Try one change

Change the first letter to `'T'` and predict the two titles. Expect Test door and West door. Which line makes the two copies independent? Find the call to `insert_photo` inside `copy_album`.

[Previous](21-proof-values.md) · [Next](23-two-arrivals.md) · [Course contents](index.md) · [Office conversation 222](../../../videos/scripts/meet-umicom/222-independent-draft.md)

-->
