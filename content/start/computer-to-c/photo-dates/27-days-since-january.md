<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/27-days-since-january.md

PURPOSE:
Add the lengths of the finished months before adding the day of the current month.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
