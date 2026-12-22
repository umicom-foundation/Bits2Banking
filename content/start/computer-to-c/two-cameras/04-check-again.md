<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/04-check-again.md

PURPOSE:
Withhold a fixed correction when two observations disagree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
