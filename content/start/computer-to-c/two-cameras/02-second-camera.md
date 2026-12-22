<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/02-second-camera.md

PURPOSE:
Keep the original times and compare two working copies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare corrected readings from two cameras

The first picture shows a sign arriving at reception. The second shows it on the wall. Camera A says the delivery arrived at 10:04. Camera B says the sign was in place at 09:59. How can that be?

## 1. Make two columns

On the left, write down the camera readings. On the right, apply the corrections from the [clock check](01-clock-check.md). Assume both cameras kept the same differences throughout the morning. Work in minutes until you print the answer.

![A recorded arrival at 10:04. B recorded mounting at 09:59.](../../../assets/illustrations/office-video/shoot-second-camera-desk.png)

## 2. Save `second-camera.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void show(const char *caption, int original, int working)
{
    printf("%s  %02d:%02d  %02d:%02d\n", caption,
           original / 60, original % 60, working / 60, working % 60);
}

int main(void)
{
    int arrived = 10 * 60 + 4;
    int mounted = 9 * 60 + 59;
    int a = arrived - 4;
    int b = mounted + 3;
    show("Arrived", arrived, a);
    show("Mounted", mounted, b);
    printf("Difference %+d minutes\n", b - a);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra second-camera.c -o second-camera.exe
.\second-camera.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra second-camera.c -o second-camera
./second-camera
```

## 4. Check the result

Compare your terminal with this example.

```text
Arrived  10:04  10:00
Mounted  09:59  10:02
Difference +2 minutes
```

The second reading crosses ten o’clock when you add three minutes. `show` receives copies of the original and adjusted numbers. The final difference describes the readings on a common clock. It cannot tell you how long the fitting took. Both corrected readings here are on the same day.

![On the reception clock the readings become 10:00 and 10:02.](../../../assets/illustrations/office-video/shoot-second-camera-result.png)

## 5. Try one change

Replace `9 * 60 + 59` with `9 * 60 + 57`. Both working labels should read 10:00. A tie still leaves the order of the two photographs open.

[Previous](01-clock-check.md) · [Next](03-date-edge.md) · [Course contents](index.md) · [Office conversation 446](../../../videos/scripts/meet-umicom/446-second-camera.md)
