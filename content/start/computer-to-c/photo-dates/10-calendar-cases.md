<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/10-calendar-cases.md

PURPOSE:
Compare calendar results with independent boundary cases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the date reader with six cases

**How can I check the reader without typing every date again?**

## 1. Make an answer column

Write down the six inputs from the program. Put a one beside each date you expect to accept and a zero beside the rest. Decide those answers from the calendar before reading the function.

![Predict the reader response. 2025-02-29    0       2024-02-30    0](../../../assets/illustrations/c-workshop/score-series/calendar-10-trace.svg)

## 2. Read `verify-calendar.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c)

Save [verify-calendar.c](../../../labs/native/score-series/verify-calendar.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "parse-day.h"
#include <stdio.h>

int main(void)
{
    struct test { const char *text; int expected; };
    const struct test tests[] = {
        {"2024-01-31", 1}, {"2024-02-29", 1}, {"2025-02-29", 0},
        {"2024-02-30", 0}, {"2024-00-01", 0}, {"2024-07-0x", 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct date d;
        int actual = parse_day(tests[i].text, &d);
        if (actual != tests[i].expected) {
            puts(tests[i].text);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

Each structure pairs a string with an expected result. The loop calls `parse_day` once for each row and prints the input only when the two answers differ. The counter records how many cases need attention.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-calendar.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-calendar.c civil-day.c parse-day.c -o verify-calendar.exe
.\verify-calendar.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-calendar.c civil-day.c parse-day.c -o verify-calendar
./verify-calendar
echo $?
```

**Expected result**

![Read the failure count. Failures: 0](../../../assets/illustrations/c-workshop/score-series/calendar-10-result.svg)

Look for `Failures: 0` before checking the separate exit status. Both should be zero with the supplied cases.

**Try it yourself.** Change the expected value for `2025-02-29` to one. The program should print that date and report one failure. Restore the zero after checking that the test can actually report a disagreement.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](09-keep-the-good-date.md) · [Episode 410](../../../videos/scripts/meet-umicom/410-calendar-cases.md) · [Next](11-which-print-first.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a table of predictions to detect a change in date handling.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the boundaries of a calendar

A date reader may accept the whole of this week and still be wrong on the last day of February. Write the unusual cases down while you have the calendar open.

## 1. Choose a pair of neighbours

Take the last valid day of April and the first invalid day. Do the same for February in 1900 and 2000. In the program each row holds the writing on a card and the reply you expect.

![Try 30 April, 31 April and 1 May on your answer sheet.](../../../assets/illustrations/office-video/date-calendar-cases-desk.png)

## 2. Save `calendar-cases.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    const struct { const char *text; enum DateReply want; } cases[] = {
        {"2024-04-30", DATE_OK},    {"2024-04-31", DATE_DAY},
        {"1900-02-28", DATE_OK},    {"1900-02-29", DATE_DAY},
        {"2000-02-29", DATE_OK},    {"2000-02-30", DATE_DAY},
        {"2024-03-00", DATE_DAY},   {"2024-13-01", DATE_MONTH},
        {"0000-01-01", DATE_YEAR},  {"2024-4-01", DATE_SHAPE}
    };
    int differences = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct PhotoDate result;
        enum DateReply got = read_date(cases[i].text, &result);
        if (got != cases[i].want) {
            printf("%s  Got %s\n", cases[i].text, date_reply(got));
            ++differences;
        }
    }
    printf("Differences %d\n", differences);
    return differences != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra calendar-cases.c photo-date.c -o calendar-cases.exe
.\calendar-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra calendar-cases.c photo-date.c -o calendar-cases
./calendar-cases
```

## 4. Check the result

Compare your terminal with this example.

```text
Differences 0
```

`cases[i].want` comes from your answer sheet. The program asks the reader for its answer independently. A difference prints the input that needs attention. Agreement covers the cases on the sheet. It cannot tell you that every possible input works.

![Change one prediction deliberately, then restore it.](../../../assets/illustrations/office-video/date-calendar-cases-result.png)

## 5. Try one change

Change only the prediction for `1900-02-29` to `DATE_OK`. Expect `1900-02-29  Got Check day` and one difference. Put the original prediction back. Add the first day of year 0001 and the last day of 9999.

[Previous](09-keep-the-good-date.md) · [Next](11-which-print-first.md) · [Course contents](index.md) · [Office conversation 410](../../../videos/scripts/meet-umicom/410-calendar-cases.md)

-->
