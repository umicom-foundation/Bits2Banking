<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/07-signed-gap.md

PURPOSE:
Check the order of a proposed pair without discarding a negative result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use the sign of a time difference

Sara needs to check a list of photographs that should be in time order. A five-minute difference can describe two quite different arrangements on her desk.

## 1. Mark the positions

Write Left over one print and Right over the other. Subtract the minute number on the left from the one on the right. Keep the sign. Both prints are from the same day and the clock stayed unchanged.

![The entrance is on the left at minute 603. The lobby is on the right at minute 598.](../../../assets/illustrations/office-video/clock-signed-gap-desk.png)

## 2. Save `signed-gap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static void gap(const char *left, const char *right)
{
    int a, b;
    if (read_clock(left, &a) != CLOCK_OK ||
        read_clock(right, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    int difference = b - a;
    if (difference < 0) printf("%d  Check order\n", difference);
    else if (difference == 0) puts("0  Same minute");
    else printf("+%d  In order\n", difference);
}

int main(void)
{
    gap("10:03", "09:58");
    gap("09:58", "10:03");
    gap("09:58", "09:58");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra signed-gap.c camera-time.c -o signed-gap.exe
.\signed-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra signed-gap.c camera-time.c -o signed-gap
./signed-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
-5  Check order
+5  In order
0  Same minute
```

The first subtraction gives `598 - 603`. The negative sign says the right label belongs earlier. A signed `int` holds every possible result here, from −1,439 to +1,439. There is no need to turn a negative answer positive.

![Minus five signals reversed readings. Plus five is in order. Zero is a tie.](../../../assets/illustrations/office-video/clock-signed-gap-result.png)

## 5. Try one change

Compare `23:59` on the left with `00:00` on the right. For this same-day check the result is −1,439. What extra detail would you need to say they were only one minute apart?

[Previous](06-same-minute.md) · [Next](08-clock-window.md) · [Course contents](index.md) · [Office conversation 439](../../../videos/scripts/meet-umicom/439-signed-gap.md)
