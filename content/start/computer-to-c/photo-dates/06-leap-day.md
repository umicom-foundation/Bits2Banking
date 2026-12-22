<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/06-leap-day.md

PURPOSE:
Apply the Gregorian calendar rules, including the two century cases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
