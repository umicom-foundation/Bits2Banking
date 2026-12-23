<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/03-date-width.md

PURPOSE:
Print each date field with the required minimum width.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print a date with leading zeros

**How do I keep the date ten characters wide?**

## 1. Count the printed places

Write `2024-7-4` above `2024-07-04`. Count the digits in each month and day field. Now count the two hyphens as well. How many characters does the second line need altogether?

![Count digits and separators. 2024-07-04    10 characters](../../../assets/illustrations/c-workshop/score-series/calendar-03-trace.svg)

## 2. Read `calendar-width.c`

Save [calendar-width.c](../../../labs/native/score-series/calendar-width.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int year = 2024, month = 7, day = 4;
    printf("%d-%d-%d\n", year, month, day);
    printf("%04d-%02d-%02d\n", year, month, day);
    printf("Width two: %02d\n", year);
    return 0;
}
```

In `%02d` the zero asks for leading zeros and the two sets the minimum width. The year uses `%04d`. The width is a minimum. It doesn't remove digits from a larger number.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-width.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-width.c -o calendar-width.exe
.\calendar-width.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-width.c -o calendar-width
./calendar-width
echo $?
```

**Expected result**

![See what minimum width means. 2024-07-04](../../../assets/illustrations/c-workshop/score-series/calendar-03-result.svg)

The middle line has two leading zeros, one in the month and one in the day. A field width of two still prints all four digits of 2024.

**Try it yourself.** Use the values for 27 February 2026. Predict which field needs an extra zero and which already has two digits. Check that the second line reads `2026-02-27` when you run it.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](02-photo-fields.md) · [Episode 403](../../../videos/scripts/meet-umicom/403-date-width.md) · [Next](04-october-first.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a minimum field width and zero padding with printf.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print a month and a day in two places

We saved April as the integer 4. On the envelope we want to see 04. How do you put the zero back without changing the month?

## 1. Read the format from left to right

Write `%02d`. The percent sign starts the instruction. The zero asks for leading zeros. The 2 asks for at least two places. The d prints an integer in decimal. Compare 4 and 11 before running the example.

![The brackets are printed characters too.](../../../assets/illustrations/office-video/date-date-width-desk.png)

## 2. Save `date-width.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int year = 2024, month = 4, day = 3;
    printf("Plain   [%d]\n", month);
    printf("Space   [%2d]\n", month);
    printf("Zero    [%02d]\n", month);
    printf("Taken   %04d-%02d-%02d\n", year, month, day);
    printf("Month   %d\n", month);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra date-width.c -o date-width.exe
.\date-width.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra date-width.c -o date-width
./date-width
```

## 4. Check the result

Compare your terminal with this example.

```text
Plain   [4]
Space   [ 4]
Zero    [04]
Taken   2024-04-03
Month   4
```

The brackets let you see the space in the second line. The final line shows that `month` still holds 4. Keep the zero in the format string. A C integer constant beginning with zero, such as `010`, uses base eight and can give you a different value.

![Only the printed date needs a leading zero.](../../../assets/illustrations/office-video/date-date-width-result.png)

## 5. Try one change

Set `month` to 11, then to 123. The latter is an invalid month. Notice that all three digits still print. A minimum width will never check whether the value belongs on a calendar.

[Previous](02-photo-fields.md) · [Next](04-october-first.md) · [Course contents](index.md) · [Office conversation 403](../../../videos/scripts/meet-umicom/403-date-width.md)

-->
