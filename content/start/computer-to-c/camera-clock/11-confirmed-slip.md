<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/11-confirmed-slip.md

PURPOSE:
Protect a saved photograph from a partly accepted correction.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept both parts of a label together

Someone has written Thursday’s date correctly followed by an impossible minute. If the program keeps that new date and leaves Wednesday’s time in place, the combined label looks perfectly reasonable. The photographer never supplied it.

## 1. Keep a draft

Open [the shared listings](00-files.md) and save `photo-moment.h` and `photo-moment.c`. Find `draft`. It holds a proposed date and minute. Look for the assignment to `*out` after the two checks. The original text stays readable.

![The draft changes the day to 4 April but gives an impossible minute of 63.](../../../assets/illustrations/office-video/clock-confirmed-slip-desk.png)

## 2. Save `confirmed-slip.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-moment.h"
#include <stdio.h>

static void correct(const char *text, struct PhotoMoment *saved)
{
    const char *problem = read_moment(text, saved);
    printf("%s  %s\n", text, problem ? problem : "Ready");
    printf("Kept %04d-%02d-%02d %02d:%02d\n",
           saved->date.year, saved->date.month, saved->date.day,
           saved->minute / 60, saved->minute % 60);
}

int main(void)
{
    struct PhotoMoment saved;
    if (read_moment("2024-04-03 23:58", &saved)) return 1;
    correct("2024-04-04 00:63", &saved);
    correct("2024-04-04 00:03", &saved);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra confirmed-slip.c photo-moment.c photo-date.c camera-time.c -o confirmed-slip.exe
.\confirmed-slip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra confirmed-slip.c photo-moment.c photo-date.c camera-time.c -o confirmed-slip
./confirmed-slip
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-04 00:63  Check minute
Kept 2024-04-03 23:58
2024-04-04 00:03  Ready
Kept 2024-04-04 00:03
```

The function `read_moment` returns a message when it finds a problem. A null pointer means the whole reading was accepted. Its private eleven-place array holds ten date characters and the end mark. The time reader can use the original string starting eleven positions in.

![The rejected line keeps 3 April 23:58. The corrected line supplies 4 April 00:03.](../../../assets/illustrations/office-video/clock-confirmed-slip-result.png)

## 5. Try one change

Make the last correction `"2024-04-31 00:03"` instead. A valid time cannot rescue an impossible date. Both attempts should now leave 3 April at 23:58 in place.

[Previous](10-camera-slip.md) · [Next](12-night-shift.md) · [Course contents](index.md) · [Office conversation 443](../../../videos/scripts/meet-umicom/443-confirmed-slip.md)
