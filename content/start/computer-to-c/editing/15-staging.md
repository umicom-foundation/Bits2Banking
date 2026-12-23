<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/15-staging.md

PURPOSE:
Keep the first score when the second change has no destination.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Apply a group of edits together

For this exercise the current table deliberately contains only positions 1 and 2. Request changes to positions 1 and 3. The first lookup succeeds. The second cannot.

## 1. Trace the temporary table

The function `revise` copies the current table, including its array. It tries the edits on that copy. The first score in the draft becomes 33. A missing position returns control to the caller before the copy can replace the original.

![Follow the first score. Position 3 missing         72         discarded](../../../assets/illustrations/c-workshop/score-series/edit-15-trace.svg)

## 2. Read `stage-changes.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [amend.h](../../../labs/native/score-series/amend.h) and [amend.c](../../../labs/native/score-series/amend.c)

Save [stage-changes.c](../../../labs/native/score-series/stage-changes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "amend.h"
#include <stdio.h>

int main(void)
{
    struct table t = {2, {{1, 72}, {2, 73}}};
    struct table notes = {2, {{1, 33}, {3, 72}}};
    int ok = revise(&t, &notes);
    printf("Applied: %d\nFirst score: %d\n", ok, t.rows[0].score);
    return ok || t.rows[0].score != 72;
}
```

The argument `&t` gives the function access to the actual table. Find `*current = draft;` in `amend.c`. It comes after the loop. Moving that line into the loop would expose a partial result.

## 3. Build and check the result

Choose one terminal in the folder containing `stage-changes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra stage-changes.c bounded.c results.c amend.c -o stage-changes.exe
.\stage-changes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra stage-changes.c bounded.c results.c amend.c -o stage-changes
./stage-changes
echo $?
```

![Check the caller’s table. First score: 72](../../../assets/illustrations/c-workshop/score-series/edit-15-result.svg)

In the requests, replace `{3, 72}` with `{2, 72}`. Expect an applied result of 1 and a first score of 33. The check in the example expects failure. Use `return !ok || t.rows[0].score != 33;` to check this successful variation.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](14-plan.md) · [Episode 179](../../../videos/scripts/meet-umicom/179-staging.md) · [Next](16-difference.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Make all requested changes to a working copy before exposing any of them.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a set of corrections together

One page of corrections belongs together. If a number is missing, Islam wants the complete original back while she checks the notes. We’ll arrange for the problem to occur after a good first change.

## 1. Find the point where the draft takes effect

Open `absent.txt`. Picture 12 exists. Picture 99 doesn’t. Inspect `prepare_sheet` in [corrections.c](00-files.md). It copies every picture, including 8, into a local sheet called `draft`. The function returns the first problem number or zero if everything is ready.

Find `*out = draft;`. Every early return happens before that line. We can therefore offer the same sheet as the input and the destination for this particular function.

![Only the private draft has the new door caption.](../../../assets/illustrations/office-video/caption-staging-desk.png)

## 2. Save `staging.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet live, notes;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &live) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    int problem = prepare_sheet(&live, &notes, &live);
    if (problem) printf("Check picture %d\n", problem);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return problem != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra staging.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o staging.exe
.\staging.exe absent.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra staging.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o staging
./staging absent.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Check picture 99
5: Bay 2
8: East, door
12: Door "A"
```

This deliberate refusal returns 1. The first request changed the private draft. The second returned 99 before the program copied anything back. Check the final line for the original door caption. Nothing was written to disk.

![Picture 99 is missing and the displayed copy still has Door A.](../../../assets/illustrations/office-video/caption-staging-result.png)

## 5. Try one change

Run with `notes.txt` instead. Expect `5: Loading bay`, `8: East, door` and `12: West door` in that order. A single structure assignment here makes the function easy to follow. Other threads or programs would need their own coordination.

[Previous](14-plan.md) · [Next](16-difference.md) · [Course contents](index.md) · [Office conversation 179](../../../videos/scripts/meet-umicom/179-staging.md)

-->
