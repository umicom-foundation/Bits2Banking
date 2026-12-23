<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/05-which-lift.md

PURPOSE:
Preserve both possible locations when identical lesson titles are adjacent.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report two possible positions

**Can the files tell us which identical line was added?**

## 1. Cover each copy in turn

In the longer array the entry for lesson 42 occurs twice in succession. Cover the first copy and read the result. Uncover it and cover the second. Both leave the same three titles.

![Match from each end. Candidates        2    3](../../../assets/illustrations/c-workshop/score-series/extra-row-05-trace.svg)

## 2. Read `outline-two-positions.c`

Save these supporting files in the same folder. [outline-insert.h](../../../labs/native/score-series/outline-insert.h) and [outline-insert.c](../../../labs/native/score-series/outline-insert.c)

Save [outline-two-positions.c](../../../labs/native/score-series/outline-two-positions.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a[] = {"41. The while Loop", "42. The for Loop", "43. Nested loops"};
    const char *b[] = {a[0], a[1], a[1], a[2]};
    struct positions pos = extra_line(a, 3, b, 4);
    if (!pos.first)
        return 1;
    printf("First possible row %zu\nLast possible row %zu\n", pos.first, pos.last);
    return 0;
}
```

The matching beginning and end may overlap in the shorter list. Count them independently. A front count of two allows row 3. A back count of two allows row 2. The interval from 2 through 3 describes both valid positions. The text cannot tell us the editing history.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-two-positions.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-two-positions.c outline-insert.c -o outline-two-positions.exe
.\outline-two-positions.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-two-positions.c outline-insert.c -o outline-two-positions
./outline-two-positions
echo $?
```

**Expected result**

![Keep both answers. Last possible row 3](../../../assets/illustrations/c-workshop/score-series/extra-row-05-result.svg)

Either row accounts for the change. The two positions are alternatives. The exercise never removes a line from either file.

**Try it yourself.** Place a third `a[1]` beside the pair and change the final argument of `extra_line` from 4 to 5. The longer list now contains two extra rows. Predict why the helper returns zeros and the program exits with status 1.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](04-between-the-matches.md) · [Episode 545](../../../videos/scripts/meet-umicom/545-which-lift.md) · [Next](06-load-the-walk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain why identical neighbouring captions can leave more than one answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
