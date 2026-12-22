<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/01-one-extra-stop.md

PURPOSE:
Explain how one insertion can change several positions in a report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare an edit with its effect on line numbers

The visitor guide lists the stops on a short walk. The receptionist asks you to include the desk between the entrance and the lift. The old report flags three positions. Check whether you really need to replace three signs.

## 1. Line up the two starting points

Write East, Lift and Ramp on separate slips. Put a second set beside them and add Desk below East in the second set. Compare straight across without moving any slips. For now the strings in the program stand for whole lines. There is no heading.

![Desk has been inserted before Lift and Ramp.](../../../assets/illustrations/office-video/walk-one-extra-stop-desk.png)

## 2. Save `one-extra-stop.c`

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
    size_t positions = m > n ? m : n;
    size_t marks = 0;
    for (size_t i = 0; i < positions; ++i) {
        const char *left = i < m ? a[i] : NULL;
        const char *right = i < n ? b[i] : NULL;
        if (!left || !right || strcmp(left, right) != 0) {
            ++marks;
            printf("%zu  %s / %s\n", i + 1,
                   left ? left : "-", right ? right : "-");
        }
    }
    printf("Positions marked  %zu\n", marks);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-extra-stop.c -o one-extra-stop.exe
.\one-extra-stop.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-extra-stop.c -o one-extra-stop
./one-extra-stop
```

## 4. Check the result

Compare your terminal with this example.

```text
2  Lift / Desk
3  Ramp / Lift
4  - / Ramp
Positions marked  3
```

The dash means the first list has no entry there. Neither Lift nor Ramp was rewritten. Both have moved down. The report correctly counts unequal positions. The next question is whether one added line can explain all three.

![Lift and Ramp have moved, but neither name has changed.](../../../assets/illustrations/office-video/walk-one-extra-stop-result.png)

## 5. Try one change

Move Desk to the end of the second array. Predict which line number will now appear. How many captions did you add in each version?

[Previous](00-files.md) · [Next](02-front-agreement.md) · [Course contents](index.md) · [Office conversation 541](../../../videos/scripts/meet-umicom/541-one-extra-stop.md)
