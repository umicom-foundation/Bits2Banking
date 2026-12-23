<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/38-page-cases.md

PURPOSE:
Compare all nine legal moves with independent expected positions and scores.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check all nine moves in a three-row array

Imagine a function that always leaves the array alone and reports success. Moving a row and then moving it back would appear to restore the starting order. How could you expose the mistake?

## 1. Write an independent answer

There are three choices for the source and three for the destination. Write down all nine expected orders before calling the function. Include the three moves where the source and destination are equal.

![Predict the order independently. 1        123      213      231](../../../assets/illustrations/c-workshop/score-series/edit-38-trace.svg)

## 2. Read `row-cases.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [move-result.h](../../../labs/native/score-series/move-result.h) and [move-result.c](../../../labs/native/score-series/move-result.c)

Save [row-cases.c](../../../labs/native/score-series/row-cases.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "move-result.h"
#include <stdio.h>

int main(void)
{
    const int order[9][3] = {
        {1,2,3}, {2,1,3}, {2,3,1},
        {2,1,3}, {1,2,3}, {1,3,2},
        {3,1,2}, {1,3,2}, {1,2,3}
    };
    const int score[] = {72, 73, 33};
    int failures = 0;
    for (int from = 1; from <= 3; ++from) {
        for (int to = 1; to <= 3; ++to) {
            struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
            int k = (from - 1) * 3 + to - 1;
            int ok = move_row(&t, from, to) && t.count == 3;
            for (int i = 0; i < 3; ++i) {
                int key = order[k][i];
                if (t.rows[i].position != key || t.rows[i].score != score[key - 1])
                    ok = 0;
            }
            if (!ok) {
                printf("Check %d to %d\n", from, to);
                ++failures;
            }
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

The outer loop picks the source row. The inner loop picks the destination. Each case starts with a fresh table. We check each position and the score associated with that position. The expected table supplies the index for the score lookup.

## 3. Build and check the result

Choose one terminal in the folder containing `row-cases.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra row-cases.c results.c move-result.c -o row-cases.exe
.\row-cases.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra row-cases.c results.c move-result.c -o row-cases
./row-cases
echo $?
```

![Check the failure report. Check 1 to 3](../../../assets/illustrations/c-workshop/score-series/edit-38-result.svg)

In a copy of the expected table change the third order from `{2,3,1}` to `{1,2,3}`. Expect `Check 1 to 3` and one failure. Restore the correct order. A failure reported on a different row suggests the case number calculation needs attention.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](37-place-photo.md) · [Episode 199](../../../videos/scripts/meet-umicom/199-page-cases.md) · [Next](39-visitor-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check all sixteen source and destination pairs against an independently constructed order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every move on the four-page sheet

There are four choices of photograph. Each one can be requested on any of four pages, including its present page. That gives us sixteen cases. How will we decide what counts as a correct answer?

## 1. Find the answer without shifting

Draw four empty boxes. Put the chosen picture in its requested box first. Then read the original from left to right and put each remaining picture in the next empty box. This is a second way of finding the answer. It doesn’t use a shift or `memmove`.

![The lift occupies the second frame before any of the other pictures are placed.](../../../assets/illustrations/office-video/caption-page-cases-desk.png)

## 2. Save `page-cases.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md). Include both placement files.

```c
#include "csv-sheet.h"
#include "placement.h"
#include <string.h>

static int matches(const struct Sheet *first, const struct Sheet *trial,
                   size_t from, size_t to)
{
    if (trial->count != first->count) return 0;
    size_t next = 0;
    for (size_t i = 0; i < first->count; ++i) {
        size_t want;
        if (i == to) {
            want = from;
        } else {
            if (next == from) ++next;
            want = next++;
        }
        const struct Picture *a = &first->items[want];
        const struct Picture *b = &trial->items[i];
        if (a->id != b->id || strcmp(a->title, b->title) != 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    struct Sheet first;
    if (load_csv_sheet("walk.csv", &first) != 0) return 1;
    size_t tried = 0, wrong = 0;
    for (size_t from = 0; from < first.count; ++from) {
        for (size_t to = 0; to < first.count; ++to) {
            struct Sheet trial = first;
            int id = first.items[from].id;
            enum Placement want = from == to ? IN_PLACE : MOVED;
            enum Placement got = place_picture(&trial, id, to + 1);
            ++tried;
            if (want != got || !matches(&first, &trial, from, to)) {
                printf("Check ID %d on page %zu\n", id, to + 1);
                ++wrong;
            }
        }
    }
    printf("%zu requests, %zu differences\n", tried, wrong);
    return wrong != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra page-cases.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-cases.exe
.\page-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra page-cases.c placement.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-cases
./page-cases
```

## 4. Check the result

Compare your terminal with this example.

```text
16 requests, 0 differences
```

Each trial starts with a fresh copy of the same original. In `matches`, `next` advances once for each ordinary picture and skips the selected one. It never has to supply more than the other three pictures. We check both the number and the caption on every page.

![A four by four grid shows four unchanged positions on the diagonal.](../../../assets/illustrations/office-video/caption-page-cases-result.png)

## 5. Try one change

In your copy, change the fourth argument of `matches` from `to` to `from` in the call. You’re now expecting the old order on every trial. Only the four requests that leave the picture in place should agree. Expect twelve differences. Restore the call and recompile.

[Previous](37-place-photo.md) · [Next](39-visitor-proof.md) · [Course contents](index.md) · [Office conversation 199](../../../videos/scripts/meet-umicom/199-page-cases.md)

-->
