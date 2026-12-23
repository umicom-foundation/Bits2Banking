<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/24-reconcile.md

PURPOSE:
Validate both complete inputs before reporting moved or changed scores.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two complete score files

Compare `scores.txt` with `revised.txt`. There are three records in each file. We want two counts, one for records that changed places and another for records whose scores changed.

## 1. Draw the matches first

Write the old and new row number beside each original position. Each position moved. Only the score for position 1 changed from 72 to 73. That record contributes to both counts.

![Follow each position. 1               1          2       72 -\> 73](../../../assets/illustrations/c-workshop/score-series/record-24-trace.svg)

## 2. Read `compare-files.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [dataset.h](../../../labs/native/score-series/dataset.h) and [dataset.c](../../../labs/native/score-series/dataset.c)

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt) · [revised.txt](../../../labs/native/score-series/revised.txt) · [repeated.txt](../../../labs/native/score-series/repeated.txt)

Save [compare-files.c](../../../labs/native/score-series/compare-files.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "dataset.h"

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Supply two file names\n", stderr);
        return 2;
    }
    struct table a, b;
    if (load_scores(argv[1], &a) || load_scores(argv[2], &b)) {
        puts("Cannot compare inputs");
        return 2;
    }
    int moves = 0, edits = 0;
    for (int i = 0; i < a.count; ++i) {
        struct result old = a.rows[i];
        int j = index_of(&b, old.position);
        if (j < 0)
            return 2;
        moves += i != j;
        edits += old.score != b.rows[j].score;
    }
    printf("Moved: %d  Changed: %d\n", moves, edits);
    return moves || edits;
}
```

Both files must pass `load_scores`. The program compares indices for movement and scores for edits. Each true comparison adds 1 to its counter. A missing or invalid file stops the comparison.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-files.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-files.c bounded.c results.c dataset.c -o compare-files.exe
.\compare-files.exe scores.txt revised.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-files.c bounded.c results.c dataset.c -o compare-files
./compare-files scores.txt revised.txt
echo $?
```

![Count moves independently. Moved: 3  Changed: 1](../../../assets/illustrations/c-workshop/score-series/record-24-result.svg)

Status 1 indicates a difference here. Pass `scores.txt` twice to get status 0. Use `repeated.txt` as the second file to get status 2. A failure to compare tells us nothing about whether the values agree.

[Practice guide](../../../simple-steps/compare-picture-files.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](23-delta.md) · [Episode 144](../../../videos/scripts/meet-umicom/144-review-two-files.md) · [Next](29-csv-header.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Validate two files before printing a report of additions, removals and changes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two files after checking both

Suppose a report says North entry has disappeared. Before you send that report, would you want to know that the second file contained a typing error?

![Invalid text on line two stops the comparison.](../../../assets/illustrations/office-video/compare-gate.png)

## 1. Prepare the comparison

Use [original.txt, revised.txt and invalid.txt](index.md). Keep [sheet.c, row.c, record.c and their headers](18-import.md) beside them. Save the following as `reconcile.c`. The first argument after the program name is the earlier file.

```c
#include "sheet.h"
#include <stdio.h>
#include <string.h>

static void report(const struct Sheet *before, const struct Sheet *after)
{
    size_t same = 0;
    for (size_t i = 0; i < before->count; ++i) {
        const struct Picture *old = &before->items[i];
        const struct Picture *now = find_id(after, old->id);
        if (now == NULL) {
            printf("Removed %d: %s\n", old->id, old->title);
        } else if (strcmp(old->title, now->title) != 0) {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        } else {
            ++same;
        }
    }
    for (size_t i = 0; i < after->count; ++i) {
        const struct Picture *now = &after->items[i];
        if (find_id(before, now->id) == NULL) {
            printf("Added %d: %s\n", now->id, now->title);
        }
    }
    printf("Unchanged: %zu\n", same);
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply the original file followed by the revised file");
        return 2;
    }
    struct Sheet before, after;
    int result = load_sheet(argv[1], &before);
    if (result != 0) {
        puts("Check the original sheet");
        return result;
    }
    result = load_sheet(argv[2], &after);
    if (result != 0) {
        puts("Check the revised sheet");
        return result;
    }
    /* A partial import could make a valid picture appear to be missing. */
    report(&before, &after);
    return 0;
}
```

## 2. Stop on bad data

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile.exe
.\reconcile.exe original.txt invalid.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile
./reconcile original.txt invalid.txt
```

Expect a message about the separator on line two, then `Check the revised sheet`. The program returns 1 before calling `report`. If the file cannot be opened, the return code is 2. Neither result tells you anything about missing pictures.

## 3. Compare the valid files

**PowerShell 7**

```powershell
.\reconcile.exe original.txt revised.txt
```

**Ubuntu Bash**

```bash
./reconcile original.txt revised.txt
```

![The report gives one changed title, one removal, one addition and one unchanged picture.](../../../assets/illustrations/office-video/compare-report.png)

Read the first three lines against IDs 5, 7 and 12. Which ID accounts for `Unchanged: 1`? Find 8 in both files. It moved, but the title is identical.

## 4. Check your interpretation

Swap the two file names. Bay 3 should change back to Bay 2. The addition and removal should exchange places. Finally compare `original.txt` with itself. The only line should be `Unchanged: 3`.

This comparison relies on each picture keeping its ID across editions. It cannot recognise the same photograph given a new ID or inspect the picture itself.

[Previous](23-delta.md) · [Next · Compare two sheets](../../../simple-steps/compare-picture-files.md) · [Course contents](index.md)

[Read the office conversation for episode 144](../../../videos/scripts/meet-umicom/144-review-two-files.md) · [Compare the title lengths in five languages](28-compare-pairs.md)

[Continue · Read the column headings in a CSV file](29-csv-header.md)

-->
