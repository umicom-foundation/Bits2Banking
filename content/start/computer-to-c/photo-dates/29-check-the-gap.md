<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/29-check-the-gap.md

PURPOSE:
Compare signed day differences with values you worked out on paper.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a calendar calculation against known gaps

If we forget leap day, almost every pair of dates in May still gives the right difference. Choose two dates that put the extra day between them. Add two more in a century without an extra day.

## 1. Build a short answer sheet

Write 28 February, 29 February and 1 March 2000. Count two changes of day. Write the same list for 1900, leaving out 29 February. Count again. Choose an example where both dates are the same.

![Both May dates moved. Their distance stayed the same.](../../../assets/illustrations/office-video/date-check-the-gap-desk.png)

## 2. Save `check-the-gap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    const struct { const char *from, *to; long want; } tests[] = {
        {"1900-02-28", "1900-03-01", 1},
        {"2000-02-28", "2000-03-01", 2},
        {"2024-04-03", "2024-04-03", 0},
        {"2024-04-03", "2024-03-04", -30},
        {"2024-12-31", "2025-01-01", 1},
        {"0001-01-01", "9999-12-31", 3652058L}
    };
    size_t n = sizeof tests / sizeof tests[0];
    size_t errors = 0;
    for (size_t i = 0; i < n; ++i) {
        struct PhotoDate a, b;
        if (read_date(tests[i].from, &a) != DATE_OK ||
            read_date(tests[i].to, &b) != DATE_OK) {
            printf("Check dates in row %zu\n", i + 1);
            ++errors;
            continue;
        }
        long got = calendar_number(b) - calendar_number(a);
        if (got != tests[i].want) {
            printf("Row %zu  Got %ld  Expected %ld\n", i + 1, got, tests[i].want);
            ++errors;
        }
    }
    printf("Pairs %zu  Differences %zu\n", n, errors);
    return errors != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-gap.c photo-date.c -o check-the-gap.exe
.\check-the-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-gap.c photo-date.c -o check-the-gap
./check-the-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
Pairs 6  Differences 0
```

Each row has two input strings and an answer. A reverse journey gives a negative difference. The last check spans 9,999 years containing 2,424 leap days. That makes 3,652,059 days including both ends, so there are 3,652,058 changes of day.

![The two years have different last days in February.](../../../assets/illustrations/office-video/date-check-the-gap-result.png)

## 5. Try one change

Change the second prediction to 1. Look for `Row 2  Got 2  Expected 1`. Restore the answer, then change one of the inputs to 29 February 1900. Why does the message now ask you to check the dates?

[Previous](28-across-new-year.md) · [Next](30-choose-a-pair.md) · [Course contents](index.md) · [Office conversation 429](../../../videos/scripts/meet-umicom/429-check-the-gap.md)
