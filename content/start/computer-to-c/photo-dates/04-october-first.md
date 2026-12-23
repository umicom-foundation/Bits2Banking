<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/04-october-first.md

PURPOSE:
Show why dates need padded fields for a text comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two dates as text

**Why does December come before July on this list?**

## 1. Find the first different character

Line up `2024-7-4` and `2024-12-31`. Move past the year and the first hyphen. Cover everything except the next character in each line. Which two digits are we comparing?

![Compare digits in position. 2024-07-04    against    2024-12-31](../../../assets/illustrations/c-workshop/score-series/calendar-04-trace.svg)

## 2. Read `calendar-order.c`

Save [calendar-order.c](../../../labs/native/score-series/calendar-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    printf("7 before 12: %d\n", strcmp("2024-7-4", "2024-12-31") < 0);
    printf("07 before 12: %d\n", strcmp("2024-07-04", "2024-12-31") < 0);
    return 0;
}
```

`strcmp` compares the first pair of differing bytes. The digit one comes before seven. With equal field widths the comparison is between zero and one instead. This gives calendar order for valid dates written in the same year-first format.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-order.c -o calendar-order.exe
.\calendar-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-order.c -o calendar-order
./calendar-order
echo $?
```

**Expected result**

![Read the ordering test. 07 before 12: 1](../../../assets/illustrations/c-workshop/score-series/calendar-04-result.svg)

The first comparison gives 0 because the first character of `12` comes before `7`. Padding July changes the comparison to `07` against `12`.

**Try it yourself.** Compare `2024-02-29` with `2024-04-19`. Find the first different digit on paper. Then change the two strings in the second comparison and check whether it reports one.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](03-date-width.md) · [Episode 404](../../../videos/scripts/meet-umicom/404-october-first.md) · [Next](05-last-day.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

See when the order of the characters agrees with calendar order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare dates written as text

In a folder sorted by name, `2024-10-01` can appear before `2024-4-03`. Read the dates as a computer comparing one character at a time would read them.

## 1. Cover the matching part

Hide `2024-` on both lines. The first uncovered digits are 1 and 4. Now put the zero back in front of April. What does 1 have to compete with now?

![Without the zero, text order puts October first.](../../../assets/illustrations/office-video/date-october-first-desk.png)

## 2. Save `october-first.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void show_first(const char *a, const char *b)
{
    int order = strcmp(a, b);
    if (order < 0) puts(a);
    else if (order > 0) puts(b);
    else puts("Same text");
}

int main(void)
{
    show_first("2024-10-01", "2024-4-03");
    show_first("2024-10-01", "2024-04-03");
    show_first("2024-04-03", "2024-04-03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra october-first.c -o october-first.exe
.\october-first.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra october-first.c -o october-first
./october-first
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-10-01
2024-04-03
Same text
```

`strcmp` compares characters until it finds a difference or reaches the end. Use the sign of its answer. A negative value means the first string comes earlier in text order. Valid four-digit years, two-digit months and two-digit days put the most important difference first.

![The first month digit is at position 5.](../../../assets/illustrations/office-video/date-october-first-result.png)

## 5. Try one change

Try `"2023-12-31"` against `"2024-01-01"`. Which digit decides? Now try `"2024-02-31"`. You can compare that string, but could you have taken a picture on that day?

[Previous](03-date-width.md) · [Next](05-last-day.md) · [Course contents](index.md) · [Office conversation 404](../../../videos/scripts/meet-umicom/404-october-first.md)

-->
