<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/06-closest-print.md

PURPOSE:
Keep every tied result when looking for the nearest UTC minute.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every reading nearest to a reference

**What if two readings are equally close?**

## 1. Put the readings on one line

For this comparison use a common local day and whole minutes. Place `22:50` at minute 1370. Mark the converted readings at 1479, 1370 and 1370. How far is each mark from the reference?

![Measure from minute 1370. 22:50+00:00     1370     distance   0](../../../assets/illustrations/c-workshop/score-series/offsets-06-trace.svg)

## 2. Read `nearest-utc.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c)

Save [nearest-utc.c](../../../labs/native/score-series/nearest-utc.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-minute.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *input[] = {"16:39-08:00", "18:50-04:00", "22:50+00:00"};
    int target = 22 * 60 + 50;
    int distance[3];
    for (size_t i = 0; i < 3; ++i) {
        struct utc_time t;
        if (!read_offset_time(input[i], &t))
            return 1;
        distance[i] = abs(utc_position(t) - target);
    }
    int best = distance[0];
    for (size_t i = 1; i < 3; ++i)
        if (distance[i] < best)
            best = distance[i];
    printf("Distance %d\n", best);
    for (size_t i = 0; i < 3; ++i)
        if (distance[i] == best)
            puts(input[i]);
    return 0;
}
```

The absolute value function `abs` gives a distance without a sign. One loop records the distances. The next finds the smallest value. The final loop prints every original reading at that distance, including ties.

## 3. Build and check the result

Choose one terminal in the folder containing `nearest-utc.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra nearest-utc.c minute-dial.c utc-minute.c -o nearest-utc.exe
.\nearest-utc.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra nearest-utc.c minute-dial.c utc-minute.c -o nearest-utc
./nearest-utc
echo $?
```

**Expected result**

![Keep both exact matches. 22:50+00:00](../../../assets/illustrations/c-workshop/score-series/offsets-06-result.svg)

Both displayed readings have distance zero. The first input is 109 minutes later on this scale.

**Try it yourself.** Change the target to minute 1479, which is 00:39 on the next day. The first reading should now be the only exact match. Check what happens if you use 39 and leave out the day.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](05-whose-camera.md) · [Episode 450](../../../videos/scripts/meet-umicom/450-closest-print.md) · [Next](07-tray-order.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the shortest distance and report both sides of an equal choice.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every print nearest to a requested minute

The designer wants a photograph taken as near to ten as possible. There is one just before and another just after. Decide how to handle both before writing the search.

## 1. Measure in either direction

Convert the requested time to 600 minutes. Subtract 600 from each corrected reading. This time the designer asks how close, so use `abs` from `stdlib.h` to get a nonnegative distance. The small range of these readings makes this subtraction safe.

![09:59 and 10:01 are both one minute from the request.](../../../assets/illustrations/office-video/shoot-closest-print-desk.png)

## 2. Save `closest-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "shoot.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *labels[] = {"A 10:10", "B 09:56", "A 10:05"};
    enum { COUNT = sizeof labels / sizeof labels[0] };
    int distance[COUNT];
    int target = 10 * 60;
    for (size_t i = 0; i < COUNT; ++i) {
        struct Shot shot;
        const char *problem = read_shot(labels[i], &shot);
        if (problem) {
            puts(problem);
            return 1;
        }
        distance[i] = abs(shot.corrected - target);
    }
    int best = distance[0];
    for (size_t i = 1; i < COUNT; ++i)
        if (distance[i] < best) best = distance[i];

    printf("Distance in minutes %d\n", best);
    for (size_t i = 0; i < COUNT; ++i)
        if (distance[i] == best) puts(labels[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra closest-print.c shoot.c camera-time.c -o closest-print.exe
.\closest-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra closest-print.c shoot.c camera-time.c -o closest-print
./closest-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Distance in minutes 1
B 09:56
A 10:05
```

After correction the times are 10:06, 09:59 and 10:01. The array is nonempty, so the first distance is a safe starting value. Wait until you know the smallest distance before printing. The original labels help the designer find both prints.

![B 09:56 and A 10:05 are the two closest original labels.](../../../assets/illustrations/office-video/shoot-closest-print-result.png)

## 5. Try one change

Change the first label to `"A 10:04"`. It now matches the requested minute exactly. Expect one result at distance zero. Why would the first version have missed a print if it had stopped at 09:59?

[Previous](05-whose-camera.md) · [Next](07-tray-order.md) · [Course contents](index.md) · [Office conversation 450](../../../videos/scripts/meet-umicom/450-closest-print.md)

-->
