<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/03-clock-face.md

PURPOSE:
Recover the two fields on the camera label from a count of minutes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover hours and minutes with division and remainder

Sara has the totals from the previous exercise. The camera labels need hours and minutes again. Begin by fitting as many complete hours as you can into 598 minutes.

## 1. Separate complete hours from the minutes left over

Nine hours use 540 minutes. Ten would use 600. That leaves 58 minutes after the ninth hour. For a nonnegative whole number, dividing by 60 with integer division gives the number of complete hours. The remainder operator `%` gives the minutes left over.

![598 has nine complete hours with 58 minutes left. 603 has ten with three left.](../../../assets/illustrations/office-video/clock-clock-face-desk.png)

## 2. Save `clock-face.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void label(int total)
{
    if (total < 0 || total >= 1440) {
        puts("Check day");
        return;
    }
    printf("%4d  %02d:%02d\n", total, total / 60, total % 60);
}

int main(void)
{
    label(598);
    label(603);
    label(1439);
    label(1440);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clock-face.c -o clock-face.exe
.\clock-face.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clock-face.c -o clock-face
./clock-face
```

## 4. Check the result

Compare your terminal with this example.

```text
 598  09:58
 603  10:03
1439  23:59
Check day
```

Inside the quotes `%02d` formats a number. Outside the quotes `total % 60` calculates a remainder. A day on this practice clock has 1,440 minute labels. Zero is the first.

![603 divided by 60 gives 10 with remainder 3. The printed time is 10:03.](../../../assets/illustrations/office-video/clock-clock-face-result.png)

## 5. Try one change

Add `label(0);`, `label(59);` and `label(60);`. Predict which line will show `01:00`. Multiply each hour by 60 and add its minutes to recover the original total.

[Previous](02-minute-scale.md) · [Next](04-clock-writing.md) · [Course contents](index.md) · [Office conversation 435](../../../videos/scripts/meet-umicom/435-clock-face.md)
