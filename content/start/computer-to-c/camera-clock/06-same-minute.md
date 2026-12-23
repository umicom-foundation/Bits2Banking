<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/06-same-minute.md

PURPOSE:
Compare two validated readings on one day, including equality.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two readings on the same day

**How do I tell which reading comes first?**

## 1. Check the hours as well

Put `09:30` and `10:15` next to each other. Assume both readings are on the same day. Decide which comes first. Then convert both to minutes from midnight. Do the two methods give the same order?

![Use the same starting point. Origin     00:00 for both readings](../../../assets/illustrations/c-workshop/score-series/minute-dial-06-trace.svg)

## 2. Read `compare-dials.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c)

Save [compare-dials.c](../../../labs/native/score-series/compare-dials.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int a, b;
    if (!read_minute("09:30", &a) || !read_minute("10:15", &b))
        return 1;
    printf("First %d  Second %d\n", a, b);
    if (a == b)
        puts("Same minute");
    else if (a < b)
        puts("First is earlier");
    else
        puts("Second is earlier");
    return 0;
}
```

Both calls to `read_minute` must succeed before we compare the counts. The first branch checks equality. If the counts differ, the smaller one belongs to the earlier minute of that day.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-dials.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-dials.c minute-dial.c -o compare-dials.exe
.\compare-dials.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-dials.c minute-dial.c -o compare-dials
./compare-dials
echo $?
```

**Expected result**

![Compare the two integers. First is earlier](../../../assets/illustrations/c-workshop/score-series/minute-dial-06-result.svg)

Both readings use the same midnight as their starting point. Minute 570 comes before minute 615.

**Try it yourself.** Replace the second reading with `09:30`. Check for `Same minute`. Then exchange the two original readings. Which branch runs now? Put the original values back before the next exercise.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](05-clock-desk.md) · [Episode 438](../../../videos/scripts/meet-umicom/438-same-minute.md) · [Next](07-signed-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a shared minute label from proof that two events were simultaneous.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare readings that have no seconds

Two frames show someone opening the entrance door. Both labels say 10:03. You can see the door move, but the labels have no seconds. What can your program safely print?

## 1. Allow a third answer

Call the earlier function once for each label. Keep the two results in different variables. Use two comparisons. If neither reading is smaller, say what is missing.

![Both frame labels show 10:03 even though the door moved.](../../../assets/illustrations/office-video/clock-same-minute-desk.png)

## 2. Save `same-minute.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include <stdio.h>

static void order(const char *first, const char *second)
{
    int a, b;
    if (read_clock(first, &a) != CLOCK_OK ||
        read_clock(second, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    if (a < b) puts("First label earlier");
    else if (b < a) puts("Second label earlier");
    else puts("Same minute. Order unknown.");
}

int main(void)
{
    order("09:58", "10:03");
    order("10:03", "09:58");
    order("10:03", "10:03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-minute.c camera-time.c -o same-minute.exe
.\same-minute.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-minute.c camera-time.c -o same-minute
./same-minute
```

## 4. Check the result

Compare your terminal with this example.

```text
First label earlier
Second label earlier
Same minute. Order unknown.
```

Use readings from one day and one unchanged clock. The words first and second refer to the positions in the function call. Reversing a pair swaps the first two answers. Reversing two identical labels tells you nothing new.

![Reversing the first pair changes which label is earlier. Two 10:03 labels tie.](../../../assets/illustrations/office-video/clock-same-minute-result.png)

## 5. Try one change

Replace the last pair with `"10:03"` and `"10:03:15"`. The longer label is outside the format for this exercise. Check that the reply asks for the labels again.

[Previous](05-clock-desk.md) · [Next](07-signed-gap.md) · [Course contents](index.md) · [Office conversation 438](../../../videos/scripts/meet-umicom/438-same-minute.md)

-->
