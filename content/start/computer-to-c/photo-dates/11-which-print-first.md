<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/11-which-print-first.md

PURPOSE:
Choose the earlier of two known dates and recognise a tie.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
