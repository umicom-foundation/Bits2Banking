<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/21-find.md

PURPOSE:
Look up the original position after the records have moved.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a score after the rows move

After sorting by score the first line is `3: 33`. We still want the value that originally occupied position 1.

## 1. Read the two kinds of position

An index is the current place in the array, starting at zero. The field named `position` is the number we saved with the score. It travels with the record when the order changes.

![Find position one. Match                     ^](../../../assets/illustrations/c-workshop/score-series/record-21-trace.svg)

## 2. Read `original-position.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [original-position.c](../../../labs/native/score-series/original-position.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table sorted = {3, {{3, 33}, {1, 72}, {2, 73}}};
    int i = index_of(&sorted, 1);
    if (i < 0)
        return 1;
    printf("At index 0: %d\n", sorted.rows[0].score);
    printf("Position 1: index %d, score %d\n", i, sorted.rows[i].score);
    return 0;
}
```

The function `index_of` looks through the saved positions. Test its result before using it as an index. A return of −1 means there is no such entry.

## 3. Build and check the result

Choose one terminal in the folder containing `original-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra original-position.c results.c -o original-position.exe
.\original-position.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra original-position.c results.c -o original-position
./original-position
echo $?
```

![Read the matching element. Position 1: index 1, score 72](../../../assets/illustrations/c-workshop/score-series/record-21-result.svg)

Search for 3 instead and adjust the printed label. You should get index zero. If you test `if (!i)`, you would treat that valid match as a failure. Check `i < 0` instead.

[Practice guide](../../../simple-steps/compare-picture-files.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](20-stream-cases.md) · [Episode 141](../../../videos/scripts/meet-umicom/141-row-moved.md) · [Next](22-diff.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Match records across two sheets by picture ID instead of position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Match pictures after the rows move

Open the two lists. Cover the numbers and read just the third title on each side. Did someone rename East door to South gate?

![Row three once held ID 8 and now holds ID 12.](../../../assets/illustrations/office-video/compare-index.png)

## Trace picture 8

1. On the left, go to row three. Its array position is 2. Write down its ID.
2. On the right, begin at the first entry and look for that number.
3. Only after the search succeeds, read the two titles.

Save `match.c`. This example keeps both lists in memory. Use the [three supporting source files and headers](18-import.md). The command includes the reader and parser because the other functions in `sheet.c` refer to them.

```c
#include "sheet.h"
#include <stdio.h>

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    const struct Picture *old = &before.items[2];
    const struct Picture *now = find_id(&after, old->id);
    printf("Third row now: %d\n", after.items[2].id);
    if (now == NULL) {
        printf("No match for %d\n", old->id);
        return 0;
    }
    printf("ID %d: [%s] and [%s]\n", old->id, old->title, now->title);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra match.c sheet.c row.c record.c -o match.exe
.\match.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra match.c sheet.c row.c record.c -o match
./match
```

![Matching by ID connects row three on the left to row one on the right.](../../../assets/illustrations/office-video/compare-id.png)

Expect `Third row now: 12` and `ID 8: [East door] and [East door]`. The pointers refer to pictures inside their respective sheets. Both sheets stay alive throughout `main`.

Try `before.items[1]` in place of `before.items[2]`. The search for 7 returns `NULL`. The program prints `No match for 7` and returns before reading a title through that pointer.

[Previous](20-stream-cases.md) · [Next · Which title actually changed?](22-diff.md) · [Course contents](index.md)

[Read the office conversation for episode 141](../../../videos/scripts/meet-umicom/141-row-moved.md) · [Compare the title lengths in five languages](28-compare-pairs.md)

-->
