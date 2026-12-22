<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/07-check-gap-positions.md

PURPOSE:
Test both ends, both directions and cases that a single gap cannot explain.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
