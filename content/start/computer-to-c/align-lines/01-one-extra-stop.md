<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/01-one-extra-stop.md

PURPOSE:
Compare positions before and after the nested loops entry is included.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spot an extra lesson in an outline

**Is the last unpaired lesson necessarily the extra one?**

## 1. Compare by position

Write 41, 42 and 50 down one side of the page. Write 41, 42, 43 and 50 beside them. These are lesson numbers from the C outline. Read each pair across the page, then follow lesson 50 from one list to the other.

![Match the lesson numbers. 3           50          43](../../../assets/illustrations/c-workshop/score-series/extra-row-01-trace.svg)

## 2. Read `extra-loop-number.c`

Save [extra-loop-number.c](../../../labs/native/score-series/extra-loop-number.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const int first[] = {41, 42, 50};
    const int full[] = {41, 42, 43, 50};
    size_t n = sizeof first / sizeof first[0];
    for (size_t i = 0; i < n; ++i)
        printf("Row %zu  %d  %d\n", i + 1, first[i], full[i]);
    printf("Unpaired %d\n", full[n]);
    return 0;
}
```

The loop uses the length of the shorter array. These two fixed arrays differ by exactly one entry. The final index `n` is valid in `full`. A line left over at the bottom tells us where pairing stopped. It does not identify which entry was inserted.

## 3. Build and check the result

Choose one terminal in the folder containing `extra-loop-number.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra extra-loop-number.c -o extra-loop-number.exe
.\extra-loop-number.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra extra-loop-number.c -o extra-loop-number
./extra-loop-number
echo $?
```

**Expected result**

![Read the positional comparison. Unpaired 50](../../../assets/illustrations/c-workshop/score-series/extra-row-01-result.svg)

Lesson 43 is extra even though the last message names lesson 50. The following exercises check both ends of the lists.

**Try it yourself.** Put 43 at the beginning of the longer array and keep the original three numbers in order after it. Compile again. Is the unpaired number still 50? Identify the extra entry by matching the original numbers.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](00-files.md) · [Episode 541](../../../videos/scripts/meet-umicom/541-one-extra-stop.md) · [Next](02-front-agreement.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain how one insertion can change several positions in a report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
