<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/04-after-the-gap.md

PURPOSE:
Verify that a shorter line leaves the next pair intact.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a sequence of replies

Keep the Lift example from the earlier lesson. Put an extra word after Lift on the approved copy only. Follow it with an identical line on both sides. A correct report must preserve that second line.

## 1. Predict three replies in order

On paper write `Text differs`, `Same`, then `End of both files`. Put these predictions in an array. Divide the size of the array by the size of one element to get the number of calls.

![A shorter line is followed by a matching ramp and the end.](../../../assets/illustrations/office-video/checks-after-the-gap-desk.png)

## 2. Save `after-the-gap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

int main(void)
{
    const char original[] = "44,Lift lobby\n21,Side ramp\n";
    const char copy[] = "44,Lift\n21,Side ramp\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        const enum Review expected[] = {
            REVIEW_TEXT, REVIEW_EQUAL, REVIEW_END
        };
        status = 0;
        for (size_t i = 0; i < sizeof expected / sizeof expected[0]; ++i) {
            enum Review got = inspect_lines(&a, &b, &d);
            printf("Call %zu  %s\n", i + 1, review_label(got));
            if (got == REVIEW_FAILURE || got == REVIEW_LIMIT) {
                status = 2;
                break;
            }
            if (got != expected[i] || (i == 0 && d.column != 8)) {
                status = 1;
                break;
            }
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra after-the-gap.c line-review.c line-cells.c sample-lines.c -o after-the-gap.exe
.\after-the-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra after-the-gap.c line-review.c line-cells.c sample-lines.c -o after-the-gap
./after-the-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
Call 1  Text differs
Call 2  Same
Call 3  End of both files
PASS
```

The first call must give column 8. The second checks whether the two readers are still together. The third looks for anything left over. The loop exits on the first unexpected reply.

![Changing ramp to Ramp makes the second expected answer fail.](../../../assets/illustrations/office-video/checks-after-the-gap-result.png)

## 5. Try one change

Change ramp to Ramp on the right. The second call should now disagree with its prediction. You have kept the first pair exactly as it was.

[Previous](03-blank-against-empty.md) · [Next](05-proof-expectations.md) · [Course contents](index.md) · [Office conversation 532](../../../videos/scripts/meet-umicom/532-after-the-gap.md)
