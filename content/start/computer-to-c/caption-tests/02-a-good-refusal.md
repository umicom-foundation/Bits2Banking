<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/02-a-good-refusal.md

PURPOSE:
Separate the comparison result from the result of the check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a refusal as a successful outcome

**How can zero mean the check passed?**

## 1. Read the questions separately

Set the missing count to one. Ask whether the two lists have the same content. Write down your answer. Now ask whether the program gave the answer you expected. Those are two separate questions.

![Separate the two decisions. Same content          no](../../../assets/illustrations/c-workshop/score-series/outline-test-02-trace.svg)

## 2. Read `check-rejection.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-rejection.c](../../../labs/native/score-series/check-rejection.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct changes d = {.missing = 1};
    int expected = 0;
    int actual = same_content(d);
    printf("Same content %d\n", actual);
    puts(actual == expected ? "Pass" : "Fail");
    return actual != expected;
}
```

The comparison returns zero because an entry is missing. The test expects zero in this case. Since the values agree, the test prints Pass. The exit status is zero because the test found no disagreement.

## 3. Build and check the result

Choose one terminal in the folder containing `check-rejection.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-rejection.c topic-list.c topic-diff.c -o check-rejection.exe
.\check-rejection.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-rejection.c topic-list.c topic-diff.c -o check-rejection
./check-rejection
echo $?
```

**Expected result**

![Identify each result. Exit status    0](../../../assets/illustrations/c-workshop/score-series/outline-test-02-result.svg)

The comparison gives zero. The check prints `Pass` because a missing lesson should prevent agreement.

**Try it yourself.** Set the missing count back to zero and keep the same expected result for one run. Predict the comparison result, the message and the exit status. Restore the original case after checking all three.

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](01-one-decision.md) · [Episode 494](../../../videos/scripts/meet-umicom/494-a-good-refusal.md) · [Next](03-decision-cases.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the answer being checked from the result of the test.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
