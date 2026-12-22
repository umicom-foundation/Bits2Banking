<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/05-last-day.md

PURPOSE:
Check a month before using it to look up a length in an array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
