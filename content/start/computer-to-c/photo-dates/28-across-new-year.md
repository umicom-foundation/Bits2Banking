<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/28-across-new-year.md

PURPOSE:
Explain the published difference between July 2024 and February 2026.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count days across the end of a year

**How many days separate July 2024 and February 2026?**

## 1. Break the interval into three parts

Start on 4 July 2024 and finish on 27 February 2026. Mark the end of 2024 and the end of 2025. We'll count the part left in the first year, the whole middle year and the part used in the last year.

![Divide the interval at year ends. 2025    complete year          365](../../../assets/illustrations/c-workshop/score-series/calendar-28-trace.svg)

## 2. Read `span-years.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [ordinal-day.h](../../../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../../../labs/native/score-series/ordinal-day.c)

Save [span-years.c](../../../labs/native/score-series/span-years.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "ordinal-day.h"
#include <stdio.h>

int main(void)
{
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    printf("Rest of 2024: %d\n", 366 - ordinal(a));
    printf("All of 2025: %d\n", 365 + is_leap(2025));
    printf("Start of 2026: %d\n", ordinal(b));
    printf("Elapsed: %ld\n", day_difference(a, b));
    return 0;
}
```

The first year has 366 days. Subtract day 186 to get 180 remaining. The whole of 2025 adds 365. The first 58 days of 2026 take us through 27 February. The result has type `long`, printed with `%ld`.

## 3. Build and check the result

Choose one terminal in the folder containing `span-years.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra span-years.c civil-day.c ordinal-day.c -o span-years.exe
.\span-years.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra span-years.c civil-day.c ordinal-day.c -o span-years
./span-years
echo $?
```

**Expected result**

![Check the three contributions. Elapsed: 603](../../../assets/illustrations/c-workshop/score-series/calendar-28-result.svg)

The three parts add up to 603 days. The count excludes the starting date.

**Try it yourself.** Reverse the arguments to `day_difference` in the last print call only. The first three lines still describe the original direction. The final result should be minus 603. Which branch reverses the order and changes the sign?

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](27-days-since-january.md) · [Episode 428](../../../videos/scripts/meet-umicom/428-across-new-year.md) · [Next](29-check-the-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count completed years once so the day numbers continue across January.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
