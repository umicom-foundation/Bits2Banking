<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/01-expected-change.md

PURPOSE:
Require the comparison to detect a changed letter in a known course title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a difference you expect

**Why should a test pass when the titles differ?**

## 1. Choose one change

Write `43. Nested loops` twice. In the second copy change only the lower-case `l` in `loops` to a capital `L`. Decide whether the function should find a difference before running the program.

![Separate the two questions. Test          Did we find the expected change?](../../../assets/illustrations/c-workshop/score-series/reader-check-01-trace.svg)

## 2. Read `check-outline-case.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-outline-case.c](../../../labs/native/score-series/check-outline-case.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    size_t col = changed_column("43. Nested loops", "43. Nested Loops");
    int found = col != 0;
    printf("Difference found %d\n", found);
    puts(found ? "pass" : "FAIL");
    return !found;
}
```

The comparison returns a column or zero. The test asks whether the column is nonzero. That answer goes into `found`. Returning `!found` gives status zero when the expected difference was detected.

### Using `outline-column.c`

Compare the text from index zero. Stop at a different byte or a common terminator. Return a column starting at one for differences and reserve zero for equal text.

## 3. Build and check the result

Choose one terminal in the folder containing `check-outline-case.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-outline-case.c outline-column.c -o check-outline-case.exe
.\check-outline-case.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-outline-case.c outline-column.c -o check-outline-case
./check-outline-case
echo $?
```

**Expected result**

![Check the decision. pass](../../../assets/illustrations/c-workshop/score-series/reader-check-01-result.svg)

The program prints 1 for the difference and returns 0 for a successful check.

**Try it yourself.** Make the two strings identical without changing the expectation. Rebuild. Look for `FAIL` and status 1. Restore the capital letter and check the result again.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](00-files.md) · [Episode 529](../../../videos/scripts/meet-umicom/529-expected-change.md) · [Next](02-check-the-column.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write down the expected answer before calling the comparison function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
