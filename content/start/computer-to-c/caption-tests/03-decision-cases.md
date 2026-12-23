<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/03-decision-cases.md

PURPOSE:
Check each count in isolation and then check a combined difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a table of five decisions

**Which count did we forget to check?**

## 1. Change one count at a time

Write the three headings missing, extra and changed. Start with three zeros. Make three more rows by putting a single one under a different heading each time. Finally write a row with all three counts set to one.

![Isolate the three inputs. 3           0      1      0         0](../../../assets/illustrations/c-workshop/score-series/outline-test-03-trace.svg)

## 2. Read `check-three-counts.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-three-counts.c](../../../labs/native/score-series/check-three-counts.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct test { struct changes counts; int expected; };
    const struct test tests[] = {
        {{0, 0, 0}, 1}, {{1, 0, 0}, 0}, {{0, 1, 0}, 0},
        {{0, 0, 1}, 0}, {{1, 1, 1}, 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        int actual = same_content(tests[i].counts);
        if (actual != tests[i].expected) {
            printf("Case %zu expected %d got %d\n", i + 1, tests[i].expected, actual);
            ++failures;
        }
    }
    printf("Failures %d\n", failures);
    return failures != 0;
}
```

Each test row contains its own expected answer. The loop calls the function with that row's counts. On a disagreement it prints the case number and both answers. It carries on so one failure cannot hide another.

## 3. Build and check the result

Choose one terminal in the folder containing `check-three-counts.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-three-counts.c topic-list.c topic-diff.c -o check-three-counts.exe
.\check-three-counts.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-three-counts.c topic-list.c topic-diff.c -o check-three-counts
./check-three-counts
echo $?
```

**Expected result**

![Read the failure count. Failures 0](../../../assets/illustrations/c-workshop/score-series/outline-test-03-result.svg)

A clean run prints no case numbers and reports zero failures.

**Try it yourself.** Change only the expectation of the third case to one. Look for `Case 3 expected 1 got 0` and one failure. Restore the zero. Which single case would expose a function that ignored only the extra count?

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](02-a-good-refusal.md) · [Episode 495](../../../videos/scripts/meet-umicom/495-decision-cases.md) · [Next](04-one-word-change.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Give each set of inputs a name and its own expected answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run a table of small test cases

So far we know what should happen with a missing photograph. A printer could also include a photograph nobody ordered, or change the wording under one picture. Check each reason separately.

## 1. Read one row as a sentence

The row named `extra` supplies no missing pictures, one extra and no wording changes. It expects a refusal. A **test case** describes one situation and the answer you expect. Here each case has a name, three counts and one answer.

![Different rows isolate the missing, extra and wording conditions.](../../../assets/illustrations/office-video/test-decision-cases-desk.png)

## 2. Save `decision-cases.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

struct Case {
    const char *name;
    struct Differences input;
    int expected;
};

int main(void)
{
    const struct Case cases[] = {
        {"clean",   {0, 0, 0}, 1},
        {"missing", {1, 0, 0}, 0},
        {"extra",   {0, 1, 0}, 0},
        {"wording", {0, 0, 1}, 0}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int actual = labels_agree(cases[i].input);
        if (actual == cases[i].expected) {
            printf("PASS  %s\n", cases[i].name);
        } else {
            printf("FAIL  %s  Expected %d  Received %d\n",
                   cases[i].name, cases[i].expected, actual);
            failed = 1;
        }
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra decision-cases.c check-labels.c album.c -o decision-cases.exe
.\decision-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra decision-cases.c check-labels.c album.c -o decision-cases
./decision-cases
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  clean
PASS  missing
PASS  extra
PASS  wording
```

A new case needs one more row. The loop calculates the number of rows from the array and checks them all. After one failure, `failed` stays 1. A later success cannot erase it.

![All four predicted outcomes should match in this example.](../../../assets/illustrations/office-video/test-decision-cases-result.png)

## 5. Try one change

Add `{"two extra", {0, 2, 0}, 0}` after the last row, separating the rows with a comma. Why could this case reveal a mistake even though the single extra print was refused?

[Previous](02-a-good-refusal.md) · [Next](04-one-word-change.md) · [Course contents](index.md) · [Office conversation 495](../../../videos/scripts/meet-umicom/495-decision-cases.md)

-->
