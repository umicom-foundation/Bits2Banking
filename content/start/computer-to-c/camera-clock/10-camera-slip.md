<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/10-camera-slip.md

PURPOSE:
Split a checked sixteen-character line into two terminated strings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
