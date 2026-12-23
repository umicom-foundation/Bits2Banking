<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/04-check-again.md

PURPOSE:
Check a conversion by exchanging the two readings and reversing the offset.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reverse a conversion to check the day

**Why does the return trip have a day change of minus one?**

## 1. Trace a negative minute

Use the minute count from 00:39 on 20 December. Take away eight hours. The subtraction gives `39 - 480`, which is −441. Write yesterday's midnight on the left and today's midnight on the right. Where does that place the reading?

![Count back from midnight. Intermediate   -441](../../../assets/illustrations/c-workshop/score-series/offsets-04-trace.svg)

## 2. Read `offset-reverse.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c)

Save [offset-reverse.c](../../../labs/native/score-series/offset-reverse.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-minute.h"
#include <stdio.h>

int main(void)
{
    int local = 16 * 60 + 39, offset = -480;
    struct utc_time first, back;
    if (!as_utc(local, offset, &first) ||
        !as_utc(first.minute, -offset, &back))
        return 1;
    printf("UTC minute %d  day %+d\n", first.minute, first.shift);
    printf("Back %02d:%02d  day %+d\n", back.minute / 60, back.minute % 60, back.shift);
    printf("Net shift %d\n", first.shift + back.shift);
    return back.minute != local || first.shift + back.shift != 0;
}
```

The function adds 1,440 to a negative result and records a shift of minus one day. The minute is now 999. The forward conversion advanced one day and the return conversion went back one. The two shifts must cancel.

### Using `minute-dial.c`

This earlier module checks the hour and minute, then gives the number of minutes since midnight.

### How `utc-minute.c` works

Follow the sign of the offset through the subtraction. Keep the change of day beside the minute so two readings on different days remain distinguishable.

<details markdown="1">
<summary>Read utc-minute.h</summary>

```c
#ifndef BTB_UTC_MINUTE_H
#define BTB_UTC_MINUTE_H
struct utc_time { int shift, minute; };
int as_utc(int local, int offset, struct utc_time *out);
int utc_position(struct utc_time t);
/* The teaching format is HH:MM followed by a known signed HH:MM offset. */
int read_offset_time(const char *text, struct utc_time *out);
#endif
```

</details>

<details markdown="1">
<summary>Read utc-minute.c</summary>

```c
#include "utc-minute.h"
#include "minute-dial.h"
#include <string.h>

int as_utc(int local, int offset, struct utc_time *out)
{
    if (local < 0 || local >= PER_DAY || offset <= -PER_DAY || offset >= PER_DAY)
        return 0;
    int m = local - offset;
    struct utc_time result = {0, m};
    /* A negative remainder in C would not be a minute on the clock. */
    if (m < 0) {
        result.minute += PER_DAY;
        result.shift = -1;
    } else if (m >= PER_DAY) {
        result.minute -= PER_DAY;
        result.shift = 1;
    }
    *out = result;
    return 1;
}

int utc_position(struct utc_time t)
{
    return t.shift * PER_DAY + t.minute;
}

int read_offset_time(const char *text, struct utc_time *out)
{
    if (strlen(text) != 11 || (text[5] != '+' && text[5] != '-'))
        return 0;
    char field[6];
    memcpy(field, text, 5);
    field[5] = '\0';
    int local, magnitude;
    if (!read_minute(field, &local) || !read_minute(text + 6, &magnitude))
        return 0;
    /* This exercise requires a known offset. RFC 3339 gives -00:00
       a separate meaning, so it cannot stand for a known zero here. */
    if (text[5] == '-' && !magnitude)
        return 0;
    return as_utc(local, text[5] == '-' ? -magnitude : magnitude, out);
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `offset-reverse.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra offset-reverse.c minute-dial.c utc-minute.c -o offset-reverse.exe
.\offset-reverse.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra offset-reverse.c minute-dial.c utc-minute.c -o offset-reverse
./offset-reverse
echo $?
```

**Expected result**

![Check the round trip. Net shift 0](../../../assets/illustrations/c-workshop/score-series/offsets-04-result.svg)

The first conversion moves forward a day. The return moves back a day. Their sum is zero.

**Try it yourself.** Read the final return expression. Change the second call so it uses the original sign again. The check should report a nonzero exit status. Restore the opposite sign before you continue.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](03-date-edge.md) · [Episode 448](../../../videos/scripts/meet-umicom/448-check-again.md) · [Next](05-whose-camera.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Withhold a fixed correction when two observations disagree.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two checks of the same clock

At the end of the morning Islam photographs the same clock again. Could the team use the correction they wrote down at nine for every photograph in between?

## 1. Take a second reading

Use [the clock reader](00-files.md#camera-timec) for the four labels. Each camera and reference pair was read on the same morning, well away from midnight. Compare the two corrections before you choose one.

![The second actual label is 10:56. A three-minute correction would have predicted 10:57.](../../../assets/illustrations/office-video/shoot-check-again-desk.png)

## 2. Save `check-again.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static void check(const char *start, const char *finish)
{
    int a, b;
    if (read_clock(start, &a) != CLOCK_OK ||
        read_clock(finish, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    int first = 9 * 60 - a;
    int last = 11 * 60 - b;
    printf("%+d  %+d  ", first, last);
    puts(first == last ? "Checks agree" : "Review readings");
}

int main(void)
{
    check("09:04", "11:04");
    check("08:57", "10:56");
    check("08:57", "10:57");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-again.c camera-time.c -o check-again.exe
.\check-again.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-again.c camera-time.c -o check-again
./check-again
```

## 4. Check the result

Compare your terminal with this example.

```text
-4  -4  Checks agree
+3  +4  Review readings
+3  +3  Checks agree
```

Each call describes a separate trial. In the middle trial, keeping a correction of three minutes would miss the last reference by a minute. Two matching checks give evidence for a fixed correction. They cannot show what happened at every instant in between.

![Only the middle example needs different corrections at the two checks.](../../../assets/illustrations/office-video/shoot-check-again-result.png)

## 5. Try one change

Try `check("09:01", "10:59");`. The corrections differ even though each is only one minute away from zero. Why would comparing only their sizes lose information?

[Previous](03-date-edge.md) · [Next](05-whose-camera.md) · [Course contents](index.md) · [Office conversation 448](../../../videos/scripts/meet-umicom/448-check-again.md)

-->
