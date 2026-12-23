<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/03-clock-face.md

PURPOSE:
Recover hours and minutes from one nonnegative minute count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover a clock reading from a minute count

**How can I get 09:05 back from 545?**

## 1. Divide the minutes into hours

Write 545 on paper. Take out as many complete groups of sixty as you can. Multiply the number of groups by sixty and compare your answer with the number you started with. How much is left?

![Divide one count two ways. Remainder            5](../../../assets/illustrations/c-workshop/score-series/minute-dial-03-trace.svg)

## 2. Read `recover-reading.c`

Save [recover-reading.c](../../../labs/native/score-series/recover-reading.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const int counts[] = {0, 2, 60, 545, 1439};
    for (size_t i = 0; i < sizeof counts / sizeof counts[0]; ++i) {
        int n = counts[i];
        printf("%4d -> %02d:%02d\n", n, n / 60, n % 60);
    }
    return 0;
}
```

For a nonnegative integer count, `n / 60` gives the number of whole hours. The remainder `n % 60` gives the minutes left over. The loop applies both operations to the same value before moving to the next one.

## 3. Build and check the result

Choose one terminal in the folder containing `recover-reading.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra recover-reading.c -o recover-reading.exe
.\recover-reading.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra recover-reading.c -o recover-reading
./recover-reading
echo $?
```

**Expected result**

![Read the clock again. 545 -\> 09:05](../../../assets/illustrations/c-workshop/score-series/minute-dial-03-result.svg)

Minute 60 is 01:00 and minute 545 is 09:05. The last minute of the day has index 1,439 because the count starts at zero.

**Try it yourself.** Add 59 just before 60 in the array. Save and compile again. Check the two consecutive readings. One minute has passed, but both the hour field and the minute field have changed.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](02-minute-scale.md) · [Episode 435](../../../videos/scripts/meet-umicom/435-clock-face.md) · [Next](04-clock-writing.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recover the two fields on the camera label from a count of minutes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
