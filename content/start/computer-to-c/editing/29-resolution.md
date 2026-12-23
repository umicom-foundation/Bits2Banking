<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/29-resolution.md

PURPOSE:
Keep separate decisions for two conflicting scores.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep track of unresolved decisions

Use two sets of readings. Both produce `CHECK`. Store a 1 for each position awaiting review. When you review the first position, change only its flag to zero.

## 1. Count the flags

A flag records whether a decision is still needed. The expression `decide(...) == CHECK` produces 1 or 0. Adding the two flags counts unresolved positions. The sum is zero only when neither needs attention.

![Count each position once. After first review        0            1          1](../../../assets/illustrations/c-workshop/score-series/edit-29-trace.svg)

## 2. Read `unresolved.c`

Save these supporting files in the same folder. [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c)

Save [unresolved.c](../../../labs/native/score-series/unresolved.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    int pending[] = {
        decide(72, 73, 33) == CHECK,
        decide(73, 72, 33) == CHECK
    };
    printf("Before: %d\n", pending[0] + pending[1]);
    /* Record a review of the first position only. */
    pending[0] = 0;
    int left = pending[0] + pending[1];
    printf("Remaining: %d\nReady: %d\n", left, left == 0);
    return left != 1;
}
```

The line `pending[0] = 0;` represents a completed review of the first position. This example tracks the remaining work. It does not choose a score or write a file.

## 3. Build and check the result

Choose one terminal in the folder containing `unresolved.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra unresolved.c resolve-score.c -o unresolved.exe
.\unresolved.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra unresolved.c resolve-score.c -o unresolved
./unresolved
echo $?
```

![Check after the first decision. Ready: 0](../../../assets/illustrations/c-workshop/score-series/edit-29-result.svg)

Insert `pending[1] = 0;` after the first assignment. Expect no remaining positions and Ready equal to 1. Update the final check to `return left != 0;` for this variation. If the first review already cleared both, check which elements you wrote.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](28-combine.md) · [Episode 191](../../../videos/scripts/meet-umicom/191-resolution.md) · [Next](30-review-cases.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Resolve one disputed title while keeping the other requests open for checking.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Record a decision without hiding another conflict

The photographer wants to keep Staff door. Sara’s original request for 12 says West door. Writing Staff door into the old list of notes would hide the record of what she requested. Work on a separate copy of those notes.

## 1. Check the exact pair of names

Look at the [review materials](22-two-editors.md). Use `later.csv` with the original `review-notes.txt`. Build a new set of notes. For 12, require a real disagreement and a decision between `current` and `request`. Keep the other lines as they were.

Choosing the requested wording here means checking the current value and forming a fresh edit. That is why we keep a separate working sheet.

![The two decisions refer only to the reviewed wording on picture 12.](../../../assets/illustrations/office-video/caption-resolution-desk.png)

## 2. Save `resolution.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || (strcmp(argv[1], "current") != 0 &&
                      strcmp(argv[1], "request") != 0)) {
        puts("Choose current or request");
        return 1;
    }
    struct Sheet first, notes, latest, result;
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_csv_sheet("later.csv", &latest) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0) return 1;

    const struct Picture *want = find_id(&notes, 12);
    const struct Picture *now = find_id(&latest, 12);
    if (!want || !now || classify(&first, want, &latest) != DIFFERENT_TITLE ||
        strcmp(now->title, "Staff door") || strcmp(want->title, "West door")) {
        puts("Review the current proof again");
        return 1;
    }
    struct Sheet working = latest, remaining = {0};
    if (strcmp(argv[1], "request") == 0) {
        struct Edit choice;
        if (propose(now, want->title, &choice) != EDIT_OK ||
            apply_edit(&working, &choice) != EDIT_OK) return 1;
    }
    /* Only the specifically reviewed ID is taken out of the queue. */
    for (size_t i = 0; i < notes.count; ++i) {
        if (notes.items[i].id != 12) {
            remaining.items[remaining.count++] = notes.items[i];
        }
    }
    if (!reconcile(&first, &remaining, &working, &result)) {
        puts("Another question remains");
        return 1;
    }
    printf("12: %s\n", find_id(&result, 12)->title);
    puts("Other requests checked");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra resolution.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o resolution.exe
.\resolution.exe current
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra resolution.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o resolution
./resolution current
```

## 4. Check the result

Compare your terminal with this example.

```text
12: Staff door
Other requests checked
```

`current` leaves the later title in place. `request` would make an explicit change on the private working copy. We’ve limited this decision to a known pair of names on picture 12. If the names differ from the ones you reviewed, stop and read them again. Nothing here saves an approval on disk.

![Five and eight stay on the list of requests to check.](../../../assets/illustrations/office-video/caption-resolution-result.png)

## 5. Try one change

Try `request`. The first line should say `12: West door`. Make a separate copy of `later.csv` in your practice folder and call it `another.csv`. Change only picture 8 in that copy to `Side entry`. Use `another.csv` as the program’s second CSV input by editing the file name in the source. Expect `Another question remains`.

[Previous](28-combine.md) · [Next](30-review-cases.md) · [Course contents](index.md) · [Office conversation 191](../../../videos/scripts/meet-umicom/191-resolution.md)

-->
