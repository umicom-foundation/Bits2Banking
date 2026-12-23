<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/01-envelope-date.md

PURPOSE:
Identify the year, month and day of a published calendar example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the year, month and day

**Does 07 mean the month or the day?**

## 1. Read the field names

Begin with 4 July 2024 written out in full. Write the year first, the month next and the day last. Compare your numbers with `2024-07-04`. Which part tells you the month?

![Read from left to right. 2024    07    04](../../../assets/illustrations/c-workshop/score-series/calendar-01-trace.svg)

## 2. Read `calendar-parts.c`

Save [calendar-parts.c](../../../labs/native/score-series/calendar-parts.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int year = 2024, month = 7, day = 4;
    printf("Year  %d\n", year);
    printf("Month %d\n", month);
    printf("Day   %d\n", day);
    return 0;
}
```

Each number goes into a separate `int` variable. The names `year`, `month` and `day` describe what the numbers mean. The three calls to `printf` show the value beside its field name so you can check the order.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-parts.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-parts.c -o calendar-parts.exe
.\calendar-parts.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-parts.c -o calendar-parts
./calendar-parts
echo $?
```

**Expected result**

![Check the three values. Month 7](../../../assets/illustrations/c-workshop/score-series/calendar-01-result.svg)

Read the values in order. The month is 7 and the day is 4, so the date is 4 July 2024.

**Try it yourself.** Use 27 February 2026 for the second run. Change the three initial values, save and compile again. Check for year 2026, month 2 and day 27. Would swapping the last two fields make a valid date?

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](00-files.md) · [Episode 401](../../../videos/scripts/meet-umicom/401-envelope-date.md) · [Next](02-photo-fields.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a calendar date so the next reader knows which number is the month.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a date on a photograph

Islam asked for the date at the top of the envelope. Someone wrote `03/04/2024`. Sara reads it as 3 April. Adam reads it as March 4. The photo number tells them which print they have. It cannot settle the date.

## 1. Check the photographer’s note

Write down both possibilities. The photographer confirms that the picture was taken on **3 April 2024**. April is month 4. Put the year first, followed by a two-digit month and a two-digit day. Write `2024-04-03` next to photo 8.

![The photographer’s diary confirms 3 April.](../../../assets/illustrations/office-video/date-envelope-date-desk.png)

## 2. Save `envelope-date.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    const char *caption = "East entry";
    const char *taken = "2024-04-03";
    puts(caption);
    puts(taken);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra envelope-date.c -o envelope-date.exe
.\envelope-date.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra envelope-date.c -o envelope-date
./envelope-date
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry
2024-04-03
```

The quotation marks make the date a string of characters. The dashes are part of the text. Each call to `puts` writes a line. The program prints what you entered. It has no way of finding out which day the original writer meant.

![Read the year first. The middle pair gives the month.](../../../assets/illustrations/office-video/date-envelope-date-result.png)

## 5. Try one change

The other print was taken on **4 March 2024**. Change just the date string and run the program again. The second line should now read `2024-03-04`. Which two pairs of digits changed places?

[Previous](00-files.md) · [Next](02-photo-fields.md) · [Course contents](index.md) · [Office conversation 401](../../../videos/scripts/meet-umicom/401-envelope-date.md)

-->
