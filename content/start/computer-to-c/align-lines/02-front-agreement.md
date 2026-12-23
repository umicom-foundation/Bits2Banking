<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/02-front-agreement.md

PURPOSE:
Count equal lesson numbers before the first difference without crossing an array bound.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count a common beginning

**Where do the two outlines first disagree?**

## 1. Mark the matching rows

Compare 41 with 41, then 42 with 42. Stop at 50 opposite 43. The matched beginning is often called a common prefix. Its length is the number of matching rows before the first difference.

![Keep a running count. Index 2    50 and 43     stop](../../../assets/illustrations/c-workshop/score-series/extra-row-02-trace.svg)

## 2. Read `outline-front.c`

Save [outline-front.c](../../../labs/native/score-series/outline-front.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const int a[] = {41, 42, 50}, b[] = {41, 42, 43, 50};
    size_t na = sizeof a / sizeof a[0], nb = sizeof b / sizeof b[0];
    size_t start = 0;
    while (start < na && start < nb && a[start] == b[start])
        ++start;
    printf("Common start %zu\n", start);
    if (start < na && start < nb)
        printf("Next numbers %d and %d\n", a[start], b[start]);
    return 0;
}
```

The loop checks both lengths before reading either element. The counter `start` is both the number of matches and the index of the next pair to inspect. The program prints a pair only if both indices still exist.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-front.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-front.c -o outline-front.exe
.\outline-front.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-front.c -o outline-front
./outline-front
echo $?
```

**Expected result**

![Read the next pair. Next numbers 50 and 43](../../../assets/illustrations/c-workshop/score-series/extra-row-02-result.svg)

Two rows match at the start. The next comparison uses index 2, which is the third row.

**Try it yourself.** Move 43 to the end of the longer array so it contains 41, 42, 50 and 43. Run again. The common beginning should now have length 3. Why is there no pair of next numbers to print?

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](01-one-extra-stop.md) · [Episode 542](../../../videos/scripts/meet-umicom/542-front-agreement.md) · [Next](03-back-agreement.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Stop at the first pair of lines that do not match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the common prefix of two lists

The first part of the walk has stayed the same. Programmers call the part that agrees from the beginning the common prefix. Here we compare complete lines, one pair at a time.

## 1. Stop before looking outside an array

Start `front` at 0. The expression `front < m && front < n` checks that both arrays still have a line. C evaluates these conditions from left to right. Only when both are true should you compare the two strings.

![East is the single matching line from the start.](../../../assets/illustrations/office-video/walk-front-agreement-desk.png)

## 2. Save `front-agreement.c`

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
    size_t front = 0;
    while (front < m && front < n &&
           strcmp(a[front], b[front]) == 0) {
        printf("Keep %zu  %s\n", front + 1, a[front]);
        ++front;
    }
    printf("Matching start  %zu\n", front);
    if (front < n) printf("Inspect %zu  %s\n", front + 1, b[front]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra front-agreement.c -o front-agreement.exe
.\front-agreement.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra front-agreement.c -o front-agreement
./front-agreement
```

## 4. Check the result

Compare your terminal with this example.

```text
Keep 1  East
Matching start  1
Inspect 2  Desk
```

After East, `front` is 1. It is both the number of matched lines and the next array index. The line number a person reads is 2. Desk is a candidate. We have not checked anything below it yet.

![One match leaves the next index at one and printed line at two.](../../../assets/illustrations/office-video/walk-front-agreement-result.png)

## 5. Try one change

Move Desk before East. Expect a matching start of 0. Then try putting it after Ramp. Why does the comparison stop without reading a fourth entry from the shorter array?

[Previous](01-one-extra-stop.md) · [Next](03-back-agreement.md) · [Course contents](index.md) · [Office conversation 542](../../../videos/scripts/meet-umicom/542-front-agreement.md)

-->
