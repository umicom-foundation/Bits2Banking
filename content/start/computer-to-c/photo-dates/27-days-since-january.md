<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/27-days-since-january.md

PURPOSE:
Trace the day number of 19 April 2024 through the preceding months.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calculate the day of the year

**How do we know 19 April is day 110?**

## 1. Add only complete months

Write 19 April 2024 on paper. List the months that finished before April began. Put the length of each month beside its name. How many of those months include the extra leap day?

![Add the completed months. April        19 days so far](../../../assets/illustrations/c-workshop/score-series/calendar-27-trace.svg)

## 2. Read `trace-ordinal.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [ordinal-day.h](../../../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../../../labs/native/score-series/ordinal-day.c)

Save [trace-ordinal.c](../../../labs/native/score-series/trace-ordinal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "ordinal-day.h"
#include <stdio.h>

int main(void)
{
    struct date d = {2024, 4, 19};
    int total = 0;
    for (int m = 1; m < d.month; ++m) {
        total += month_days(d.year, m);
        printf("After month %d: %d\n", m, total);
    }
    printf("Day number: %d\n", ordinal(d));
    return total + d.day != ordinal(d);
}
```

`ordinal` starts with the day of the current month. The loop adds the lengths of the earlier months. The test `m < d.month` stops before April. The main program prints a separate running total so you can follow the arithmetic.

### How `ordinal-day.c` works

The first function adds the lengths of earlier months. The second uses that result to count the days between two dates.

<details markdown="1">
<summary>Read ordinal-day.h</summary>

```c
#ifndef BTB_ORDINAL_DAY_H
#define BTB_ORDINAL_DAY_H
#include "civil-day.h"
/* Supply dates checked by valid_day. Day one is January 1.
   The signed difference is end minus start in calendar days. */
int ordinal(struct date d);
long day_difference(struct date start, struct date end);
#endif
```

</details>

<details markdown="1">
<summary>Read ordinal-day.c</summary>

```c
#include "ordinal-day.h"

int ordinal(struct date d)
{
    int total = d.day;
    for (int m = 1; m < d.month; ++m)
        total += month_days(d.year, m);
    return total;
}

long day_difference(struct date start, struct date end)
{
    if (day_order(start, end) > 0)
        return -day_difference(end, start);
    if (start.year == end.year)
        return ordinal(end) - ordinal(start);
    /* Count after the start, every intervening year, and up to the end.
       The entire supported span is under four million days. */
    long days = 365 + is_leap(start.year) - ordinal(start);
    for (int year = start.year + 1; year < end.year; ++year)
        days += 365 + is_leap(year);
    return days + ordinal(end);
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `trace-ordinal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra trace-ordinal.c civil-day.c ordinal-day.c -o trace-ordinal.exe
.\trace-ordinal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra trace-ordinal.c civil-day.c ordinal-day.c -o trace-ordinal
./trace-ordinal
echo $?
```

**Expected result**

![Trace the running total. Day number: 110](../../../assets/illustrations/c-workshop/score-series/calendar-27-result.svg)

At the end of March the total is 91. Adding 19 days in April gives 110.

**Try it yourself.** Use 4 July 2024 instead. Check that the last complete month is June. Its running total should be 182. Add four to get day 186. If the answer is one lower, look at the February entry.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](26-count-midnights.md) · [Episode 427](../../../videos/scripts/meet-umicom/427-days-since-january.md) · [Next](28-across-new-year.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Add the lengths of the finished months before adding the day of the current month.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give each day a number within the year

Compare 4 March with 3 April. Subtracting the two day numbers gives a negative answer, even though the second picture is later. Count both dates from the same starting point.

## 1. Mark the first day as one

In 2024 January had 31 days and February had 29. That puts 4 March at `31 + 29 + 4`, or day 64. To reach 3 April, add all 31 days of March and the first three days of April. You should reach day 94.

![Only the second picture needs all of March.](../../../assets/illustrations/office-video/date-days-since-january-desk.png)

## 2. Save `days-since-january.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    struct PhotoDate first = {2024, 3, 4};
    struct PhotoDate last = {2024, 4, 3};
    if (first.year != last.year) {
        puts("Use one year");
        return 1;
    }
    int start = day_in_year(first);
    int finish = day_in_year(last);
    printf("March 4  Day %d\n", start);
    printf("April 3  Day %d\n", finish);
    printf("Days apart %d\n", finish - start);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra days-since-january.c photo-date.c -o days-since-january.exe
.\days-since-january.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra days-since-january.c photo-date.c -o days-since-january
./days-since-january
```

## 4. Check the result

Compare your terminal with this example.

```text
March 4  Day 64
April 3  Day 94
Days apart 30
```

Find `day_in_year` in [photo-date.c](00-files.md#photo-datec). It begins with the day of the current month. The loop adds only the months before it. `month_days` uses the same rule for February as the date checker. These examples supply known valid dates.

![Number 1 belongs to 1 January in both calculations.](../../../assets/illustrations/office-video/date-days-since-january-result.png)

## 5. Try one change

Change both years to 2023. Both day numbers fall by one. Why does the difference stay at 30? Restore 2024 and try 28 February to 1 March. Change the two printed labels too. You should find two days between the dates.

[Previous](26-count-midnights.md) · [Next](28-across-new-year.md) · [Course contents](index.md) · [Office conversation 427](../../../videos/scripts/meet-umicom/427-days-since-january.md)

-->
