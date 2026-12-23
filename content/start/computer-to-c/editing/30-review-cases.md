<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/30-review-cases.md

PURPOSE:
Check every relation among the three score readings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check every pattern of agreement

Run a small set of checks for the decision function. There are four actions. The action `AGREE` can arise when no value changed or when both later readings changed to the same score.

## 1. Write the expected choice first

Each row in `cases` holds three integers and one expected action. The loop compares the actual action with that final field. The five rows cover every equality pattern among three values.

![Separate two ways to agree. 2        72       33          33         AGREE](../../../assets/illustrations/c-workshop/score-series/edit-30-trace.svg)

## 2. Read `action-cases.c`

Save these supporting files in the same folder. [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c)

Save [action-cases.c](../../../labs/native/score-series/action-cases.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "resolve-score.h"
#include <stdio.h>

struct example {
    int base, current, incoming;
    enum action expected;
};

int main(void)
{
    const struct example cases[] = {
        {72, 72, 72, AGREE},
        {72, 33, 33, AGREE},
        {72, 73, 72, KEEP},
        {72, 72, 33, TAKE},
        {72, 73, 33, CHECK}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct example c = cases[i];
        if (decide(c.base, c.current, c.incoming) != c.expected) {
            printf("Check case %zu\n", i + 1);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

Use `sizeof cases / sizeof cases[0]` while `cases` is an array in this function. The division gives the number of examples. The loop uses a zero-based index and prints a one-based case number when a check fails.

## 3. Build and check the result

Choose one terminal in the folder containing `action-cases.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra action-cases.c resolve-score.c -o action-cases.exe
.\action-cases.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra action-cases.c resolve-score.c -o action-cases
./action-cases
echo $?
```

![Read a deliberate failure. Check case 5](../../../assets/illustrations/c-workshop/score-series/edit-30-result.svg)

Change just the last expected answer to `TAKE`. Expect `Check case 5`, one failure and status 1. Restore `CHECK`. A deliberate wrong expectation shows that the comparison and reporting path can detect a disagreement.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](29-resolution.md) · [Episode 192](../../../videos/scripts/meet-umicom/192-review-cases.md) · [Next](31-final-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Exercise all six review outcomes with a table of expected replies.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every reply with small examples

Adam would like to check yesterday’s decisions after changing the editor. Running the program six times by hand works, but it’s easy to leave one out. Give each decision one row in a table.

## 1. Predict the six answers

Use the numbers from [the three lists](22-two-editors.md). In each row of `cases`, choose a request, the sheet you want to compare it with and the answer you expect. Read `&later` as the address of the later catalogue. The array holds pointers to sheets that live for the whole loop.

![Two otherwise identical requests use different editions and lead to different replies.](../../../assets/illustrations/office-video/caption-review-cases-desk.png)

## 2. Save `review-cases.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"

struct Case {
    struct Picture note;
    const struct Sheet *latest;
    enum Verdict expected;
};

int main(void)
{
    struct Sheet first, later, smaller;
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_csv_sheet("later.csv", &later) != 0 ||
        load_csv_sheet("smaller.csv", &smaller) != 0) return 1;
    const struct Case cases[] = {
        {{5, "Bay 2"},       &later,   NO_REQUEST},
        {{5, "Loading bay"}, &later,   CURRENT_TITLE},
        {{8, "East entry"},  &later,   CAN_APPLY},
        {{12, "West door"},  &later,   DIFFERENT_TITLE},
        {{12, "West door"},  &smaller, ABSENT_NOW},
        {{99, "Side hall"},  &later,   UNKNOWN_ID}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t wrong = 0;
    for (size_t i = 0; i < count; ++i) {
        const struct Case *test = &cases[i];
        enum Verdict actual = classify(&first, &test->note, test->latest);
        if (actual != test->expected) {
            printf("Case %zu: expected %s, got %s\n", i + 1,
                   explain(test->expected), explain(actual));
            ++wrong;
        }
    }
    printf("%zu cases, %zu difference%s\n", count, wrong, wrong == 1 ? "" : "s");
    return wrong != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra review-cases.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o review-cases.exe
.\review-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra review-cases.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o review-cases
./review-cases
```

## 4. Check the result

Compare your terminal with this example.

```text
6 cases, 0 differences
```

Each input reaches one decision. The last two use different numbers because the selected photograph has disappeared in one and was never in the original in the other. `sizeof cases / sizeof cases[0]` works here because the complete array is present where we ask for its size.

![The program identifies the third case when an expectation is deliberately wrong.](../../../assets/illustrations/office-video/caption-review-cases-result.png)

## 5. Try one change

In your practice copy change the third expected reply to `CURRENT_TITLE`. Compile again. Expect `Case 3: expected Already done, got Ready` followed by `6 cases, 1 difference`. Put the original expectation back. This deliberate mismatch checks that the reporting path can identify the right row.

[Previous](29-resolution.md) · [Next](31-final-proof.md) · [Course contents](index.md) · [Office conversation 192](../../../videos/scripts/meet-umicom/192-review-cases.md)

-->
