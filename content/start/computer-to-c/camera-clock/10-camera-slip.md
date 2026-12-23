<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/10-camera-slip.md

PURPOSE:
Split one line at a known separator and convert both times.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a start and end time from one line

**Where does the second reading start?**

## 1. Count the characters

Write `09:30 10:15` with exactly one space in the middle. Number the characters starting at zero. Put a mark below the space. Count the five characters to its left and the five to its right.

![Locate the separator. Separator        ^       index 5](../../../assets/illustrations/c-workshop/score-series/minute-dial-10-trace.svg)

## 2. Read `read-time-pair.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [minute-span.h](../../../labs/native/score-series/minute-span.h) and [minute-span.c](../../../labs/native/score-series/minute-span.c)

Save [read-time-pair.c](../../../labs/native/score-series/read-time-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    const char row[] = "09:30 10:15";
    struct interval pair;
    if (!read_interval(row, &pair))
        return 1;
    printf("Original %s\n", row);
    printf("Start %d  End %d\n", pair.start, pair.end);
    printf("Elapsed %d\n", forward_minutes(pair));
    return 0;
}
```

The row has eleven characters. After checking its length and separator, we copy the first five into an array and add a terminating zero. The second time begins at `row + 6` and already ends at the original string terminator.

## 3. Build and check the result

Choose one terminal in the folder containing `read-time-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-time-pair.c minute-dial.c minute-span.c -o read-time-pair.exe
.\read-time-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-time-pair.c minute-dial.c minute-span.c -o read-time-pair
./read-time-pair
echo $?
```

**Expected result**

![Read the original and the two counts. Start 570  End 615](../../../assets/illustrations/c-workshop/score-series/minute-dial-10-result.svg)

The original line is still intact. The values 570 and 615 belong to the two readings on either side of the space.

**Try it yourself.** Change just the space to a comma. The program should return one without printing a result. Restore the space, then replace the times with `23:30 00:30`. Check that the elapsed time becomes sixty minutes.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](09-midnight-print.md) · [Episode 442](../../../videos/scripts/meet-umicom/442-camera-slip.md) · [Next](11-confirmed-slip.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Split a checked sixteen-character line into two terminated strings.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate a written date from its time

The loose time slips keep getting separated from the dates. Sara writes both on one line, with a single ordinary space between them. Two existing functions can read the pieces if we show them where each one ends.

## 1. Count the characters

The date needs ten characters. Add one space and five characters for the clock. The string needs one further place for its terminating zero. Check that the space is at position 10 when you start counting at zero.

![The date occupies positions 0 to 9. A space at 10 separates it from the time at 11 to 15.](../../../assets/illustrations/office-video/clock-camera-slip-desk.png)

## 2. Save `camera-slip.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include "photo-date.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[] = "2024-04-03 23:58";
    if (strlen(line) != 16 || line[10] != ' ') {
        puts("Check the whole line");
        return 1;
    }

    char *time_text = line + 11;
    line[10] = '\0';
    printf("Date  %s\nTime  %s\n", line, time_text);

    struct PhotoDate day;
    int minute;
    if (read_date(line, &day) != DATE_OK ||
        read_clock(time_text, &minute) != CLOCK_OK) {
        puts("Check the two parts");
        return 1;
    }
    printf("Day of month %d  Minute %d\n", day.day, minute);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra camera-slip.c photo-date.c camera-time.c -o camera-slip.exe
.\camera-slip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra camera-slip.c photo-date.c camera-time.c -o camera-slip
./camera-slip
```

## 4. Check the result

Compare your terminal with this example.

```text
Date  2024-04-03
Time  23:58
Day of month 3  Minute 1438
```

`line` is a writable array. Replacing its space with the zero character ends the first string. The pointer `time_text` still points at the first hour digit. The original terminator at position 16 ends the time. Keep the array alive for as long as you use that pointer.

![Starting at line prints only the date. Starting at line plus 11 prints the time.](../../../assets/illustrations/office-video/clock-camera-slip-result.png)

## 5. Try one change

Replace the space with a slash. The length stays the same, but the separator check refuses the line. Restore the space and try `24:58`. Now the clock reader finds the problem.

[Previous](09-midnight-print.md) · [Next](11-confirmed-slip.md) · [Course contents](index.md) · [Office conversation 442](../../../videos/scripts/meet-umicom/442-camera-slip.md)

-->
