<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/05-which-lift.md

PURPOSE:
Explain why identical neighbouring captions can leave more than one answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report every position that fits

You have two copies of the word Lift next to each other. Cover the first one and read the walk. Move your finger to the second one and read again. Can the text tell you which line was added?

## 1. Allow the matching ends to overlap

Count from the top. East and Lift agree. Now count from the bottom independently. Ramp and Lift agree. The old Lift can match either of its neighbours on the longer list. Do not subtract the first count from the length before looking backwards.

![Hiding either occurrence gives East, Lift, Ramp.](../../../assets/illustrations/office-video/walk-which-lift-desk.png)

## 2. Save `which-lift.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *a[] = {"East", "Lift", "Ramp"};
    const char *b[] = {"East", "Lift", "Lift", "Ramp"};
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
    size_t first = m - back;
    if (first > front) puts("No single gap");
    for (size_t i = first; i <= front; ++i)
        printf("Possible line %zu  %s\n", i + 1, b[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-lift.c -o which-lift.exe
.\which-lift.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-lift.c -o which-lift
./which-lift
```

## 4. Check the result

Compare your terminal with this example.

```text
Possible line 2  Lift
Possible line 3  Lift
```

The earliest index is 3 minus 2, which is 1. The latest index is 2. The two printed line numbers are therefore 2 and 3. The files alone cannot identify which key press came last.

![Both line 2 and line 3 are possible positions for the same extra caption.](../../../assets/illustrations/office-video/walk-which-lift-result.png)

## 5. Try one change

Change only the second Lift in the longer array to Desk. Cover it. The remaining walk should still match. Does any other position work?

[Previous](04-between-the-matches.md) · [Next](06-load-the-walk.md) · [Course contents](index.md) · [Office conversation 545](../../../videos/scripts/meet-umicom/545-which-lift.md)
