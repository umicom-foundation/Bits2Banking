<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/28-across-new-year.md

PURPOSE:
Count completed years once so the day numbers continue across January.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare dates in different years

The last day of 2024 is day 366. The next morning starts at day 1 again. To compare them, give the first day of year 1 the number 1 and continue counting without restarting at New Year.

## 1. Start with the finished years

Open [calendar_number in photo-date.c](00-files.md#photo-datec). For 1 January 2025 there are 2024 finished years. Count 365 days for each. Add one for every fourth year, subtract one for each century and add one back for each multiple of 400. Finally add day 1.

![The number within a year starts over. The calendar count continues.](../../../assets/illustrations/office-video/date-across-new-year-desk.png)

## 2. Save `across-new-year.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

static void gap(struct PhotoDate first, struct PhotoDate last)
{
    long a = calendar_number(first);
    long b = calendar_number(last);
    printf("%ld to %ld  Change %ld\n", a, b, b - a);
}

int main(void)
{
    gap((struct PhotoDate){1, 1, 1}, (struct PhotoDate){1, 1, 2});
    gap((struct PhotoDate){2024, 12, 31}, (struct PhotoDate){2025, 1, 1});
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra across-new-year.c photo-date.c -o across-new-year.exe
.\across-new-year.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra across-new-year.c photo-date.c -o across-new-year
./across-new-year
```

## 4. Check the result

Compare your terminal with this example.

```text
1 to 2  Change 1
739251 to 739252  Change 1
```

A `long` holds the whole count for the years in our file. `365L` makes the multiplication use that type. In `printf`, `%ld` prints a signed long integer. The current year contributes only its day number. This avoids counting its leap day twice.

![The continuing count increases by one.](../../../assets/illustrations/office-video/date-across-new-year-result.png)

## 5. Try one change

Reverse the two New Year dates. Expect a change of −1. Then compare 28 February and 1 March in 1900 and 2000. Which pair has a day between them? Use only valid dates in these direct calls.

[Previous](27-days-since-january.md) · [Next](29-check-the-gap.md) · [Course contents](index.md) · [Office conversation 428](../../../videos/scripts/meet-umicom/428-across-new-year.md)
