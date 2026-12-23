<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/02-minute-scale.md

PURPOSE:
Convert a clock reading to the number of minutes since midnight.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count minutes from midnight

**Why is 09:05 minute 545?**

## 1. Choose one unit

Set midnight to zero. At one in the morning, one complete hour has gone by. Mark the number of minutes beside it. Now move the clock forward another eight complete hours and stop at exactly nine.

![Count the complete hours. 09:00      9 x 60 = 540](../../../assets/illustrations/c-workshop/score-series/minute-dial-02-trace.svg)

## 2. Read `minute-index.c`

Save [minute-index.c](../../../labs/native/score-series/minute-index.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int hour = 9, minute = 5;
    int complete = hour * 60;
    printf("Complete hours: %d minutes\n", complete);
    printf("Since midnight: %d minutes\n", complete + minute);
    return 0;
}
```

Every hour contributes 60 minutes. The expression `hour * 60` converts all nine complete hours to minutes. We can now add the five minutes after nine because both quantities use the same unit.

## 3. Build and check the result

Choose one terminal in the folder containing `minute-index.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra minute-index.c -o minute-index.exe
.\minute-index.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra minute-index.c -o minute-index
./minute-index
echo $?
```

**Expected result**

![Compare the two counts. Since midnight: 545 minutes](../../../assets/illustrations/c-workshop/score-series/minute-dial-02-result.svg)

Nine complete hours give 540 minutes. The five minutes after the hour bring the count to 545.

**Try it yourself.** Work out the count for 13:55. Write the multiplication first, then the addition. Change the initial values in the program and check for 780 minutes on the first line and 835 on the second.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](01-camera-label.md) · [Episode 434](../../../videos/scripts/meet-umicom/434-minute-scale.md) · [Next](03-clock-face.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Express both readings in minutes from the same starting point.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
