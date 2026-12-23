<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/32-check-positions.md

PURPOSE:
Check removal at every index and rejection at the end and in an empty list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check every removal position

Use a fresh five-element list for each request. Check the five valid indexes, the first invalid index and an empty list. Write down what should happen before reading the comparison.

## 1. Predict the surviving rows

For a valid removal, elements before the selected index keep their earlier indexes. Those at or after the gap come from one place to the right in the original. For a refused request, every earlier element should still be there.

![Count the cases. Five records     index 5         refuse](../../../assets/illustrations/c-workshop/score-series/grow-32-trace.svg)

## 2. Read `remove-cases.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-remove.h](../../../labs/native/score-series/list-remove.h) and [list-remove.c](../../../labs/native/score-series/list-remove.c)

Save [remove-cases.c](../../../labs/native/score-series/remove-cases.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list empty = {0};
    struct result removed;
    int failures = take_out(&empty, 0, &removed);
    for (size_t at = 0; at <= 5; ++at) {
        struct list list = {0};
        if (!sample(&list, 5))
            return 2;
        struct result before[5];
        for (size_t i = 0; i < 5; ++i)
            before[i] = list.rows[i];
        int ok = take_out(&list, at, &removed);
        int right = ok == (at < 5) && list.count == (at < 5 ? 4u : 5u);
        if (ok && at < 5)
            right = right && removed.position == before[at].position &&
                    removed.score == before[at].score;
        for (size_t i = 0; right && i < list.count; ++i) {
            size_t j = i < at ? i : i + 1;
            if (list.rows[i].position != before[j].position ||
                list.rows[i].score != before[j].score)
                right = 0;
        }
        failures += !right;
        release(&list);
    }
    printf("Seven cases, failures: %d\n", failures);
    return failures != 0;
}
```

The program keeps the original values independently. It checks the removed record, the new count and each surviving position and score. The empty-list request runs before the loop. The other six cases run from index 0 through index 5.

## 3. Build and check the result

Choose one terminal in the folder containing `remove-cases.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra remove-cases.c score-pair.c result-list.c sample-list.c list-remove.c -o remove-cases.exe
.\remove-cases.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra remove-cases.c score-pair.c result-list.c sample-list.c list-remove.c -o remove-cases
./remove-cases
echo $?
```

![Try a deliberately wrong count. Seven cases, failures: 5](../../../assets/illustrations/c-workshop/score-series/grow-32-result.svg)

In a practice copy change the expected count from `4u` to `3u`. Expect five failures. The count check prevents a false comparison of rows. Restore `4u` before continuing. If only a last-row case fails, trace the zero-length tail.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](31-put-it-back.md) · [Episode 230](../../../videos/scripts/meet-umicom/230-check-positions.md) · [Next](33-reception.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the outcome, length and complete ID order for six small proofs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the edges of the list

Two guides can have three pages each and show different pictures. Give the reviewer the expected picture numbers in order. That lets the program spot a missing lift even if the count is right.

## 1. Write down the order you expect

Cover the answers in the right column. If we hold picture 8, which three pictures should remain? Now try a guide with just one picture. Decide what ought to happen if someone asks for that same picture a second time.

![Removing 8 should leave 12, 5 and 17 in that order.](../../../assets/illustrations/office-video/album-check-positions-desk.png)

## 2. Save `check-positions.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

struct Case {
    size_t start;
    int id;
    int result;
    size_t left;
    int order[PLACES];
};

int main(void)
{
    struct Sheet original;
    if (load_csv_sheet("walk.csv", &original) != 0 ||
        original.count != PLACES) return 1;
    const struct Case cases[] = {
        {4, 12, 1, 3, {5, 8, 17}},
        {4,  8, 1, 3, {12, 5, 17}},
        {4, 17, 1, 3, {12, 5, 8}},
        {4, 42, 0, 4, {12, 5, 8, 17}},
        {1, 12, 1, 0, {0}},
        {0, 12, 0, 0, {0}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        struct Sheet draft = original;
        struct Cut held;
        draft.count = test->start;
        int result = set_aside(&draft, test->id, &held);
        int ok = result == test->result && draft.count == test->left;
        if (ok && result == 1)
            ok = held.picture.id == test->id;
        for (size_t j = 0; ok && j < test->left; ++j)
            ok = draft.items[j].id == test->order[j];
        printf("Case %zu  %s\n", i + 1, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-positions.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-positions.exe
.\check-positions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-positions.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o check-positions
./check-positions
```

## 4. Check the result

Compare your terminal with this example.

```text
Case 1  OK
Case 2  OK
Case 3  OK
Case 4  OK
Case 5  OK
Case 6  OK
```

Each row describes a fresh copy. The last two rows use only the first picture and then no active pictures. The zero in braces fills unused array cells. When `left` is zero, the comparison loop reads none of them. The program checks the picture numbers, not the text of each caption.

![One successful cut and one unsuccessful search both end at zero pictures.](../../../assets/illustrations/office-video/album-check-positions-result.png)

## 5. Try one change

Change the expected order in the second row to `{12, 17, 5}`. Rebuild and predict which line changes. If case 2 still says OK, check the folder and the build messages. Put the correct order back when you finish.

[Previous](31-put-it-back.md) · [Next](../../../simple-steps/reuse-a-place.md) · [Course contents](index.md) · [Office conversation 230](../../../videos/scripts/meet-umicom/230-check-positions.md)

[Next project · Find a photograph by title](33-reception.md)

-->
