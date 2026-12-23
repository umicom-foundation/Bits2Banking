<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/03-back-agreement.md

PURPOSE:
Compare from the two ends even when the last entries occupy different rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the last entries first

**How can the last two lessons agree on different rows?**

## 1. Start from each last entry

Write the length above each list. The last index of the shorter list is 2. The last index of the longer list is 3. Compare those positions before moving either index backwards.

![Use separate last indices. From end   50 matches 50](../../../assets/illustrations/c-workshop/score-series/extra-row-03-trace.svg)

## 2. Read `outline-back.c`

Save [outline-back.c](../../../labs/native/score-series/outline-back.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const int a[] = {41, 42, 50}, b[] = {41, 42, 43, 50};
    size_t na = sizeof a / sizeof a[0], nb = sizeof b / sizeof b[0];
    size_t back = 0;
    while (back < na && back < nb && a[na - 1 - back] == b[nb - 1 - back]) {
        printf("Matching rows %zu and %zu\n", na - back, nb - back);
        ++back;
    }
    printf("Common end %zu\n", back);
    return 0;
}
```

The matching end is called a common suffix. The counter `back` tells us how far to step from each end. The bounds checks come before subtraction because the lengths use an unsigned type. Subtracting one from zero would produce a large unsigned value.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-back.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-back.c -o outline-back.exe
.\outline-back.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-back.c -o outline-back
./outline-back
echo $?
```

**Expected result**

![Check the common suffix. Common end 1](../../../assets/illustrations/c-workshop/score-series/extra-row-03-result.svg)

One entry agrees at the end. Its row number is different in each list.

**Try it yourself.** Move 43 to the beginning of the longer list. The last three entries should now agree. Run the program and check which pair of rows is printed last.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](02-front-agreement.md) · [Episode 543](../../../videos/scripts/meet-umicom/543-back-agreement.md) · [Next](04-between-the-matches.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the length of each array to find its own last entry safely.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare from the end of each list

Ramp has moved from line 3 to line 4. If you start at the bottom of each sheet, both ramps are first. The part that matches from the end is the common suffix.

## 1. Find the last occupied position

The shorter array has `m` entries. Its last index is `m - 1`. On the other sheet start at `n - 1`. Count how many pairs already agree from the end in `back`. Check both lengths before subtracting. A zero length has no last index.

![The final Ramp and Lift agree when the bottoms of the lists align.](../../../assets/illustrations/office-video/walk-back-agreement-desk.png)

## 2. Save `back-agreement.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *a[] = {"East", "Lift", "Ramp"};
    const char *b[] = {"East", "Desk", "Lift", "Ramp"};
    size_t m = sizeof a / sizeof a[0];
    size_t n = sizeof b / sizeof b[0];
    size_t back = 0;
    while (back < m && back < n) {
        size_t i = m - 1 - back;
        size_t j = n - 1 - back;
        if (strcmp(a[i], b[j]) != 0) break;
        printf("%zu and %zu  %s\n", i + 1, j + 1, a[i]);
        ++back;
    }
    printf("Matching end  %zu\n", back);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra back-agreement.c -o back-agreement.exe
.\back-agreement.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra back-agreement.c -o back-agreement
./back-agreement
```

## 4. Check the result

Compare your terminal with this example.

```text
3 and 4  Ramp
2 and 3  Lift
Matching end  2
```

The first comparison is between array indices 2 and 3. The output gives the printed line numbers 3 and 4. After matching Lift, the next comparison is East against Desk. Stop there.

![Two matches at the end followed by a mismatch.](../../../assets/illustrations/office-video/walk-back-agreement-result.png)

## 5. Try one change

Replace Ramp with Exit in the second array. Expect zero matches at the end. Why can’t you include Lift in the matching end now?

[Previous](02-front-agreement.md) · [Next](04-between-the-matches.md) · [Course contents](index.md) · [Office conversation 543](../../../videos/scripts/meet-umicom/543-back-agreement.md)

-->
