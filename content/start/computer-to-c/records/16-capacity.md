<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/16-capacity.md

PURPOSE:
Keep rejected rows out of the occupied count and stop at the array limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep track of available array space

We have room for three positions. Try a valid record, an invalid one, a correction and then two more records. Watch the difference between the number of attempts and the number stored.

## 1. Find the next free element

With `count` equal to one, element zero is occupied. Element one is still free. The invalid score 101 must leave that next place available for the correction.

![Trace the second attempt. 2: 101        1                2](../../../assets/illustrations/c-workshop/score-series/record-16-trace.svg)

## 2. Read `available.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [available.c](../../../labs/native/score-series/available.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table t = {0};
    struct result input[] = {{1,72}, {2,101}, {2,73}, {3,33}, {1,72}};
    for (size_t i = 0; i < sizeof input / sizeof input[0]; ++i) {
        int ok = append(&t, input[i]);
        printf("Accepted: %d  Used: %d  Free: %d\n",
               ok, t.count, POSITIONS - t.count);
    }
    return 0;
}
```

Read `append` in `results.c`. It checks the capacity, the fields and the position before writing. It increases the count only after storing the record. When all three slots are occupied, the next attempt returns before indexing the array.

## 3. Build and check the result

Choose one terminal in the folder containing `available.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra available.c results.c -o available.exe
.\available.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra available.c results.c -o available
./available
echo $?
```

![Count successful writes. Accepted: 0  Used: 1  Free: 2](../../../assets/illustrations/c-workshop/score-series/record-16-result.svg)

Check the second and third output lines. The first refusal should leave two places free. The fourth call fills the last one. The final row is refused with the count still at three. Do not increase the array limit without also revisiting the three-position rule.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](15-duplicates.md) · [Episode 136](../../../videos/scripts/meet-umicom/136-last-empty-slot.md) · [Next](17-batch.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate the number of accepted records from the number of lines read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check capacity before storing a record

There are two places in the preview and four lines in the example. The second line has no title. Which two pictures should you see?

![The invalid second line leaves the next position available for ID 8.](../../../assets/illustrations/office-video/shelf-free.png)

## Keep two counts

1. `i + 1` tells you which source line you are reading.
2. `used` counts only pictures already stored. It also gives the next position while there is room.
3. Divide the size of the whole array by the size of one element to find the number of places.

Save `capacity.c` and keep [record.c and record.h](06-commit.md) beside it. This small example concentrates on available space. We’ll combine it with the check for repeated IDs later.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: ", "8: East door", "12: South gate"};
    struct Picture kept[2];
    size_t used = 0;
    size_t capacity = sizeof kept / sizeof kept[0];

    for (size_t i = 0; i < 4; ++i) {
        struct Picture next;
        if (parse_record(rows[i], &next) != VALID) {
            printf("Line %zu: invalid\n", i + 1);
        } else if (used == capacity) {
            printf("Line %zu: full\n", i + 1);
        } else {
            kept[used++] = next;
        }
    }
    for (size_t i = 0; i < used; ++i) {
        printf("Kept %d\n", kept[i].id);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra capacity.c record.c -o capacity.exe
.\capacity.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra capacity.c record.c -o capacity
./capacity
```

![Both places are full when the fourth line arrives.](../../../assets/illustrations/office-video/shelf-limit.png)

When line two fails, `used` stays at 1. Line three puts ID 8 in `kept[1]` and advances `used` to 2. The program reports `Line 4: full` before it attempts another write.

Change `kept[2]` to `kept[3]` in the declaration. The calculation of `capacity` adjusts automatically. After rebuilding, look for `Kept 12`. If the second picture now appears twice, check that the increment is inside the successful branch.

[Previous](15-duplicates.md) · [Next · Should we replace the old sheet when one row fails?](17-batch.md) · [Course contents](index.md)

[Read the office conversation for episode 136](../../../videos/scripts/meet-umicom/136-last-empty-slot.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
