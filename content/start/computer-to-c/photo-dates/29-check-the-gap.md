<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/29-check-the-gap.md

PURPOSE:
Check equal dates, year boundaries, reversed inputs and the full interval.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the results in both directions

**What should happen when I reverse the dates?**

## 1. Write the expected sign

Put the earlier date first and write down 603. Now swap the dates. We define the result as the end minus the start, so the distance stays the same and the sign changes. What should happen for equal dates?

![Set the expected direction. Feb 2026 to July 2024   -603](../../../assets/illustrations/c-workshop/score-series/calendar-29-trace.svg)

## 2. Read `check-day-span.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [ordinal-day.h](../../../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../../../labs/native/score-series/ordinal-day.c)

Save [check-day-span.c](../../../labs/native/score-series/check-day-span.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "ordinal-day.h"
#include <stdio.h>

int main(void)
{
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    struct date c = {2023, 12, 31}, d = {2024, 12, 31};
    struct date e = {2000, 1, 1}, f = {2026, 1, 1};
    struct test { struct date start, end; long expected; };
    const struct test tests[] = {
        {a, a, 0}, {a, b, 603}, {b, a, -603}, {c, d, 366}, {e, f, 9497}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        long answer = day_difference(tests[i].start, tests[i].end);
        printf("%ld expected %ld\n", answer, tests[i].expected);
        if (answer != tests[i].expected)
            ++failures;
    }
    return failures != 0;
}
```

Each test stores two dates and a signed result. The loop calls `day_difference` and compares the answer with the independently supplied expectation. The long interval from 1 January 2000 to 1 January 2026 also checks several leap years.

## 3. Build and check the result

Choose one terminal in the folder containing `check-day-span.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-day-span.c civil-day.c ordinal-day.c -o check-day-span.exe
.\check-day-span.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-day-span.c civil-day.c ordinal-day.c -o check-day-span
./check-day-span
echo $?
```

**Expected result**

![Check five intervals. -603 expected -603](../../../assets/illustrations/c-workshop/score-series/calendar-29-result.svg)

Each number on the left should equal the value beside it. Reversing the dates gives −603. The last case spans 9,497 days.

**Try it yourself.** Change the expected value of the reversed pair to positive 603. The printed numbers should now disagree on that row and the exit status should be one. Restore the negative sign to repeat the original checks.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](28-across-new-year.md) · [Episode 429](../../../videos/scripts/meet-umicom/429-check-the-gap.md) · [Next](30-choose-a-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare signed day differences with values you worked out on paper.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
