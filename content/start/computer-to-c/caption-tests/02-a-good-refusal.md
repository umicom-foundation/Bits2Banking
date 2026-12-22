<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/02-a-good-refusal.md

PURPOSE:
Distinguish the answer being checked from the result of the test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that a missing photograph causes a refusal

The order is missing one photograph. We want the program to refuse it. A good test should tell us when that refusal is the right answer.

## 1. Ask two separate questions

First ask whether the labels agree. With one picture missing, we expect no. Then ask whether the function gave the answer we expected. If it said no, the test passed.

![The labels disagree and the test correctly expects a refusal.](../../../assets/illustrations/office-video/test-a-good-refusal-desk.png)

## 2. Save `a-good-refusal.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Differences incomplete = {.missing = 1};
    int expected = 0;
    int actual = labels_agree(incomplete);
    printf("Labels agree? %s\n", actual ? "Yes" : "No");
    if (actual != expected) {
        printf("FAIL  Expected %d  Received %d\n", expected, actual);
        return 1;
    }
    puts("PASS  Missing picture refused");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra a-good-refusal.c check-labels.c album.c -o a-good-refusal.exe
.\a-good-refusal.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-good-refusal.c check-labels.c album.c -o a-good-refusal
./a-good-refusal
```

## 4. Check the result

Compare your terminal with this example.

```text
Labels agree? No
PASS  Missing picture refused
```

The named field `.missing` receives 1. The other two fields start at zero because they were omitted from this initializer. We compare the returned value with zero. Seeing `PASS` means the missing picture stopped approval.

![With the same actual answer, changing the prediction changes the test outcome.](../../../assets/illustrations/office-video/test-a-good-refusal-result.png)

## 5. Try one change

In a practice copy set only `expected` to 1. Compile and run again. You should see `FAIL  Expected 1  Received 0`. This deliberate mistake checks whether you can see a disagreement. Put the prediction back to zero afterwards.

[Previous](01-one-decision.md) · [Next](03-decision-cases.md) · [Course contents](index.md) · [Office conversation 494](../../../videos/scripts/meet-umicom/494-a-good-refusal.md)
