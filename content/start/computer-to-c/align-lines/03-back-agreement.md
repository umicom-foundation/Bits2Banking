<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/03-back-agreement.md

PURPOSE:
Use the length of each array to find its own last entry safely.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
