<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/05-last-day.md

PURPOSE:
Check the month before indexing a table of month lengths.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the last day of a month

**How does the program know when a month ends?**

## 1. Align months with indexes

Write the month numbers one to twelve in order. Under them write the array indexes zero to eleven. Find the positions for January, February and April. Use the calendar for 2024 in this exercise.

![Match a month with its position. Days       31   29   31   30      ...   31](../../../assets/illustrations/c-workshop/score-series/calendar-05-trace.svg)

## 2. Read `calendar-limits.c`

Save [calendar-limits.c](../../../labs/native/score-series/calendar-limits.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

static int days_in_2024(int month)
{
    const int days[] = {31,29,31,30,31,30,31,31,30,31,30,31};
    if (month < 1 || month > 12)
        return 0;
    return days[month - 1];
}

int main(void)
{
    const int months[] = {1, 2, 4, 12, 13};
    for (size_t i = 0; i < sizeof months / sizeof months[0]; ++i)
        printf("%d -> %d\n", months[i], days_in_2024(months[i]));
    return 0;
}
```

The table holds the number of days in each month of 2024. The function checks the month before subtracting one. If the month is outside one to twelve it returns zero without reading the array.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-limits.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-limits.c -o calendar-limits.exe
.\calendar-limits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-limits.c -o calendar-limits
./calendar-limits
echo $?
```

**Expected result**

![Check the edge of the array. 13 -\> 0](../../../assets/illustrations/c-workshop/score-series/calendar-05-result.svg)

February has 29 days in this example. The last line uses zero to signal an invalid month.

**Try it yourself.** Try months zero and twelve. The first should give zero and the second thirty-one. Trace the condition that prevents the program from reading before the first element. The next lesson makes February depend on the year.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](04-october-first.md) · [Episode 405](../../../videos/scripts/meet-umicom/405-last-day.md) · [Next](06-leap-day.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a month before using it to look up a length in an array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up the last day of a month

The office diary is open at April 2024. It ends on the 30th. Find a way to look up the end of each month without writing twelve separate questions.

## 1. Lay out the months for an ordinary year

Write 31 for January, 28 for February, then 31 for March and 30 for April. Start the array with an unused zero so that January uses position 1. This first table is for years with 28 days in February.

![There is no 31 April between the two highlighted days.](../../../assets/illustrations/office-video/date-last-day-desk.png)

## 2. Save `last-day.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static int last_day(int month)
{
    const int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) return 0;
    return days[month];
}

int main(void)
{
    int month = 4, day = 31;
    int last = last_day(month);
    if (!last) puts("Check month");
    else if (day < 1 || day > last) printf("Choose 1 to %d\n", last);
    else puts("Day accepted");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-day.c -o last-day.exe
.\last-day.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-day.c -o last-day
./last-day
```

## 4. Check the result

Compare your terminal with this example.

```text
Choose 1 to 30
```

`days[4]` is 30. Zero means there was no such month. We check the bounds before reading the array. A day also has a lower limit. Day zero cannot be accepted just because it is less than 30.

![Check the number before reaching into the table.](../../../assets/illustrations/office-video/date-last-day-result.png)

## 5. Try one change

Try day 30 and then day 0. Set the month to 13 and predict which message appears. Finally, try February 29. What extra fact would help us decide whether it is valid?

[Previous](04-october-first.md) · [Next](06-leap-day.md) · [Course contents](index.md) · [Office conversation 405](../../../videos/scripts/meet-umicom/405-last-day.md)

-->
