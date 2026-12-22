<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/04-between-the-matches.md

PURPOSE:
Use the matching prefix and suffix to check whether one extra line explains a change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the gap between the matching ends

Keep East at the beginning and Lift and Ramp at the end. Put one empty space on the shorter sheet opposite Desk. Does every other line agree?

## 1. Find the earliest and latest possible gaps

We have three old stops. Two already match at the end, so at least one stop must come before the gap. Only one matches from the start, so at most one can come before it. The two counts agree. The gap comes after one stop, on printed line 2.

![The only unmatched stop is Desk on the second line.](../../../assets/illustrations/office-video/walk-between-the-matches-desk.png)

## 2. Save `between-the-matches.c`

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
    if (n <= m || n - m != 1) {
        puts("Need one extra line in the second list");
        return 1;
    }
    size_t front = 0, back = 0;
    while (front < m && strcmp(a[front], b[front]) == 0) ++front;
    while (back < m &&
           strcmp(a[m - 1 - back], b[n - 1 - back]) == 0) ++back;
    size_t earliest = m - back;
    size_t latest = front;
    if (earliest > latest) puts("One extra line is not enough");
    else if (earliest == latest)
        printf("Look at line %zu  %s\n", earliest + 1, b[earliest]);
    else puts("Several positions fit");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra between-the-matches.c -o between-the-matches.exe
.\between-the-matches.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra between-the-matches.c -o between-the-matches
./between-the-matches
```

## 4. Check the result

Compare your terminal with this example.

```text
Look at line 2  Desk
```

`m - back` is the number of old lines left after accounting for the matching end. `front` is the largest number that can stay before the gap. Both counts are zero-based positions in the longer array. Add 1 only for the printed line number.

![At least and at most one line can precede the gap.](../../../assets/illustrations/office-video/walk-between-the-matches-result.png)

## 5. Try one change

In the second array change Ramp to Exit. Now `back` is 0. The earliest possible index is 3 but the latest is 1. No index satisfies both conditions.

[Previous](03-back-agreement.md) · [Next](05-which-lift.md) · [Course contents](index.md) · [Office conversation 544](../../../videos/scripts/meet-umicom/544-between-the-matches.md)
