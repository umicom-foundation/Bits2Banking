<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/31-final-proof.md

PURPOSE:
Write a new file only after all three versions have been checked.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a combined file after checking every position

The original comes from `ties.csv`. The current file is the first argument. The incoming file is `scores.csv`. Use an unused name for the second argument. That name is where the result will go.

## 1. Locate the first possible write

Find `save_checked` below the loop. Each earlier return skips that call. In `competing.csv` position 3 holds 73 while the original is 72 and the incoming value is 33. All three are different.

![Trace the first position. competing.csv          72          73        33        CHECK](../../../assets/illustrations/c-workshop/score-series/edit-31-trace.svg)

## 2. Read `merge-to-file.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c) · [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c) · [score-output.h](../../../labs/native/score-series/score-output.h) and [score-output.c](../../../labs/native/score-series/score-output.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv) · [scores.csv](../../../labs/native/score-series/scores.csv) · [competing.csv](../../../labs/native/score-series/competing.csv)

Save [merge-to-file.c](../../../labs/native/score-series/merge-to-file.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "csvfile.h"
#include "resolve-score.h"
#include "score-output.h"

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct table base, current, incoming;
    int status = load_csv("ties.csv", &base);
    if (!status)
        status = load_csv(argv[1], &current);
    if (!status)
        status = load_csv("scores.csv", &incoming);
    if (status)
        return status;
    struct table draft = current;
    for (int i = 0; i < current.count; ++i) {
        int key = current.rows[i].position;
        int b = index_of(&base, key);
        int n = index_of(&incoming, key);
        if (b < 0 || n < 0)
            return 1;
        enum action act = decide(base.rows[b].score,
                                 current.rows[i].score, incoming.rows[n].score);
        if (act == CHECK) {
            printf("Review position %d\n", key);
            return 1;
        }
        if (act == TAKE)
            draft.rows[i] = incoming.rows[n];
    }
    status = save_checked(&draft, argv[2]);
    if (!status)
        printf("Checked %s\n", argv[2]);
    return status;
}
```

Try the reordered file first. The incoming score 33 replaces 72 at position 3. The current order stays intact. The saved result should have the same records in the same order as `moved.csv` in the earlier exercise.

## 3. Build and check the result

Choose one terminal in the folder containing `merge-to-file.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra merge-to-file.c bounded.c results.c columns.c csvfile.c resolve-score.c score-output.c -o merge-to-file.exe
.\merge-to-file.exe reordered.csv combined.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra merge-to-file.c bounded.c results.c columns.c csvfile.c resolve-score.c score-output.c -o merge-to-file
./merge-to-file reordered.csv combined.csv
echo $?
```

![Compare the two runs. Review position 3](../../../assets/illustrations/c-workshop/score-series/edit-31-result.svg)

Run again with `competing.csv` and a different unused name, `pending.csv`. Expect `Review position 3`, status 1 and no new file. Status 2 indicates a file or argument problem. Check that the input files exist and the chosen output is unused.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](30-review-cases.md) · [Episode 193](../../../videos/scripts/meet-umicom/193-final-proof.md) · [Next](32-print-order.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reconcile two editions, show the complete print order and verify the newly created file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Deliver a checked edition after a second review

The office has confirmed West door and Loading bay. A new photograph of the lift is now part of the exhibition. Check the whole list before creating another file. You’ll keep the original, the later catalogue and the requests as separate inputs.

## 1. Review the print order

Use a private exercise folder and a C17 runtime with exclusive creation as in [the first export](18-new-copy.md). Prepare [the extra inputs](22-two-editors.md). First try `later.csv` as the latest list. It should stop at `Review 12: Review titles` without asking you to save. Next use the command below. Read the complete print order and type `save` only if you agree with it.

![Only the third title changes. The new fourth picture stays in place.](../../../assets/illustrations/office-video/caption-final-proof-desk.png)

## 2. Save `final-proof.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "edition.h"
#include "review.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, draft, saved;
    if (argc != 3) {
        puts("Supply the latest CSV and an unused output name");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &draft)) {
        for (size_t i = 0; i < notes.count; ++i) {
            const struct Picture *note = &notes.items[i];
            enum Verdict v = classify(&first, note, &latest);
            if (v == DIFFERENT_TITLE || v == UNKNOWN_ID || v == ABSENT_NOW) {
                printf("Review %d: %s\n", note->id, explain(v));
            }
        }
        return 1;
    }
    for (size_t i = 0; i < draft.count; ++i) {
        printf("%d: %s\n", draft.items[i].id, draft.items[i].title);
    }
    if (equal_sheet(&latest, &draft)) {
        puts("Latest file already matches");
        return 0;
    }
    printf("Type save to make %s\n", argv[2]);
    struct Row reply;
    enum RowResult state = read_row(stdin, &reply);
    if (state == ROW_ERROR) return 1;
    if (state != ROW_OK || strcmp(reply.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }
    enum SaveStatus status = save_copy(argv[2], &draft);
    if (status == NOT_CREATED) {
        puts("Cannot create a new copy");
        return 1;
    }
    if (status != SAVED || load_csv_sheet(argv[2], &saved) != 0 ||
        !equal_sheet(&saved, &draft)) {
        puts("Copy not verified. Do not use");
        return 1;
    }
    printf("Checked %zu pictures\n", saved.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof.exe
.\final-proof.exe agreed.csv second-proof.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof
./final-proof agreed.csv second-proof.csv
```

## 4. Follow the conversation

Type `save` and press Enter when the four rows agree with the approved order. Compare your terminal with this example.

```text
12: West door
5: Loading bay
8: East entry
17: Lift
Type save to make second-proof.csv
save
Checked 4 pictures
```

The order comes from `agreed.csv`. Two corrections had already arrived. Only 8 still needed changing. The fourth photograph never appears in the notes. The read-back check compares every record in order with this approved draft.

![The checked file becomes the input. The program recognises the finished edition.](../../../assets/illustrations/office-video/caption-final-proof-result.png)

## 5. Try one change

Run again with `second-proof.csv` as the latest input and `third-proof.csv` as a fresh output name. Expect `Latest file already matches` after the list. The program should stop without asking to save. This assumes the same base and unchanged notes, one local editor and no other writer changing the files while the program runs.

[Previous](30-review-cases.md) · [Next](../../../simple-steps/check-an-edition.md) · [Course contents](index.md) · [Office conversation 193](../../../videos/scripts/meet-umicom/193-final-proof.md)

[Next project · Rearrange the pages for reception](32-print-order.md)

-->
