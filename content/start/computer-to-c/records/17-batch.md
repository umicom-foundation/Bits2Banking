<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/17-batch.md

PURPOSE:
Replace a table only when every required field has passed its check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate the whole set before replacing it

The first proposed score changes from 72 to 100. The last is 101. If we update the stored rows as we go, an invalid set could leave half the changes in place.

## 1. Separate saved and proposed values

The caller keeps `saved`. The function starts a fresh `next` table. In this example the caller always supplies three input strings. A single failure returns from the function before the assignment to `*saved`.

![Stop before the assignment. Last value exceeds 100. Return before copying.](../../../assets/illustrations/c-workshop/score-series/record-17-trace.svg)

## 2. Read `proposed.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [proposed.c](../../../labs/native/score-series/proposed.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

static int replace_all(struct table *saved, const char *lines[POSITIONS])
{
    struct table next = {0};
    for (int i = 0; i < POSITIONS; ++i) {
        struct result row;
        if (!accept(lines[i], &row) || !append(&next, row))
            return 0;
    }
    *saved = next;
    return 1;
}

int main(void)
{
    struct table saved = {3, {{1, 72}, {2, 73}, {3, 33}}};
    const char *lines[] = {"1: 100", "2: 73", "3: 101"};
    int ok = replace_all(&saved, lines);
    printf("Accepted: %d  First: %d\n", ok, saved.rows[0].score);
    lines[2] = "3: 33";
    ok = replace_all(&saved, lines);
    printf("Accepted: %d  First: %d\n", ok, saved.rows[0].score);
    return 0;
}
```

Each input must make a record and fit the new table. The assignment after the loop copies the count and the entire array. When the third string changes to `"3: 33"`, all checks succeed.

## 3. Build and check the result

Choose one terminal in the folder containing `proposed.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra proposed.c results.c -o proposed.exe
.\proposed.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra proposed.c results.c -o proposed
./proposed
echo $?
```

![Check the first score afterwards. Accepted: 0  First: 72](../../../assets/illustrations/c-workshop/score-series/record-17-result.svg)

Expect 72 after the refusal and 100 after the successful replacement. Change the corrected final position from 3 to 2. A repeated position should also keep the first score at 72.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](16-capacity.md) · [Episode 137](../../../videos/scripts/meet-umicom/137-replace-the-sheet.md) · [Next](18-import.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check an entire list in temporary storage and keep the previous list on failure.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a pair before updating the display

The display shows Bay 2 and North entry. A new pair arrives. East door is ready to show, but the second title is missing. Updating one picture immediately would mix the two editions.

![One of the two proposed pictures has no title.](../../../assets/illustrations/office-video/stage-candidate.png)

## Make the replacement a single decision

1. Keep the pair on display in `live`.
2. Read the proposed pair into `next`, which exists only during the call to `replace_pair`.
3. Stop if either record fails or if the two numbers are the same. Copy the pair only after all three checks.

Save `stage.c` with [record.c and record.h](06-commit.md). The tests joined with `||` run from the left. The program compares the IDs only after both records have been filled.

```c
#include "record.h"
#include <stdio.h>

struct Pair {
    struct Picture items[2];
};

static int replace_pair(const char *first, const char *second, struct Pair *out)
{
    struct Pair next;
    if (parse_record(first, &next.items[0]) != VALID ||
        parse_record(second, &next.items[1]) != VALID ||
        next.items[0].id == next.items[1].id) {
        return 0;
    }
    *out = next;
    return 1;
}

int main(void)
{
    struct Pair live = {{{5, "Bay 2"}, {7, "North entry"}}};
    if (!replace_pair("8: East door", "12: ", &live)) {
        printf("Kept %d and %d\n", live.items[0].id, live.items[1].id);
    }
    if (replace_pair("8: East door", "12: South gate", &live)) {
        printf("Now %d and %d\n", live.items[0].id, live.items[1].id);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra stage.c record.c -o stage.exe
.\stage.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra stage.c record.c -o stage
./stage
```

![The first attempt leaves both original IDs in place.](../../../assets/illustrations/office-video/stage-retain.png)

Expect `Kept 5 and 7` followed by `Now 8 and 12`. The second attempt supplies a title for picture 12.

Change the first attempt’s `"12: "` to `"8: South gate"`. Each record now passes on its own. The pair still fails because both pictures have ID 8. Where did the program return before reaching `*out = next`?

[Previous](16-capacity.md) · [Next · How do we check a whole file before accepting it?](18-import.md) · [Course contents](index.md)

[Read the office conversation for episode 137](../../../videos/scripts/meet-umicom/137-replace-the-sheet.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
