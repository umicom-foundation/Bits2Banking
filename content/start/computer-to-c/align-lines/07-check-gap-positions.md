<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/07-check-gap-positions.md

PURPOSE:
Check first, middle, last, repeated, empty and impossible single insertions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the first and last possible positions

**What if the extra title is the very first line?**

## 1. Walk through the boundary cases

Use 41 and 43 as the shorter sequence. Place 42 before both, between them and after both. Write the expected positions 1, 2 and 3. Then compare a repeated 41, an empty shorter list and a reversed order.

![Predict the interval. Repeat      41 41 43     1 to 2](../../../assets/illustrations/c-workshop/score-series/extra-row-07-trace.svg)

## 2. Read `check-extra-line.c`

Save these supporting files in the same folder. [outline-insert.h](../../../labs/native/score-series/outline-insert.h) and [outline-insert.c](../../../labs/native/score-series/outline-insert.c)

Save [check-extra-line.c](../../../labs/native/score-series/check-extra-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a = "41. The while Loop", *b = "42. The for Loop", *c = "43. Nested loops";
    const char *shorter[] = {a, c};
    const struct {
        const char *name;
        size_t count;
        const char *rows[3];
        size_t first, last;
    } tests[] = {
        {"First", 2, {b, a, c}, 1, 1},
        {"Middle", 2, {a, b, c}, 2, 2},
        {"Last", 2, {a, c, b}, 3, 3},
        {"Repeat", 2, {a, a, c}, 1, 2},
        {"Empty", 0, {a}, 1, 1},
        {"No match", 2, {c, b, a}, 0, 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct positions p = extra_line(shorter, tests[i].count, tests[i].rows,
                                       tests[i].count + 1);
        int ok = p.first == tests[i].first && p.last == tests[i].last;
        printf("%s  %s\n", tests[i].name, ok ? "pass" : "FAIL");
        failures += !ok;
    }
    printf("Failures %d\n", failures);
    return failures != 0;
}
```

The test checks both ends of the interval. A zero count makes the shorter input empty without reading any array element. If no single omission could restore the order, the expected result is two zeros. A correct refusal counts as a successful check.

## 3. Build and check the result

Choose one terminal in the folder containing `check-extra-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-extra-line.c outline-insert.c -o check-extra-line.exe
.\check-extra-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-extra-line.c outline-insert.c -o check-extra-line
./check-extra-line
echo $?
```

**Expected result**

![Check both limits. Failures 0](../../../assets/illustrations/c-workshop/score-series/extra-row-07-result.svg)

Six cases check both positions. Passing the first, middle and last examples alone would leave the repeated and impossible cases unexamined.

**Try it yourself.** For `Repeat`, change the expected pair from `1, 2` to `1, 1`. Build again. Check that the row named Repeat fails while the five other checks still agree. Restore both original limits.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](06-load-the-walk.md) · [Episode 547](../../../videos/scripts/meet-umicom/547-check-gap-positions.md) · [Next](08-locate-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Test both ends, both directions and cases that a single gap cannot explain.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the first gap, the last gap and a repeated line

Cover the first line on a one-line sheet. The sheet is now empty. Does the same calculation that found the reception desk still give you the right position?

## 1. Start with no lines

Open `one-gap.c` in the [practice folder](00-files.md). `find_gap` receives the two lists in their original order. It works with the shorter one first internally, then tells you which argument had more lines. A result with no proposed gap has two zero positions. Build the lists here in memory so you can see the empty case.

![One extra line compared with an empty list belongs at line one.](../../../assets/illustrations/office-video/walk-check-gap-positions-desk.png)

## 2. Save `check-gap-positions.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "one-gap.h"

static int expect(const char *label, struct Gap answer, enum GapKind kind,
                  size_t first, size_t last)
{
    int ok = answer.kind == kind &&
             answer.first == first && answer.last == last;
    printf("%s  %s\n", ok ? "PASS" : "FAIL", label);
    return !ok;
}

int main(void)
{
    const struct Walk empty = {0};
    const struct Walk lift = {{{"Lift"}}, 1};
    const struct Walk before = {{{"Desk"}, {"Lift"}}, 2};
    const struct Walk after = {{{"Lift"}, {"Ramp"}}, 2};
    const struct Walk twice = {{{"Lift"}, {"Lift"}}, 2};
    const struct Walk other = {{{"East"}, {"Ramp"}}, 2};
    int failures = 0;
    failures += expect("Empty", find_gap(&empty, &empty), LISTS_MATCH, 0, 0);
    failures += expect("Only", find_gap(&empty, &lift), EXTRA_IN_SECOND, 1, 1);
    failures += expect("Start", find_gap(&lift, &before), EXTRA_IN_SECOND, 1, 1);
    failures += expect("Last", find_gap(&after, &lift), EXTRA_IN_FIRST, 2, 2);
    failures += expect("Repeat", find_gap(&lift, &twice), EXTRA_IN_SECOND, 1, 2);
    failures += expect("Changed", find_gap(&lift, &other), NO_SINGLE_GAP, 0, 0);
    failures += expect("Two", find_gap(&empty, &after), NO_SINGLE_GAP, 0, 0);
    return failures != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-gap-positions.c one-gap.c -o check-gap-positions.exe
.\check-gap-positions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-gap-positions.c one-gap.c -o check-gap-positions
./check-gap-positions
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Empty
PASS  Only
PASS  Start
PASS  Last
PASS  Repeat
PASS  Changed
PASS  Two
```

The braces hold a list of rows and a count. Each row contains an array of characters. The first case reads no rows. The last case has two extra lines. It cannot be a single insertion. The repeat case gives a range from 1 to 2.

![Tests check direction and every possible location.](../../../assets/illustrations/office-video/walk-check-gap-positions-result.png)

## 5. Try one change

Add another call before `return`. Compare `before` with `after`. They have the same length and different contents. The expected kind is `NO_SINGLE_GAP` with positions 0 and 0.

[Previous](06-load-the-walk.md) · [Next](08-locate-gap.md) · [Course contents](index.md) · [Office conversation 547](../../../videos/scripts/meet-umicom/547-check-gap-positions.md)

-->
