<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/08-clock-window.md

PURPOSE:
Add an hour and wrap the displayed time at midnight.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Advance a 24-hour clock by one hour

**What should the clock show an hour after 23:30?**

## 1. Find the next midnight

Convert `23:30` to minutes from midnight. Write down the number of minutes in a full day. Add sixty minutes to the first number and mark the point where you cross into the following day.

![Cross the day boundary. Next midnight  1,440 minutes](../../../assets/illustrations/c-workshop/score-series/minute-dial-08-trace.svg)

## 2. Read `shift-dial.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c)

Save [shift-dial.c](../../../labs/native/score-series/shift-dial.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int start;
    if (!read_minute("23:30", &start))
        return 1;
    int total = start + PER_HOUR;
    int next = total % PER_DAY;
    printf("Total %d\n", total);
    printf("Days advanced %d\n", total / PER_DAY);
    printf("Clock %02d:%02d\n", next / PER_HOUR, next % PER_HOUR);
    return 0;
}
```

There are 1,440 minutes in this model of a day. For a nonnegative total, dividing by `PER_DAY` counts complete days. Taking the remainder gives the position on the new day. We use that remainder to print the hour and minute.

## 3. Build and check the result

Choose one terminal in the folder containing `shift-dial.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shift-dial.c minute-dial.c -o shift-dial.exe
.\shift-dial.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shift-dial.c minute-dial.c -o shift-dial
./shift-dial
echo $?
```

**Expected result**

![Read the day and the clock. Clock 00:30](../../../assets/illustrations/c-workshop/score-series/minute-dial-08-result.svg)

The total is 1,470 minutes. One full day accounts for 1,440 of them and the remaining 30 give 00:30.

**Try it yourself.** Change the starting time to `00:30` and add the same hour. Check for zero days advanced and `01:30`. Compare the total with the earlier result. Which number controls whether a new day has started?

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](07-signed-gap.md) · [Episode 440](../../../videos/scripts/meet-umicom/440-clock-window.md) · [Next](09-midnight-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Include the first minute and leave the end minute for the next folder.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every photograph in a time window

Two people are arranging the morning prints. One has the tray marked Before 10. The other has the tray marked From 10. A photograph labelled exactly 10:00 has just turned up.

## 1. Write down who takes the boundary

Give the first tray the minutes from 09:55 up to 10:00. Leave 10:00 for the second tray. Its last minute is 10:04. In C the lower comparison includes equality and the upper one leaves it out.

![The first tray ends at 09:59 and the second begins at 10:00.](../../../assets/illustrations/office-video/clock-clock-window-desk.png)

## 2. Save `clock-window.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static int contains(int time, int start, int end)
{
    return time >= start && time < end;
}

int main(void)
{
    const char *labels[] = {"09:54", "09:55", "09:58", "10:00", "10:03", "10:05"};
    int start = 9 * 60 + 55;
    int split = 10 * 60;
    int end = split + 5;
    for (size_t i = 0; i < sizeof labels / sizeof labels[0]; ++i) {
        int t;
        if (read_clock(labels[i], &t) != CLOCK_OK) return 1;
        const char *tray = "Outside";
        if (contains(t, start, split)) tray = "Before";
        if (contains(t, split, end)) tray = "From";
        printf("%s  %s\n", labels[i], tray);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clock-window.c camera-time.c -o clock-window.exe
.\clock-window.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clock-window.c camera-time.c -o clock-window
./clock-window
```

## 4. Check the result

Compare your terminal with this example.

```text
09:54  Outside
09:55  Before
09:58  Before
10:00  From
10:03  From
10:05  Outside
```

The two tests use the same value of `split`. When `t` is 600, `t < split` is false and `t >= split` is true. For a minute to belong to a tray, both comparisons in `contains` must be true.

![09:54 and 10:05 fall outside. 09:55 and 10:00 go to different trays.](../../../assets/illustrations/office-video/clock-clock-window-result.png)

## 5. Try one change

Add `"09:59"` and `"10:04"`. They belong to different trays. Write down the two results you expect before running the program again. What would happen if both trays accepted ten o’clock?

[Previous](07-signed-gap.md) · [Next](09-midnight-print.md) · [Course contents](index.md) · [Office conversation 440](../../../videos/scripts/meet-umicom/440-clock-window.md)

-->
