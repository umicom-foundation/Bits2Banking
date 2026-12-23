<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/22-diff.md

PURPOSE:
Compare values only after matching their original positions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare matching scores

Both lists contain the same positions. Their order has changed and one score has been corrected. Comparing the first line with the first line would mix those two changes.

## 1. Match before comparing

Take position 1 from the first table and look for position 1 in the second. Its index has changed from 0 to 1. Once you have the right row, compare 72 with 73.

![Pair records by position. 2: 73                  1: 73](../../../assets/illustrations/c-workshop/score-series/record-22-trace.svg)

## 2. Read `changed-score.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [changed-score.c](../../../labs/native/score-series/changed-score.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table before = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table after = {3, {{3, 33}, {1, 73}, {2, 73}}};
    for (int i = 0; i < before.count; ++i) {
        struct result old = before.rows[i];
        int j = index_of(&after, old.position);
        if (j < 0) {
            printf("Missing: %d\n", old.position);
            continue;
        }
        int now = after.rows[j].score;
        if (old.score != now)
            printf("Position %d: %d -> %d\n", old.position, old.score, now);
    }
    return 0;
}
```

In the loop `i` walks through the original array. The search gives us `j` in the second array. A missing position has no score to compare. The `continue` statement skips to the next original entry.

## 3. Build and check the result

Choose one terminal in the folder containing `changed-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra changed-score.c results.c -o changed-score.exe
.\changed-score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra changed-score.c results.c -o changed-score
./changed-score
echo $?
```

![Report the changed value. Position 1: 72 -\> 73](../../../assets/illustrations/c-workshop/score-series/record-22-result.svg)

Change the pair `{1, 73}` in the second table to `{1, 72}`. There should be no output even though the row order is different. This exercise assumes each position occurs once and checks changes to the earlier entries.

[Practice guide](../../../simple-steps/compare-picture-files.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](21-find.md) · [Episode 142](../../../videos/scripts/meet-umicom/142-caption-changed.md) · [Next](23-delta.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare exact captions only after matching picture identifiers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find an edited caption

An editor corrected the bay number. `Bay 2` and `Bay 3` both take five bytes. A length check alone would miss the edit.

![Bay 2 and Bay 3 have five bytes each.](../../../assets/illustrations/office-video/compare-title.png)

## Compare text after finding a match

1. Take an ID from the old sheet. Look it up on the revised one.
2. Skip an ID with no partner for now. The next lesson deals with those.
3. Use `strcmp` on the two terminated strings. A result of zero means the strings match. Any other result means they differ.

Save `changes.c` beside [the sheet, row and record files](18-import.md).

```c
#include "sheet.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    for (size_t i = 0; i < before.count; ++i) {
        const struct Picture *old = &before.items[i];
        const struct Picture *now = find_id(&after, old->id);
        if (now == NULL) {
            continue;
        }
        if (strcmp(old->title, now->title) == 0) {
            printf("Same %d: %s\n", old->id, old->title);
        } else {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        }
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra changes.c sheet.c row.c record.c -o changes.exe
.\changes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra changes.c sheet.c row.c record.c -o changes
./changes
```

![ID 5 has changed. ID 8 is unchanged. ID 7 has no partner.](../../../assets/illustrations/office-video/compare-diff.png)

Read `Changed 5: Bay 2 -> Bay 3` as a change from the earlier title to the later one. The other line should say `Same 8: East door`. The move from row three to row one has no effect on this comparison.

Change only the capital E in the revised sheet’s East door to a small e. You should now get two changes. The comparison takes case into account. If every pair looks different, check that you’re comparing the strings with `strcmp` rather than comparing their addresses.

[Previous](21-find.md) · [Next · How many pictures arrived and how many went missing?](23-delta.md) · [Course contents](index.md)

[Read the office conversation for episode 142](../../../videos/scripts/meet-umicom/142-caption-changed.md) · [Compare the title lengths in five languages](28-compare-pairs.md)

-->
