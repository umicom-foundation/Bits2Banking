<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/04-between-the-matches.md

PURPOSE:
Locate a unique extra title by comparing the lines before and after it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate one extra title

**Which row lies between the matching ends?**

## 1. Check the rows on either side

Read the full titles this time. The first two agree. The last one agrees when you compare from the end. Cover row three in the longer array. The remaining titles should match in order.

![Find the inclusive limits. Last possible row             2 + 1](../../../assets/illustrations/c-workshop/score-series/extra-row-04-trace.svg)

## 2. Read `outline-single-extra.c`

Save these supporting files in the same folder. [outline-insert.h](../../../labs/native/score-series/outline-insert.h) and [outline-insert.c](../../../labs/native/score-series/outline-insert.c)

Save [outline-single-extra.c](../../../labs/native/score-series/outline-single-extra.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a[] = {"41. The while Loop", "42. The for Loop", "50. The switch Statement"};
    const char *b[] = {"41. The while Loop", "42. The for Loop",
                       "43. Nested loops", "50. The switch Statement"};
    struct positions pos = extra_line(a, 3, b, 4);
    if (!pos.first || pos.first != pos.last)
        return 1;
    printf("Row %zu\n%s\n", pos.first, b[pos.first - 1]);
    return 0;
}
```

A candidate row must have enough matching entries before and after it. With three shorter entries and one match at the back, the first possible row is `3 - 1 + 1`. With two front matches the last possible row is `2 + 1`. Both give row 3. The helper uses full strings, including punctuation.

### How `outline-insert.c` works

Count the matching entries from both ends independently. The matching end sets the earliest possible row and the matching beginning sets the latest.

<details markdown="1">
<summary>Read outline-insert.h</summary>

```c
#ifndef BTB_OUTLINE_INSERT_H
#define BTB_OUTLINE_INSERT_H
#include <stddef.h>

struct positions { size_t first, last; };

/* Both lists contain valid strings. Zero positions mean no one-line solution. */
struct positions extra_line(const char *const *shorter, size_t count,
                            const char *const *longer, size_t total);
#endif
```

</details>

<details markdown="1">
<summary>Read outline-insert.c</summary>

```c
#include "outline-insert.h"
#include <string.h>

struct positions extra_line(const char *const *shorter, size_t count,
                            const char *const *longer, size_t total)
{
    struct positions none = {0, 0};
    if (total <= count || total - count != 1)
        return none;
    size_t front = 0, back = 0;
    while (front < count && !strcmp(shorter[front], longer[front]))
        ++front;
    /* Scan independently. Repeated lines can belong to both matches. */
    while (back < count && !strcmp(shorter[count - 1 - back], longer[total - 1 - back]))
        ++back;
    /* A removal needs all earlier and all later lines to match. */
    if (count - back > front)
        return none;
    return (struct positions){count - back + 1, front + 1};
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `outline-single-extra.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-single-extra.c outline-insert.c -o outline-single-extra.exe
.\outline-single-extra.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-single-extra.c outline-insert.c -o outline-single-extra
./outline-single-extra
echo $?
```

**Expected result**

![Read the one possible title. 43. Nested loops](../../../assets/illustrations/c-workshop/score-series/extra-row-04-result.svg)

A unique position gives a nonzero first row equal to the last row. The program checks both conditions before reading the title.

**Try it yourself.** Change the word `switch` to `Switch` in the longer list only. The last pair no longer agrees. Recompile. Expect status 1 and no selected title. Why can skipping one row no longer explain both changes?

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](03-back-agreement.md) · [Episode 544](../../../videos/scripts/meet-umicom/544-between-the-matches.md) · [Next](05-which-lift.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the matching prefix and suffix to check whether one extra line explains a change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
