<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/06-leap-day.md

PURPOSE:
Use the Gregorian leap-year rules to determine the length of February.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Work out the length of February

**Why did 2000 have a leap day but 1900 didn't?**

## 1. Check the century rule

Start with the years 1900 and 2000. Check divisibility by four hundred first. If that test fails, check one hundred. For a year that isn't a multiple of one hundred, check four.

![Follow the tests in order. 1900     divisible by 100, not 400   no leap day](../../../assets/illustrations/c-workshop/score-series/calendar-06-trace.svg)

## 2. Read `calendar-february.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c)

Save [calendar-february.c](../../../labs/native/score-series/calendar-february.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "civil-day.h"
#include <stdio.h>

int main(void)
{
    const int years[] = {1900, 2000, 2024, 2025};
    for (size_t i = 0; i < sizeof years / sizeof years[0]; ++i)
        printf("%d: %d days\n", years[i], month_days(years[i], 2));
    return 0;
}
```

The remainder operator `%` gives zero for an exact division. The function `is_leap` returns one for a leap year and zero otherwise. The month table adds that extra day only when the month is February.

### How `civil-day.c` works

Start with is_leap. The month table uses its answer for February. The date check uses the month length before a date can be accepted.

<details markdown="1">
<summary>Read civil-day.h</summary>

```c
#ifndef BTB_CIVIL_DAY_H
#define BTB_CIVIL_DAY_H
struct date { int year, month, day; };
int is_leap(int year);
int month_days(int year, int month);
int valid_day(struct date d);
/* Compare two already validated dates. */
int day_order(struct date a, struct date b);
#endif
```

</details>

<details markdown="1">
<summary>Read civil-day.c</summary>

```c
#include "civil-day.h"

int is_leap(int year)
{
    if (year % 400 == 0)
        return 1;
    if (year % 100 == 0)
        return 0;
    return year % 4 == 0;
}

int month_days(int year, int month)
{
    static const int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if (month < 1 || month > 12)
        return 0;
    return days[month - 1] + (month == 2 && is_leap(year));
}

int valid_day(struct date d)
{
    return d.year >= 1753 && d.year <= 9999 &&
           d.day >= 1 && d.day <= month_days(d.year, d.month);
}

int day_order(struct date a, struct date b)
{
    if (a.year != b.year)
        return (a.year > b.year) - (a.year < b.year);
    if (a.month != b.month)
        return (a.month > b.month) - (a.month < b.month);
    return (a.day > b.day) - (a.day < b.day);
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-february.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-february.c civil-day.c -o calendar-february.exe
.\calendar-february.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-february.c civil-day.c -o calendar-february
./calendar-february
echo $?
```

**Expected result**

![Check February in four years. 2000: 29 days](../../../assets/illustrations/c-workshop/score-series/calendar-06-result.svg)

The two century years give different answers. February 1900 has 28 days and February 2000 has 29.

**Try it yourself.** Look at the results for 2024 and 2025. Now change the month argument from two to April's number, four. All four replies should be thirty days. Check the month condition if April gains a day.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](05-last-day.md) · [Episode 406](../../../videos/scripts/meet-umicom/406-leap-day.md) · [Next](07-ten-characters.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Apply the Gregorian calendar rules, including the two century cases.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Decide whether February has an extra day

Islam has a receipt for 29 February 2024. Compare February 2023 with February 2024. The last day changes even though both months have the same name.

## 1. Use three questions in order

For a positive year, ask if 400 divides it exactly. If so it is a leap year. Otherwise, if 100 divides it exactly it is an ordinary year. For all remaining years check whether 4 divides the year exactly. The `%` operator gives the remainder.

![Compare the last numbered box on the two pages.](../../../assets/illustrations/office-video/date-leap-day-desk.png)

## 2. Save `leap-day.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static int leap(int year)
{
    if (year % 400 == 0) return 1;
    if (year % 100 == 0) return 0;
    return year % 4 == 0;
}

int main(void)
{
    const int years[] = {1900, 2000, 2023, 2024, 2100};
    for (size_t i = 0; i < sizeof years / sizeof years[0]; ++i)
        printf("%d  February %d\n", years[i], 28 + leap(years[i]));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra leap-day.c -o leap-day.exe
.\leap-day.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra leap-day.c -o leap-day
./leap-day
```

## 4. Check the result

Compare your terminal with this example.

```text
1900  February 28
2000  February 29
2023  February 28
2024  February 29
2100  February 28
```

Each `return` ends the function. For 2000 the first question settles the answer. For 1900 the second does. The final comparison produces 1 for an exact multiple of four or 0 otherwise. Add that answer to 28.

![A year divisible by 400 gets the extra day.](../../../assets/illustrations/office-video/date-leap-day-result.png)

## 5. Try one change

Add 2400 and 2200 to the list. Before you compile, write down the question that settles each one. Check your predictions against 29 days for 2400 and 28 for 2200.

[Previous](05-last-day.md) · [Next](07-ten-characters.md) · [Course contents](index.md) · [Office conversation 406](../../../videos/scripts/meet-umicom/406-leap-day.md)

-->
