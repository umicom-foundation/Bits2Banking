<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/05-proof-expectations.md

PURPOSE:
Write a small test case with two samples and an array of expected results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a reusable check your own predictions

The loop you wrote for the lift and the ramp can check other pairs of captions. Put the parts that change in the lesson file. The repeated steps are in `proof-check.c`.

## 1. Write one prediction per line

Open [the support files](00-files.md). `PROOF_TEXT` counts the bytes of a string literal without its terminating zero. An `ExpectedLine` holds the answer and its column. Use 0 for equal lines and 1 for a line with no partner. The helper asks about the end for you. Do not put `REVIEW_END` in this array.

![The expected columns for the three pairs are zero, four and one.](../../../assets/illustrations/office-video/checks-proof-expectations-desk.png)

## 2. Save `proof-expectations.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample original = PROOF_TEXT("id,title\n40,West\n");
    const struct Sample copy = PROOF_TEXT("id,title\n40,East\n81,Desk\n");
    const struct ExpectedLine expected[] = {
        {REVIEW_EQUAL, 0},
        {REVIEW_TEXT, 4},
        {REVIEW_RIGHT, 1}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Office proof", original, copy, expected, count);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-expectations.c proof-check.c line-review.c line-cells.c sample-lines.c -o proof-expectations.exe
.\proof-expectations.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-expectations.c proof-check.c line-review.c line-cells.c sample-lines.c -o proof-expectations
./proof-expectations
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Office proof
```

Three positions are checked. The heading agrees, West and East first differ after the comma, and Desk appears only in the copy. The helper also checks for an unexpected fourth line. A malformed input prediction ends the check at the rejection instead.

![The helper makes a final request after the three expected lines.](../../../assets/illustrations/office-video/checks-proof-expectations-result.png)

## 5. Try one change

In a practice copy set the last 1 to 0. Look at the reported line and compare the expected column with the received one. Restore 1 and add another line after Desk without changing your predictions.

[Previous](04-after-the-gap.md) · [Next](06-reverse-the-proof.md) · [Course contents](index.md) · [Office conversation 533](../../../videos/scripts/meet-umicom/533-proof-expectations.md)
