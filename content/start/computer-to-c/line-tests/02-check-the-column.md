<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/02-check-the-column.md

PURPOSE:
Check the exact position of the changed letter instead of accepting any difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the exact byte column

**Would the test notice a wrong position?**

## 1. Mark the letter on paper

Start at the digit 4 in `43. Nested loops`. Number the bytes from one. The digits, full stop and first space take four positions. `Nested` takes six more. Count the following space before marking the first `l`.

![Count the prefix. Next letter   column                 12](../../../assets/illustrations/c-workshop/score-series/reader-check-02-trace.svg)

## 2. Read `check-loop-column.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-loop-column.c](../../../labs/native/score-series/check-loop-column.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    size_t expected = 12;
    size_t actual = changed_column("43. Nested loops", "43. Nested Loops");
    printf("Expected %zu  Actual %zu\n", expected, actual);
    return actual != expected;
}
```

The expected column comes from the count on paper. The actual column comes from the function. Keeping the two calculations independent helps expose a mistake in the implementation. A wrong nonzero answer could pass the previous check.

## 3. Build and check the result

Choose one terminal in the folder containing `check-loop-column.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-loop-column.c outline-column.c -o check-loop-column.exe
.\check-loop-column.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-loop-column.c outline-column.c -o check-loop-column
./check-loop-column
echo $?
```

**Expected result**

![Compare the two numbers. Expected 12  Actual 12](../../../assets/illustrations/c-workshop/score-series/reader-check-02-result.svg)

The program returns zero when the two numbers agree. The spaces count as bytes too.

**Try it yourself.** Change only `expected` to 11 and rebuild. The first number should change while the second stays at 12. Check for status 1. Restore the expected value to 12.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](01-expected-change.md) · [Episode 530](../../../videos/scripts/meet-umicom/530-check-the-column.md) · [Next](03-blank-against-empty.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Catch an answer that names a real change but points to the wrong position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the column as well as the reply

On the proof, draw a box round the i in Lift. How far along the line did you have to move? A program that returns the right kind of answer can still send someone to the wrong place.

## 1. Count independently

Write `30,Lift` without any spaces. Number the seven positions from 1. The first differing pair is i and e. Give the test the position you counted. Do not use a second call to the same function to work out what the answer should be.

![Column five contains i on the left and e on the right.](../../../assets/illustrations/office-video/checks-check-the-column-desk.png)

## 2. Save `check-the-column.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

int main(void)
{
    const char original[] = "30,Lift\n";
    const char copy[] = "30,Left\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        const size_t wanted = 5;
        enum Review result = inspect_lines(&a, &b, &d);
        if (result != REVIEW_FAILURE && result != REVIEW_LIMIT) {
            printf("Expected column %zu\n", wanted);
            printf("Received column %zu\n", d.column);
            int ok = result == REVIEW_TEXT && d.column == wanted &&
                     d.left == 'i' && d.right == 'e';
            status = ok ? 0 : 1;
            puts(ok ? "PASS" : "FAIL");
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-column.c line-review.c line-cells.c sample-lines.c -o check-the-column.exe
.\check-the-column.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-column.c line-review.c line-cells.c sample-lines.c -o check-the-column
./check-the-column
```

## 4. Check the result

Compare your terminal with this example.

```text
Expected column 5
Received column 5
PASS
```

`&&` requires all four conditions. Swapping the two files would still give the same column but the reported letters would change sides.

![A deliberate prediction of 4 fails when the comparison returns 5.](../../../assets/illustrations/office-video/checks-check-the-column-result.png)

## 5. Try one change

Set `wanted` to 4 in a practice copy and compile again. You should see both numbers and `FAIL`. Is 4 the array index or the printed column?

[Previous](01-expected-change.md) · [Next](03-blank-against-empty.md) · [Course contents](index.md) · [Office conversation 530](../../../videos/scripts/meet-umicom/530-check-the-column.md)

-->
