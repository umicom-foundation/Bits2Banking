<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/31-put-it-back.md

PURPOSE:
Restore a removed value at its saved index and compare the entire list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Restore a removed row at its earlier index

Remove the third record and then put it back. Compare all five records with an independent copy. The right number of records alone cannot prove that their order is correct.

## 1. Keep the index and the value

The structure `removed` holds the old position and score. The variable `at` holds the earlier array index. The restoration uses both. This works here because there is no other edit between the two operations.

![Compare two ways to put it back. Restore at 2   3   1   2   4   5](../../../assets/illustrations/c-workshop/score-series/grow-31-trace.svg)

## 2. Read `restore-result.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-remove.h](../../../labs/native/score-series/list-remove.h) and [list-remove.c](../../../labs/native/score-series/list-remove.c)

Save [restore-result.c](../../../labs/native/score-series/restore-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    struct result expected[5], removed;
    for (size_t i = 0; i < 5; ++i)
        expected[i] = list.rows[i];
    size_t at = 2;
    int same = take_out(&list, at, &removed) &&
               insert(&list, at, removed) == ADDED && list.count == 5;
    for (size_t i = 0; same && i < 5; ++i)
        if (expected[i].position != list.rows[i].position ||
            expected[i].score != list.rows[i].score)
            same = 0;
    printf("Restored in order: %d\n", same);
    release(&list);
    return !same;
}
```

The check first requires a successful removal, successful insertion and the expected count. It then compares each pair at the same index. A change of order produces a mismatch even when all the original values are still present.

## 3. Build and check the result

Choose one terminal in the folder containing `restore-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra restore-result.c score-pair.c result-list.c sample-list.c list-remove.c -o restore-result.exe
.\restore-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra restore-result.c score-pair.c result-list.c sample-list.c list-remove.c -o restore-result
./restore-result
echo $?
```

![Check the original order. Restored in order: 1](../../../assets/illustrations/c-workshop/score-series/grow-31-result.svg)

Change the second argument of `insert` from `at` to `list.count`. The saved row now goes at the end. Expect `Restored in order: 0` and status 1. Put `at` back and confirm the expected result returns to 1.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](30-space-for-ramp.md) · [Episode 229](../../../videos/scripts/meet-umicom/229-put-it-back.md) · [Next](32-check-positions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Restore a saved value at its former index before making any other change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Undo the last cut

Islam wants to see both versions on the same desk. She asks you to put the picture back exactly where you found it.

## 1. Keep the page number with the photograph

On paper, draw three occupied boxes and a fourth empty one. Leave room at index 1 for Loading bay. Draw the first arrow from the last occupied box into the empty box. Why start there?

![Three active entries and a saved picture from index 1.](../../../assets/illustrations/office-video/album-put-it-back-desk.png)

## 2. Save `put-it-back.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet proof;
    struct Cut held;
    if (load_csv_sheet("walk.csv", &proof) != 0) return 1;
    if (set_aside(&proof, 5, &held) != 1) return 1;

    /* Undo immediately, while the saved position still belongs to this edit. */
    if (held.index > proof.count || proof.count >= PLACES) return 1;
    for (size_t i = proof.count; i > held.index; --i) {
        printf("Move %zu to %zu\n", i - 1, i);
        proof.items[i] = proof.items[i - 1];
    }
    proof.items[held.index] = held.picture;
    ++proof.count;
    for (size_t i = 0; i < proof.count; ++i)
        printf("%d  %s\n", proof.items[i].id, proof.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra put-it-back.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o put-it-back.exe
.\put-it-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra put-it-back.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o put-it-back
./put-it-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Move 2 to 3
Move 1 to 2
12  West door
5  Loading bay
8  East entry
17  Lift
```

Copying backwards preserves the lift before East entry takes its place. When the loop reaches the saved index it stops. Reading `i - 1` is safe here because `i` must still be greater than the saved index to enter the loop.

![The rightmost move happens first, leaving space for Loading bay.](../../../assets/illustrations/office-video/album-put-it-back-result.png)

## 5. Try one change

Try cutting picture 17. There should be no move messages. Its old index equals the new count, so the first free place is already the right one.

[Previous](30-space-for-ramp.md) · [Next](32-check-positions.md) · [Course contents](index.md) · [Office conversation 229](../../../videos/scripts/meet-umicom/229-put-it-back.md)

-->
