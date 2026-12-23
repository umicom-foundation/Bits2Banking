<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/01-camera-label.md

PURPOSE:
Print the two fields of a 24-hour time with leading zeros.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print hours and minutes in two columns

**Why did the clock print 9:5 instead of 09:05?**

## 1. Read the two fields

Write the time five minutes past nine in the morning. Draw a box around the hour and another around the minutes. In the 24-hour form `09:05`, how many places do we allow for each field?

![Read the digits in pairs. 24-hour      09:05](../../../assets/illustrations/c-workshop/score-series/minute-dial-01-trace.svg)

## 2. Read `show-reading.c`

Save [show-reading.c](../../../labs/native/score-series/show-reading.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int hour = 9;
    int minute = 5;
    printf("%d:%d\n", hour, minute);
    printf("%02d:%02d\n", hour, minute);
    return 0;
}
```

The first call to `printf` prints each integer using the digits it needs. In the second call, `%02d` asks for at least two positions and uses a zero to fill a spare position. The colon is plain text between the fields.

## 3. Build and check the result

Choose one terminal in the folder containing `show-reading.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-reading.c -o show-reading.exe
.\show-reading.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-reading.c -o show-reading
./show-reading
echo $?
```

**Expected result**

![Read the same values twice. 09:05](../../../assets/illustrations/c-workshop/score-series/minute-dial-01-result.svg)

The same two integers produce both lines. The second form keeps the colon in a fixed position for valid 24-hour times.

**Try it yourself.** Change the time to 13:55. Save the program and compile it again. Predict which call will print a leading zero this time. Check both lines before changing the time back.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](00-files.md) · [Episode 433](../../../videos/scripts/meet-umicom/433-camera-label.md) · [Next](02-minute-scale.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Print an hour and a minute beside the correct photo number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a 24-hour clock

Islam photographed the entrance and the lift lobby on 3 April. The entrance is on the first page of the guide. The lift is on page five. Turn the prints over. Which one did she take first?

## 1. Read the two labels

The two digits on the left count hours since midnight. The two on the right count minutes since the start of that hour. `09:58` means two minutes to ten in the morning. Both notes came from the same camera on the same morning.

![East entry is on page 1 and Lift lobby is on page 5. Both photos are dated 3 April.](../../../assets/illustrations/office-video/clock-camera-label-desk.png)

## 2. Save `camera-label.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int lobby_hour = 9;
    int lobby_minute = 58;
    int entry_hour = 10;
    int entry_minute = 3;

    printf("Photo 44  %02d:%02d\n", lobby_hour, lobby_minute);
    printf("Photo 8   %02d:%02d\n", entry_hour, entry_minute);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra camera-label.c -o camera-label.exe
.\camera-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra camera-label.c -o camera-label
./camera-label
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44  09:58
Photo 8   10:03
```

Each `%02d` asks for at least two digits. The colon in the middle is ordinary text. Write `9` in the variable. The zero belongs on the printed label. The first reading is earlier because its hour is smaller.

![Photo 44 reads 09:58. Photo 8 reads 10:03.](../../../assets/illustrations/office-video/clock-camera-label-result.png)

## 5. Try one change

Print midday and midnight on two more lines. Use `12` and `0` for their hours, with `0` minutes for each. Expect `12:00` and `00:00`.

[Previous](00-files.md) · [Next](02-minute-scale.md) · [Course contents](index.md) · [Office conversation 433](../../../videos/scripts/meet-umicom/433-camera-label.md)

-->
