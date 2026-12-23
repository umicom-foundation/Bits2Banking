<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/09-midnight-print.md

PURPOSE:
Compare a same-day subtraction with a forward interval under one day.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure a forward interval across midnight

**How can 00:30 be an hour later than 23:30?**

## 1. Agree what the interval means

Assume the end is at or after the start and less than one day has passed. Mark `23:30`, midnight and `00:30` in that order. Count the minutes on each side of midnight before doing any subtraction.

![Separate the two days. End            00:30      30](../../../assets/illustrations/c-workshop/score-series/minute-dial-09-trace.svg)

## 2. Read `cross-midnight.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [minute-span.h](../../../labs/native/score-series/minute-span.h) and [minute-span.c](../../../labs/native/score-series/minute-span.c)

Save [cross-midnight.c](../../../labs/native/score-series/cross-midnight.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-dial.h"
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    struct interval span;
    if (!read_minute("23:30", &span.start) || !read_minute("00:30", &span.end))
        return 1;
    printf("Signed: %d\n", span.end - span.start);
    printf("Until midnight: %d\n", PER_DAY - span.start);
    printf("After midnight: %d\n", span.end);
    printf("Elapsed: %d\n", forward_minutes(span));
    return 0;
}
```

Subtracting the two positions gives `30 - 1410`, or −1,380. Under our assumption a negative difference means we crossed midnight once. Adding 1,440 gives 60 minutes. Equal readings mean zero in this exercise.

### How `minute-span.c` works

The start and end are stored together. Look for the condition that adds one day to a negative difference.

<details markdown="1">
<summary>Read minute-span.h</summary>

```c
#ifndef BTB_MINUTE_SPAN_H
#define BTB_MINUTE_SPAN_H
struct interval { int start, end; };
/* The endpoints are validated minutes. Equal readings mean zero elapsed. */
int forward_minutes(struct interval pair);
int read_interval(const char *row, struct interval *out);
#endif
```

</details>

<details markdown="1">
<summary>Read minute-span.c</summary>

```c
#include "minute-span.h"
#include "minute-dial.h"
#include <string.h>

int forward_minutes(struct interval pair)
{
    int difference = pair.end - pair.start;
    return difference < 0 ? difference + PER_DAY : difference;
}

int read_interval(const char *row, struct interval *out)
{
    if (strlen(row) != 11 || row[5] != ' ')
        return 0;
    char first[6];
    memcpy(first, row, 5);
    first[5] = '\0';
    struct interval draft;
    /* Do not combine a new start with an earlier end on a failed read. */
    if (!read_minute(first, &draft.start) || !read_minute(row + 6, &draft.end))
        return 0;
    *out = draft;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `cross-midnight.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra cross-midnight.c minute-dial.c minute-span.c -o cross-midnight.exe
.\cross-midnight.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra cross-midnight.c minute-dial.c minute-span.c -o cross-midnight
./cross-midnight
echo $?
```

**Expected result**

![Check the result in two ways. Elapsed: 60](../../../assets/illustrations/c-workshop/score-series/minute-dial-09-result.svg)

The two thirty-minute parts add up to 60. The same result follows from adding one day to −1,380 minutes.

**Try it yourself.** Use `09:30` and `10:15` instead. The signed difference and elapsed time should both be 45. Only add the two lines either side of midnight when the interval actually crosses that boundary.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](08-clock-window.md) · [Episode 441](../../../videos/scripts/meet-umicom/441-midnight-print.md) · [Next](10-camera-slip.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the calendar date to decide how to compare two clock readings.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the dates on both sides of midnight

A late photograph shows the lights on at the entrance. In the next picture they are off. The two slips read 23:58 and 00:03. Have you opened the envelope at the wrong end?

## 1. Compare the dates first

Use `photo-date.c` and its header from the [file guide](00-files.md). The function `calendar_number` counts days from a fixed starting point. Subtract those day numbers before deciding what to do with the minutes. Here both dates come from one camera whose clock has not changed.

![The sign is lit at 23:58 on 3 April and dark at 00:03 on 4 April.](../../../assets/illustrations/office-video/clock-midnight-print-desk.png)

## 2. Save `midnight-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    struct PhotoDate first, next;
    int a, b;
    if (read_date("2024-04-03", &first) != DATE_OK ||
        read_date("2024-04-04", &next) != DATE_OK ||
        read_clock("23:58", &a) != CLOCK_OK ||
        read_clock("00:03", &b) != CLOCK_OK) {
        puts("Check both labels");
        return 1;
    }
    long days = calendar_number(next) - calendar_number(first);
    if (days == 1) {
        int before = MINUTES_PER_DAY - a;
        printf("To midnight %d\nAfter midnight %d\n", before, b);
        printf("Minute marks apart %d\n", before + b);
    } else if (days == 0) {
        printf("Same date. Signed difference %d\n", b - a);
    } else {
        puts("Use the same or the next date");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra midnight-print.c photo-date.c camera-time.c -o midnight-print.exe
.\midnight-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra midnight-print.c photo-date.c camera-time.c -o midnight-print
./midnight-print
```

## 4. Check the result

Compare your terminal with this example.

```text
To midnight 2
After midnight 3
Minute marks apart 5
```

The first reading is minute 1,438. The next midnight lies two minutes ahead. Add the three minutes on the new day. Simply adding a day whenever a reading gets smaller would also hide mistakes on a single date.

![Two minutes to midnight plus three after midnight gives five.](../../../assets/illustrations/office-video/clock-midnight-print-result.png)

## 5. Try one change

Change the second date to `2024-04-03`. Expect −1,435. Next, try `2024-12-31` followed by `2025-01-01` with the original times. That pair should still give five.

[Previous](08-clock-window.md) · [Next](10-camera-slip.md) · [Course contents](index.md) · [Office conversation 441](../../../videos/scripts/meet-umicom/441-midnight-print.md)

-->
