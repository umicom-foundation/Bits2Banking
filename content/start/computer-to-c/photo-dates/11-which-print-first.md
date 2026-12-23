<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/11-which-print-first.md

PURPOSE:
Compare calendar components in order of significance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare years before months and days

**Is February always earlier than July?**

## 1. Read the most significant field

Write 4 July 2024 and 27 February 2026 on separate lines. Cover the month and day in each row. Can you already decide which date comes first? When would you have to uncover the months?

![Compare the year first. Stop here   2024 comes before 2026](../../../assets/illustrations/c-workshop/score-series/calendar-11-trace.svg)

## 2. Read `earlier-day.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c)

Save [earlier-day.c](../../../labs/native/score-series/earlier-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "civil-day.h"
#include <stdio.h>

int main(void)
{
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    printf("First against second: %d\n", day_order(a, b));
    printf("Second against first: %d\n", day_order(b, a));
    printf("Same date: %d\n", day_order(a, a));
    return 0;
}
```

`day_order` compares the years first. It looks at the months only when the years agree. If the months agree as well, it compares the days. The result is negative for earlier, zero for equal and positive for later.

## 3. Build and check the result

Choose one terminal in the folder containing `earlier-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra earlier-day.c civil-day.c -o earlier-day.exe
.\earlier-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra earlier-day.c civil-day.c -o earlier-day
./earlier-day
echo $?
```

**Expected result**

![Reverse the comparison. Same date: 0](../../../assets/illustrations/c-workshop/score-series/calendar-11-result.svg)

Exchanging the dates changes −1 to 1. Comparing the same date with itself produces 0.

**Try it yourself.** Keep both years at 2024 and compare 19 April with 4 July. The year check now passes to the month check. Which part of the function would run if you compared the same date with itself?

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](10-calendar-cases.md) · [Episode 411](../../../videos/scripts/meet-umicom/411-which-print-first.md) · [Next](12-separate-the-number.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Choose the earlier of two known dates and recognise a tie.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the year, month and day in order

In the printed guide, photo 8 appears on page 1. Photo 55 appears on page 7. Both say East entry. The photographer dated number 55 a month earlier than number 8.

## 1. Find the first difference

Write the dates on two lines. Compare the years. If they agree, compare the months. Only compare days when the month and year both agree. Read [date_order](00-files.md#photo-datec) and trace its first return.

![The month settles this comparison.](../../../assets/illustrations/office-video/date-which-print-first-desk.png)

## 2. Save `which-print-first.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

static void earlier(struct PhotoDate eight, struct PhotoDate other)
{
    int result = date_order(eight, other);
    if (result < 0) puts("Photo 8 first");
    else if (result > 0) puts("Other photo first");
    else puts("Same day");
}

int main(void)
{
    struct PhotoDate eight = {2024, 4, 3};
    struct PhotoDate fifty_five = {2024, 3, 4};
    earlier(eight, fifty_five);
    earlier(eight, (struct PhotoDate){2024, 4, 5});
    earlier(eight, (struct PhotoDate){2024, 4, 3});
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-print-first.c photo-date.c -o which-print-first.exe
.\which-print-first.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-print-first.c photo-date.c -o which-print-first
./which-print-first
```

## 4. Check the result

Compare your terminal with this example.

```text
Other photo first
Photo 8 first
Same day
```

In the first call the month decides the answer. In the second, the program must compare days. The expression `(struct PhotoDate){2024, 4, 5}` creates a date directly where the function needs one. The final call gives no information about the time of day.

![Equal dates do not establish the order within a day.](../../../assets/illustrations/office-video/date-which-print-first-result.png)

## 5. Try one change

Change the second date in the first call to 31 December 2023. Which part of the comparison settles the question? Choose two dates in January 2024 and swap their order. Predict the signs of the two results.

[Previous](10-calendar-cases.md) · [Next](12-separate-the-number.md) · [Course contents](index.md) · [Office conversation 411](../../../videos/scripts/meet-umicom/411-which-print-first.md)

-->
