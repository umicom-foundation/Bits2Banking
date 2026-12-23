<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/02-second-camera.md

PURPOSE:
Compare two representations of the same minute on one date.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare readings on the same time scale

**Are these readings four hours apart or simultaneous?**

## 1. Find the reference clock

Place `18:50:00-04:00` beside `22:50:00Z`. The letter Z tells us the second reading is already in UTC. Both readings here belong to the same date and have zero seconds. Convert only the first one.

![Choose a common reference. Compare     UTC with UTC](../../../assets/illustrations/c-workshop/score-series/offsets-02-trace.svg)

## 2. Read `same-instant.c`

Save [same-instant.c](../../../labs/native/score-series/same-instant.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int local = 18 * 60 + 50;
    int offset = -240;
    int reference = 22 * 60 + 50;
    printf("Raw difference %d\n", local - reference);
    printf("UTC difference %d\n", (local - offset) - reference);
    return 0;
}
```

The first subtraction compares the numbers on the two clocks. The second applies the signed offset before subtracting the reference reading. The corrected difference is measured in minutes. Zero means the two readings agree at that precision.

## 3. Build and check the result

Choose one terminal in the folder containing `same-instant.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra same-instant.c -o same-instant.exe
.\same-instant.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra same-instant.c -o same-instant
./same-instant
echo $?
```

**Expected result**

![Compare the differences. UTC difference 0](../../../assets/illustrations/c-workshop/score-series/offsets-02-result.svg)

The raw difference is −240 minutes. After conversion it is zero. Both readings refer to the same minute on the same day.

**Try it yourself.** Change the reference minute from fifty to fifty-one, save the file and compile again. The corrected difference should be minus one. Which reading is now a minute earlier? Restore the original value afterwards.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](01-clock-check.md) · [Episode 446](../../../videos/scripts/meet-umicom/446-second-camera.md) · [Next](03-date-edge.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep the original times and compare two working copies.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
