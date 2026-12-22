<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/06-closest-print.md

PURPOSE:
Find the shortest distance and report both sides of an equal choice.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
