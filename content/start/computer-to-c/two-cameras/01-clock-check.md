<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/01-clock-check.md

PURPOSE:
Find UTC by subtracting a signed offset from a local reading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Convert a local reading to UTC

**Why do we add four hours when the sign is minus?**

## 1. Read the sign

Write `18:50:00-04:00` on paper. The last part tells us how far the local clock is behind Coordinated Universal Time, abbreviated UTC. If the local clock is four hours behind, which clock should show the later hour here?

![Read the offset separately. Offset        -04:00](../../../assets/illustrations/c-workshop/score-series/offsets-01-trace.svg)

## 2. Read `offset-sign.c`

Save [offset-sign.c](../../../labs/native/score-series/offset-sign.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int local = 18 * 60 + 50;
    int offset = -4 * 60;
    int utc = local - offset;
    printf("Local  %d\n", local);
    printf("Offset %d\n", offset);
    printf("UTC    %02d:%02d\n", utc / 60, utc % 60);
    return 0;
}
```

The offset is local time minus UTC. To recover UTC, subtract that signed offset from local time. At minute precision, `18 * 60 + 50` gives 1,130. Subtracting negative 240 takes us forward to minute 1,370.

## 3. Build and check the result

Choose one terminal in the folder containing `offset-sign.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra offset-sign.c -o offset-sign.exe
.\offset-sign.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra offset-sign.c -o offset-sign
./offset-sign
echo $?
```

**Expected result**

![Check the sign in the arithmetic. UTC    22:50](../../../assets/illustrations/c-workshop/score-series/offsets-01-result.svg)

Look for −240 on the second line and 22:50 on the last line. The seconds in the reference example are zero.

**Try it yourself.** Check the calculation backwards. Start at `22:50` and apply the original offset of minus four hours. You should get the local reading back. If you got fourteen fifty before, check which direction you converted.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](00-files.md) · [Episode 445](../../../videos/scripts/meet-umicom/445-clock-check.md) · [Next](02-second-camera.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Calculate a signed correction for each camera from a shared reading.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check both cameras against one clock

It is nine in the morning. Islam points two cameras at the clock above reception. Both photographs show nine o’clock. The times written by the cameras disagree. Keep a separate note of what each device said.

## 1. Decide which way to subtract

For these practice readings the differences are exact whole minutes. Use the same morning and read all three displays together. Ask what you would have to add to the camera reading to get back to the reception clock. Call that number the correction.

![One clock reads 09:00. Camera A reports 09:04 and camera B reports 08:57.](../../../assets/illustrations/office-video/shoot-clock-check-desk.png)

## 2. Save `clock-check.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int reference = 9 * 60;
    int camera_a = 9 * 60 + 4;
    int camera_b = 8 * 60 + 57;
    int adjust_a = reference - camera_a;
    int adjust_b = reference - camera_b;
    printf("A  %+d minutes\n", adjust_a);
    printf("B  %+d minutes\n", adjust_b);
    printf("Check  %d  %d\n", camera_a + adjust_a, camera_b + adjust_b);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clock-check.c -o clock-check.exe
.\clock-check.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clock-check.c -o clock-check
./clock-check
```

## 4. Check the result

Compare your terminal with this example.

```text
A  -4 minutes
B  +3 minutes
Check  540  540
```

The format `%+d` shows the sign even when the answer is positive. Camera A is ahead, so its correction is negative. Camera B is behind, so its correction is positive. Adding each correction to its own reading should recover 540.

![Subtract four minutes from A and add three to B to reach 09:00.](../../../assets/illustrations/office-video/shoot-clock-check-result.png)

## 5. Try one change

Set B to exactly nine o’clock. Its correction should print as `+0` and the last line should stay the same. Now put A one minute behind the clock. What sign do you expect?

[Previous](00-files.md) · [Next](02-second-camera.md) · [Course contents](index.md) · [Office conversation 445](../../../videos/scripts/meet-umicom/445-clock-check.md)

-->
