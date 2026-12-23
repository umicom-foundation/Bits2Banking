<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/28-combine.md

PURPOSE:
Combine independent changes while retaining the current row order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Combine changes at different positions

In the current table, position 1 changed to 73. In the incoming table, position 3 changed to 33. The current table also starts with position 3. Keep that order.

## 1. Start with the current table

Copy the current table to a draft. Visit its rows in sequence. For each original position find the matching entries in the other two tables. Check both indexes before reading the scores.

![Match by position. 3              72          72          33        33](../../../assets/illustrations/c-workshop/score-series/edit-28-trace.svg)

## 2. Read `merge-scores.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c)

Save [merge-scores.c](../../../labs/native/score-series/merge-scores.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    struct table base = {3, {{1, 72}, {2, 73}, {3, 72}}};
    struct table current = {3, {{3, 72}, {1, 73}, {2, 73}}};
    struct table incoming = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table draft = current;
    for (int i = 0; i < current.count; ++i) {
        int key = current.rows[i].position;
        int b = index_of(&base, key);
        int n = index_of(&incoming, key);
        if (b < 0 || n < 0)
            return 1;
        enum action act = decide(base.rows[b].score,
                                 current.rows[i].score, incoming.rows[n].score);
        if (act == CHECK)
            return 1;
        if (act == TAKE)
            draft.rows[i] = incoming.rows[n];
    }
    for (int i = 0; i < draft.count; ++i)
        printf("%d: %d\n", draft.rows[i].position, draft.rows[i].score);
    return 0;
}
```

Only `TAKE` needs an assignment. The copy already contains the correct score for `AGREE` and `KEEP`. If the decision is `CHECK`, stop before printing the draft. These three input tables each contain exactly one row for every position.

## 3. Build and check the result

Choose one terminal in the folder containing `merge-scores.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra merge-scores.c results.c resolve-score.c -o merge-scores.exe
.\merge-scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra merge-scores.c results.c resolve-score.c -o merge-scores
./merge-scores
echo $?
```

![Check the order and scores. 1: 73](../../../assets/illustrations/c-workshop/score-series/edit-28-result.svg)

Change the current score for position 3 from 72 to 73. Now both sides have changed the same score differently. Expect no table and status 1. Restore the 72 for the ordinary case.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](27-verdict.md) · [Episode 190](../../../videos/scripts/meet-umicom/190-combine.md) · [Next](29-resolution.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Apply agreed notes to a copy of the latest edition in its current order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the new cover and the extra photograph

The office has agreed on West door and added a photograph of the lift. If you make the final copy from the original three pictures, the lift will disappear. Decide which sheet should provide the order and which should provide the evidence.

## 1. Choose the starting sheet

Read `agreed.csv`. Picture 12 is first, the lift is last and Loading bay has already been corrected. The notes also ask for East entry. Inspect `reconcile` in [review.c](22-two-editors.md). It collects only requests marked `CAN_APPLY`. Any unresolved request stops the handover.

![The latest order has 12 at the top and a fourth photo of the lift.](../../../assets/illustrations/office-video/caption-combine-desk.png)

## 2. Save `combine.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, result;
    if (argc != 2) {
        puts("Supply the latest CSV");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &result)) {
        puts("Review the notes before continuing");
        return 1;
    }
    for (size_t i = 0; i < result.count; ++i) {
        printf("%d: %s\n", result.items[i].id, result.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra combine.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o combine.exe
.\combine.exe agreed.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra combine.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o combine
./combine agreed.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
12: West door
5: Loading bay
8: East entry
17: Lift
```

The original is our reference for deciding whether a title changed. The latest sheet supplies the pictures we keep. Only the caption for 8 needs writing. The program prints the complete list so you can check the position of 12 and the presence of 17.

![Eight receives a new caption while the cover and the lift stay in place.](../../../assets/illustrations/office-video/caption-combine-result.png)

## 5. Try one change

Try `later.csv`. Expect a request for review with no list underneath. The program never reads the uninitialised `result` when the function reports a failure. Run [the report](27-verdict.md) to see which title prevented the handover.

[Previous](27-verdict.md) · [Next](29-resolution.md) · [Course contents](index.md) · [Office conversation 190](../../../videos/scripts/meet-umicom/190-combine.md)

-->
