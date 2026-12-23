<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/06-reverse-the-proof.md

PURPOSE:
Reverse the inputs and require the same first differing position in both orders.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reverse the order of the strings

**Does the first difference move when the inputs change sides?**

## 1. Trace the shorter input first

The shorter string ends after `Nested`. Compare the two strings with the full title on the left. Reverse them. Mark the first different position both times.

![Look at the first unequal byte. Column      11 in both orders](../../../assets/illustrations/c-workshop/score-series/reader-check-06-trace.svg)

## 2. Read `check-both-orders.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-both-orders.c](../../../labs/native/score-series/check-both-orders.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    const char *a = "43. Nested loops", *b = "43. Nested";
    size_t forward = changed_column(a, b);
    size_t reverse = changed_column(b, a);
    printf("Forward %zu\nReverse %zu\n", forward, reverse);
    return forward != 11 || reverse != forward;
}
```

Equal positions before the first difference remain equal in either order. The bytes at the first difference exchange places. Check the known column as well as agreement between the two runs. Agreement alone could conceal two identical errors.

## 3. Build and check the result

Choose one terminal in the folder containing `check-both-orders.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-both-orders.c outline-column.c -o check-both-orders.exe
.\check-both-orders.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-both-orders.c outline-column.c -o check-both-orders
./check-both-orders
echo $?
```

**Expected result**

![Read the two positions. Reverse 11](../../../assets/illustrations/c-workshop/score-series/reader-check-06-result.svg)

Both runs report 11. The return statement also rejects a forward result that differs from the known column.

**Try it yourself.** Replace the shorter string with `43. Nested Loops`. Predict both outputs, then run. They agree, yet the check fails until you update the expected column from 11 to 12. Explain why.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](05-proof-expectations.md) · [Episode 534](../../../videos/scripts/meet-umicom/534-reverse-the-proof.md) · [Next](07-tab-at-the-desk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reverse the inputs and keep the expected column while changing the side with an extra line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a comparison in both directions

A corrected proof has an extra caption on the last line. Reverse the comparison and ask which side should now contain that line.

## 1. Make two sets of predictions

Trace `20,North` and `20,South` in each direction. The first different letter stays at column 4. On the next line only one sheet has any text. That answer must change sides.

![Swapping inputs reverses which file has the extra caption.](../../../assets/illustrations/office-video/checks-reverse-the-proof-desk.png)

## 2. Save `reverse-the-proof.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample a = PROOF_TEXT("20,North\n");
    const struct Sample b = PROOF_TEXT("20,South\n31,Hall\n");
    const struct ExpectedLine forward[] = {
        {REVIEW_TEXT, 4}, {REVIEW_RIGHT, 1}
    };
    const struct ExpectedLine reverse[] = {
        {REVIEW_TEXT, 4}, {REVIEW_LEFT, 1}
    };

    int first = check_proof("Forward", a, b, forward, 2);
    if (first == 2) return 2;
    int second = check_proof("Reverse", b, a, reverse, 2);
    if (second == 2) return 2;
    return first || second;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reverse-the-proof.c proof-check.c line-review.c line-cells.c sample-lines.c -o reverse-the-proof.exe
.\reverse-the-proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reverse-the-proof.c proof-check.c line-review.c line-cells.c sample-lines.c -o reverse-the-proof
./reverse-the-proof
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Forward
PASS  Reverse
```

Every call prepares fresh streams. Both checks can run even if the first prediction is wrong. If either check cannot finish, status 2 takes priority. Otherwise `first || second` gives 1 if either prediction failed.

![Both directions find column four and classify the extra line on opposite sides.](../../../assets/illustrations/office-video/checks-reverse-the-proof-result.png)

## 5. Try one change

Use `forward` in the second call by mistake. The first position still works. The second should report `Expected  Copy only` and `Received  Original only`. Correct it and repeat.

[Previous](05-proof-expectations.md) · [Next](07-tab-at-the-desk.md) · [Course contents](index.md) · [Office conversation 534](../../../videos/scripts/meet-umicom/534-reverse-the-proof.md)

-->
