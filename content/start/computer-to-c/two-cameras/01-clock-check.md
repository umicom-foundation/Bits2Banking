<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/01-clock-check.md

PURPOSE:
Calculate a signed correction for each camera from a shared reading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
