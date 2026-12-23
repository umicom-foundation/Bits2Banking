<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/07-signed-gap.md

PURPOSE:
Use signed minute differences to identify the order of two readings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a time difference a direction

**Why do the same two readings give both 45 and minus 45?**

## 1. Name the first and last readings

Use `09:30` as the start and `10:15` as the end on the same day. Write the two counts in that order. Draw an arrow from the first to the second. Is the number increasing or decreasing?

![Mark the direction. Forward     615 - 570](../../../assets/illustrations/c-workshop/score-series/minute-dial-07-trace.svg)

## 2. Read `minute-delta.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c)

Save [minute-delta.c](../../../labs/native/score-series/minute-delta.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int a, b;
    if (!read_minute("09:30", &a) || !read_minute("10:15", &b))
        return 1;
    printf("End minus start: %d\n", b - a);
    printf("Start minus end: %d\n", a - b);
    printf("Same minute: %d\n", a - a);
    return 0;
}
```

The expression `b - a` measures the change from the first reading to the second. A positive value means the second reading is later that day. Reversing the subtraction reverses the direction. Equal counts give zero.

## 3. Build and check the result

Choose one terminal in the folder containing `minute-delta.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra minute-delta.c minute-dial.c -o minute-delta.exe
.\minute-delta.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra minute-delta.c minute-dial.c -o minute-delta
./minute-delta
echo $?
```

**Expected result**

![Compare the signs. Start minus end: -45](../../../assets/illustrations/c-workshop/score-series/minute-dial-07-result.svg)

The first subtraction gives 45. Reversing it gives −45. The last subtraction compares a reading with itself.

**Try it yourself.** Change both readings to `10:15`. Save the file, compile and run it again. Predict all three results before pressing Enter. Could these two clock readings alone tell us if a whole day had gone by?

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](06-same-minute.md) · [Episode 439](../../../videos/scripts/meet-umicom/439-signed-gap.md) · [Next](08-clock-window.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the order of a proposed pair without discarding a negative result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Use the sign of a time difference

Sara needs to check a list of photographs that should be in time order. A five-minute difference can describe two quite different arrangements on her desk.

## 1. Mark the positions

Write Left over one print and Right over the other. Subtract the minute number on the left from the one on the right. Keep the sign. Both prints are from the same day and the clock stayed unchanged.

![The entrance is on the left at minute 603. The lobby is on the right at minute 598.](../../../assets/illustrations/office-video/clock-signed-gap-desk.png)

## 2. Save `signed-gap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static void gap(const char *left, const char *right)
{
    int a, b;
    if (read_clock(left, &a) != CLOCK_OK ||
        read_clock(right, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    int difference = b - a;
    if (difference < 0) printf("%d  Check order\n", difference);
    else if (difference == 0) puts("0  Same minute");
    else printf("+%d  In order\n", difference);
}

int main(void)
{
    gap("10:03", "09:58");
    gap("09:58", "10:03");
    gap("09:58", "09:58");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra signed-gap.c camera-time.c -o signed-gap.exe
.\signed-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra signed-gap.c camera-time.c -o signed-gap
./signed-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
-5  Check order
+5  In order
0  Same minute
```

The first subtraction gives `598 - 603`. The negative sign says the right label belongs earlier. A signed `int` holds every possible result here, from −1,439 to +1,439. There is no need to turn a negative answer positive.

![Minus five signals reversed readings. Plus five is in order. Zero is a tie.](../../../assets/illustrations/office-video/clock-signed-gap-result.png)

## 5. Try one change

Compare `23:59` on the left with `00:00` on the right. For this same-day check the result is −1,439. What extra detail would you need to say they were only one minute apart?

[Previous](06-same-minute.md) · [Next](08-clock-window.md) · [Course contents](index.md) · [Office conversation 439](../../../videos/scripts/meet-umicom/439-signed-gap.md)

-->
