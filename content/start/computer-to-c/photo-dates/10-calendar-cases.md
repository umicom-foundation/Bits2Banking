<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/10-calendar-cases.md

PURPOSE:
Use a table of predictions to detect a change in date handling.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
