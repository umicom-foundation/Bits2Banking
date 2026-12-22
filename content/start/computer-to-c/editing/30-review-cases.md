<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/30-review-cases.md

PURPOSE:
Exercise all six review outcomes with a table of expected replies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
