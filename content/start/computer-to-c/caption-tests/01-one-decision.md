<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/01-one-decision.md

PURPOSE:
Compare a prediction with the value returned by a C function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a test for one decision

The printer sends four labels back. You have checked them. Nothing is missing, nothing is extra and all the words agree. Now suppose someone changes the function that decides whether to accept the labels. How would you notice if it refused that perfectly good set?

## 1. Make the prediction before opening the editor

Write three zeroes under Missing, Extra and Wording. We expect the function to accept the set. In the example, `1` means yes and `0` means no. A **unit test** is a small program that checks one part of a program in isolation. We can supply the three counts directly without opening a file.

![The test supplies zero missing, zero extra and zero changed captions.](../../../assets/illustrations/office-video/test-one-decision-desk.png)

## 2. Save `one-decision.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Differences clean = {0, 0, 0};
    int expected = 1;
    int actual = labels_agree(clean);
    if (actual != expected) {
        printf("FAIL  Expected %d  Received %d\n", expected, actual);
        return 1;
    }
    puts("PASS  No differences");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-decision.c check-labels.c album.c -o one-decision.exe
.\one-decision.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-decision.c check-labels.c album.c -o one-decision
./one-decision
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  No differences
```

The test compares `actual` with a value we chose independently. The function returns 1 for agreement. The program returns 0 to the operating system when the check succeeds. They answer different questions. We link `album.c` because another function in `check-labels.c` uses it.

![Both answers are 1 so the condition for failure is false.](../../../assets/illustrations/office-video/test-one-decision-result.png)

## 5. Try one change

Open [the function](00-files.md#check-labelsc). Find the three conditions it checks. Cover the listing again. What answer do you expect if exactly one photograph is missing?

[Previous](00-files.md) · [Next](02-a-good-refusal.md) · [Course contents](index.md) · [Office conversation 493](../../../videos/scripts/meet-umicom/493-one-decision.md)
