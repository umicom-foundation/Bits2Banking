<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/39-stop-at-a-clash.md

PURPOSE:
Check that a later conflict leaves both input tables and the destination intact.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep all three tables after a late conflict

The first table holds sum and average. The second starts with output and ends with `average=9`. The destination already contains prompt and input. Write down all three tables before combining them.

## 1. Trace the temporary table

The proposed output entry fits. The next entry would give average a different line. The function returns `CONFLICT` before assigning the temporary table to the destination.

![Stop at the last entry. Conflict      average would open two lines](../../../assets/illustrations/c-workshop/score-series/named-39-trace.svg)

## 2. Read `last-conflict.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c) · [combine-names.h](../../../labs/native/score-series/combine-names.h) and [combine-names.c](../../../labs/native/score-series/combine-names.c)

Input for this exercise · [base-names.txt](../../../labs/native/score-series/base-names.txt) · [clash-names.txt](../../../labs/native/score-series/clash-names.txt) · [input-names.txt](../../../labs/native/score-series/input-names.txt)

Save [last-conflict.c](../../../labs/native/score-series/last-conflict.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include "combine-names.h"
#include <stdio.h>

int main(void)
{
    struct table a, b, dest;
    size_t bad;
    if (load_names("base-names.txt", 13, &a, &bad) ||
        load_names("clash-names.txt", 13, &b, &bad) ||
        load_names("input-names.txt", 13, &dest, &bad))
        return 2;
    struct table old_a = a, old_b = b, old_dest = dest;
    enum combine_result r = combine_names(&a, &b, 13, &dest);
    int same = equal_names(&a, &old_a) && equal_names(&b, &old_b) &&
               equal_names(&dest, &old_dest);
    printf("Conflict: %d\nAll three unchanged: %d\n", r == CONFLICT, same);
    return r != CONFLICT || !same;
}
```

The program saves each original table by value. It checks every name and number in all three tables after the refusal. Printing the conflict alone would not reveal a partial update.

## 3. Build and check the result

Choose one terminal in the folder containing `last-conflict.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra last-conflict.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o last-conflict.exe
.\last-conflict.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra last-conflict.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o last-conflict
./last-conflict
echo $?
```

![Check all the original entries. All three unchanged: 1](../../../assets/illustrations/c-workshop/score-series/named-39-result.svg)

Try `output-names.txt` from the [setup page](00-files.md) instead of `clash-names.txt`. This time the merge should succeed and change the destination. Both displayed checks should become 0 and the example expecting a conflict should return 1.

[Practice guide](../../../simple-steps/combine-photo-lists.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](38-combine-two-lists.md) · [Episode 351](../../../videos/scripts/meet-umicom/351-stop-at-a-clash.md) · [Next](40-third-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow an attempted change that reaches the last card before it fails.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep both lists when the last name clashes

You have been asked to accept a whole list together. A visitor brings two cards. The first fits but the second uses a familiar name for a different photograph. Will part of that list slip through?

## 1. Compare two sheets

Write `arrival=12`, `window=17` and `ramp=21` twice. Put `east=8` on the second sheet only. Now read the last line of [desk-switch.txt](00-files.md#desk-switchtxt). Find the two different numbers beside arrival.

![The last name is already in use for a different photograph.](../../../assets/illustrations/office-video/names-stop-at-a-clash-desk.png)

## 2. Save `stop-at-a-clash.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0}, evening = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-switch.txt", &evening).result != SHELF_OK) return 1;
    struct Combination r = combine_marks(&desk, &evening);
    if (r.problem) {
        printf("Card %zu  File line %zu  %s\n",
               r.problem, r.problem + 1, change_message(r.result));
    }
    printf("Added %zu  Total %zu\n", r.added, desk.count);
    printf("East on desk  %s\n",
           position_of(&desk, "east") < desk.count ? "yes" : "no");
    printf("East on evening list  %s\n",
           position_of(&evening, "east") < evening.count ? "yes" : "no");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra stop-at-a-clash.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o stop-at-a-clash.exe
.\stop-at-a-clash.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra stop-at-a-clash.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o stop-at-a-clash
./stop-at-a-clash
```

## 4. Check the result

Compare your terminal with this example.

```text
Card 2  File line 3  Name already used
Added 0  Total 3
East on desk  no
East on evening list  yes
```

The heading adds one to the card number when you look in the file. The working copy held east for a moment. The function returned before assigning that copy to `*current`. You still have the first three names and both incoming cards.

![Neither original list has changed.](../../../assets/illustrations/office-video/names-stop-at-a-clash-result.png)

## 5. Try one change

In a practice copy change the last card to `side=21`. Use that file instead. The clash has gone away, but now you need two new places. Expect `Four places in use` on the same card and no partial change.

[Previous](38-combine-two-lists.md) · [Next](40-third-copy.md) · [Course contents](index.md) · [Office conversation 351](../../../videos/scripts/meet-umicom/351-stop-at-a-clash.md)

-->
