<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/02-front-agreement.md

PURPOSE:
Stop at the first pair of lines that do not match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
