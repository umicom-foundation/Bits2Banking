<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/11-confirmed-slip.md

PURPOSE:
Confirm that a bad end time leaves both stored values unchanged.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the previous pair after an input error

**Can a bad end time change a valid start?**

## 1. Write down both original values

First read `09:30 10:15`. Record both minute counts. Now look at the proposed change to `23:30 00:60`. Check the two fields separately. Which one would pass if we read it on its own?

![Trace the temporary pair. End         00:60           invalid](../../../assets/illustrations/c-workshop/score-series/minute-dial-11-trace.svg)

## 2. Read `retain-time-pair.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [minute-span.h](../../../labs/native/score-series/minute-span.h) and [minute-span.c](../../../labs/native/score-series/minute-span.c)

Save [retain-time-pair.c](../../../labs/native/score-series/retain-time-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    struct interval saved;
    if (!read_interval("09:30 10:15", &saved))
        return 1;
    struct interval before = saved;
    int accepted = read_interval("23:30 00:60", &saved);
    printf("Accepted %d\n", accepted);
    printf("Kept %d %d\n", saved.start, saved.end);
    printf("Elapsed %d\n", forward_minutes(saved));
    return accepted || saved.start != before.start || saved.end != before.end;
}
```

The reader puts both conversions in a temporary structure called `draft`. The assignment to the caller's structure comes after the two checks. A failure returns early, leaving both saved members unchanged. The program compares each member with its earlier value.

## 3. Build and check the result

Choose one terminal in the folder containing `retain-time-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra retain-time-pair.c minute-dial.c minute-span.c -o retain-time-pair.exe
.\retain-time-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra retain-time-pair.c minute-dial.c minute-span.c -o retain-time-pair
./retain-time-pair
echo $?
```

**Expected result**

![Check both saved values. Kept 570 615](../../../assets/illustrations/c-workshop/score-series/minute-dial-11-result.svg)

The zero after Accepted means the request failed. The zero from the terminal means the check succeeded. Both original counts survived.

**Try it yourself.** Correct the end to `00:30`. The new pair should be accepted and give sixty minutes. This particular program checks for refusal, so the changed case should return one. Restore the incorrect end and check for zero again.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](10-camera-slip.md) · [Episode 443](../../../videos/scripts/meet-umicom/443-confirmed-slip.md) · [Next](12-night-shift.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Protect a saved photograph from a partly accepted correction.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
