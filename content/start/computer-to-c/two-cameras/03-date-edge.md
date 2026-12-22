<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/03-date-edge.md

PURPOSE:
Keep the change of day when a corrected reading falls outside today.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Carry a correction across midnight

Camera A is four minutes ahead. It records a photograph two minutes after midnight. Taking four minutes away from two gives −2. Where should that photograph go?

## 1. Start at the edge of the page

Draw a line for midnight. Write −2 to the left. A day on our practice clock has 1,440 marks. Add 1,440 to get minute 1,438 and move the date back one day. This example prints the change of day relative to the camera label.

![Taking four minutes off 00:02 on Thursday gives 23:58 on Wednesday.](../../../assets/illustrations/office-video/shoot-date-edge-desk.png)

## 2. Save `date-edge.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void adjust(int minute, int change)
{
    if (minute < 0 || minute >= 1440 || change < -1439 || change > 1439) {
        puts("Check inputs");
        return;
    }
    int result = minute + change;
    const char *day = "Same day";
    if (result < 0) {
        result += 1440;
        day = "Previous day";
    } else if (result >= 1440) {
        result -= 1440;
        day = "Next day";
    }
    printf("%s  %02d:%02d\n", day, result / 60, result % 60);
}

int main(void)
{
    adjust(2, -4);
    adjust(1439, 3);
    adjust(4, -4);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra date-edge.c -o date-edge.exe
.\date-edge.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra date-edge.c -o date-edge
./date-edge
```

## 4. Check the result

Compare your terminal with this example.

```text
Previous day  23:58
Next day  00:02
Same day  00:00
```

The argument checks keep each change shorter than a day. One addition or subtraction therefore puts the result in range. Wait until the result is nonnegative before dividing it into hours and minutes. Zero is midnight at the start of the labelled day.

![The three examples give previous day, next day and same day respectively.](../../../assets/illustrations/office-video/shoot-date-edge-result.png)

## 5. Try one change

Try `adjust(1437, 3);`. It lands exactly on the next midnight. Compare the day printed for that case with the day for `adjust(4, -4);`.

[Previous](02-second-camera.md) · [Next](04-check-again.md) · [Course contents](index.md) · [Office conversation 447](../../../videos/scripts/meet-umicom/447-date-edge.md)
