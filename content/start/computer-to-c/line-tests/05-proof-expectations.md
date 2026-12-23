<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/05-proof-expectations.md

PURPOSE:
Record expected columns for equal text, a case change and a missing suffix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put expected results in a table

**How do we check several titles with one loop?**

## 1. Read one row at a time

Keep `43. Nested loops` as the reference. The three alternatives are the original, a change to the case of one letter and a shorter prefix. Work out their expected columns on paper.

![Choose three different cases. Short prefix   column 11](../../../assets/illustrations/c-workshop/score-series/reader-check-05-trace.svg)

## 2. Read `check-title-table.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-title-table.c](../../../labs/native/score-series/check-title-table.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    const char *original = "43. Nested loops";
    const struct { const char *other; size_t column; } checks[] = {
        {"43. Nested loops", 0},
        {"43. Nested Loops", 12},
        {"43. Nested", 11}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof checks / sizeof checks[0]; ++i) {
        size_t col = changed_column(original, checks[i].other);
        printf("Case %zu  Expected %zu  Actual %zu\n", i + 1, checks[i].column, col);
        if (col != checks[i].column)
            ++failed;
    }
    return failed != 0;
}
```

Each row stores an input and the expected first difference. Divide the size of the array by the size of one row to get the number of cases. The loop prints both values even when a previous comparison failed.

## 3. Build and check the result

Choose one terminal in the folder containing `check-title-table.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-title-table.c outline-column.c -o check-title-table.exe
.\check-title-table.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-title-table.c outline-column.c -o check-title-table
./check-title-table
echo $?
```

**Expected result**

![Follow the table. Case 3  Expected 11  Actual 11](../../../assets/illustrations/c-workshop/score-series/reader-check-05-result.svg)

The shorter string has ten bytes. Its zero lies at index 10, which corresponds to column 11.

**Try it yourself.** Add `{"43. Nested loops ", 17}` as a fourth row, with a comma after the third row. The space before the last quote is deliberate. Build again. Check all four reported columns.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](04-after-the-gap.md) · [Episode 533](../../../videos/scripts/meet-umicom/533-proof-expectations.md) · [Next](06-reverse-the-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a small test case with two samples and an array of expected results.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
