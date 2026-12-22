<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/01-expected-change.md

PURPOSE:
Write down the expected answer before calling the comparison function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a change you made on purpose

You change Lift to Left on a spare proof. You want to know whether the program notices. Before you run it, write down the reply that would convince you it noticed.

## 1. Separate the two questions

The comparison asks whether the text differs. Your test asks whether the response was the one you expected. Make two samples, each with one line. Use `REVIEW_TEXT` as your prediction. Read the [sample setup](00-files.md) first if you missed the previous lessons.

![Lift has been changed deliberately to Left.](../../../assets/illustrations/office-video/checks-expected-change-desk.png)

## 2. Save `expected-change.c`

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
        enum Review expected = REVIEW_TEXT;
        enum Review actual = inspect_lines(&a, &b, &d);
        printf("Comparison  %s\n", review_label(actual));
        if (actual != REVIEW_FAILURE && actual != REVIEW_LIMIT)
            status = actual == expected ? 0 : 1;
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
gcc -std=c17 -Wall -Wextra expected-change.c line-review.c line-cells.c sample-lines.c -o expected-change.exe
.\expected-change.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra expected-change.c line-review.c line-cells.c sample-lines.c -o expected-change
./expected-change
```

## 4. Check the result

Compare your terminal with this example.

```text
Comparison  Text differs
PASS
```

Zero now means your prediction held. The comparison found the mistake you planted. This first check says nothing about the position it reported.

![The comparison reports a difference and the test passes.](../../../assets/illustrations/office-video/checks-expected-change-result.png)

## 5. Try one change

Put Lift back in the second sample. Leave the prediction unchanged. You should now see `Same` and `FAIL`. Change the prediction only after you have understood that result.

[Previous](00-files.md) · [Next](02-check-the-column.md) · [Course contents](index.md) · [Office conversation 529](../../../videos/scripts/meet-umicom/529-expected-change.md)
