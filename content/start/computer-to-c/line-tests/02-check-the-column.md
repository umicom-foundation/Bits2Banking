<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/02-check-the-column.md

PURPOSE:
Catch an answer that names a real change but points to the wrong position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
