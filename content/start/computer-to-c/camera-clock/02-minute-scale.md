<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/02-minute-scale.md

PURPOSE:
Express both readings in minutes from the same starting point.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count minutes from midnight

Adam gets 45 when he subtracts 958 from 1003. Watch a clock go from 09:59 to 10:00. It takes just one minute to make that change.

## 1. Draw the last five marks

Write `09:58` and `09:59`. Write `10:00` next. Continue to `10:03`. Count the spaces between the marks. To do the same calculation in C, give every mark a number starting with zero at midnight.

![From 09:58 to 10:00 takes two minutes. Three more take the time to 10:03.](../../../assets/illustrations/office-video/clock-minute-scale-desk.png)

## 2. Save `minute-scale.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static int minute_number(int hour, int minute)
{
    return hour * 60 + minute;
}

int main(void)
{
    int lobby = minute_number(9, 58);
    int entry = minute_number(10, 3);
    printf("Lobby %d\nEntry %d\n", lobby, entry);
    printf("Difference %d minutes\n", entry - lobby);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra minute-scale.c -o minute-scale.exe
.\minute-scale.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra minute-scale.c -o minute-scale
./minute-scale
```

## 4. Check the result

Compare your terminal with this example.

```text
Lobby 598
Entry 603
Difference 5 minutes
```

The function counts complete hours first. Nine of them give 540 minutes. The extra 58 bring the total to 598. Ten complete hours and three more minutes give 603. Both readings refer to the same day.

![Lobby is minute 598. Entrance is minute 603. They differ by five minutes.](../../../assets/illustrations/office-video/clock-minute-scale-result.png)

## 5. Try one change

Change the readings to `09:59` and `10:00`. The totals should be 599 and 600. Then try `00:00` and `00:01`. Both differences should be one.

[Previous](01-camera-label.md) · [Next](03-clock-face.md) · [Course contents](index.md) · [Office conversation 434](../../../videos/scripts/meet-umicom/434-minute-scale.md)
