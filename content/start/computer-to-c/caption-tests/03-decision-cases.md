<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/03-decision-cases.md

PURPOSE:
Give each set of inputs a name and its own expected answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
