<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/03-date-edge.md

PURPOSE:
Trace the published December conversion, retaining seconds and the date change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Carry the date through midnight

**Where did the twentieth of December come from?**

## 1. Mark midnight on the calculation

Start with `1996-12-19T16:39:57-08:00`. The T separates the date and time. Set the 57 seconds aside while you add eight hours. Which part of the result belongs to the following day?

![Mark the end of 19 December. Midnight       minute 1440](../../../assets/illustrations/c-workshop/score-series/offsets-03-trace.svg)

## 2. Read `offset-midnight.c`

Save [offset-midnight.c](../../../labs/native/score-series/offset-midnight.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int minute = 16 * 60 + 39;
    int second = 57;
    int utc = minute - (-8 * 60);
    int day = 24 * 60;
    printf("Before splitting %d\n", utc);
    printf("Day change +%d\n", utc / day);
    /* Both dates here are in December. This is not a month-end rule. */
    printf("1996-12-%02dT%02d:%02d:%02dZ\n",
           19 + utc / day, (utc % day) / 60, utc % 60, second);
    return 0;
}
```

Sixteen hours and thirty-nine minutes give 999 minutes. Adding 480 gives 1,479. One complete day accounts for 1,440 of them. The remaining 39 minutes belong to 20 December. The offset contains whole minutes, so the seconds stay at 57.

## 3. Build and check the result

Choose one terminal in the folder containing `offset-midnight.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra offset-midnight.c -o offset-midnight.exe
.\offset-midnight.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra offset-midnight.c -o offset-midnight
./offset-midnight
echo $?
```

**Expected result**

![Read the date as well as the time. 1996-12-20T00:39:57Z](../../../assets/illustrations/c-workshop/score-series/offsets-03-result.svg)

The result is 20 December at 00:39:57 UTC. The seconds should still be 57.

**Try it yourself.** Change the offset to zero. The result should stay on 19 December at 16:39:57. This example adds to the day of the month only because both dates are in December. A month boundary needs a calendar calculation.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](02-second-camera.md) · [Episode 447](../../../videos/scripts/meet-umicom/447-date-edge.md) · [Next](04-check-again.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep the change of day when a corrected reading falls outside today.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
