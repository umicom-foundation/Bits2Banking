<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/05-whose-camera.md

PURPOSE:
Accept a photograph only when its camera and adjusted time fit the shoot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the camera letter before applying a correction

Use the two trials in which the checks agreed. For this practice morning the team accepts a correction of −4 for A and +3 for B. They have no information for any other camera. Use the corrected time to decide whether a photograph belongs to the shoot from 09:00 through 11:00, including both ends.

## 1. Read one label

Save [the reader and its header](00-files.md#shootc) and the camera time files. In `A 10:04`, the letter at position 0 chooses the correction. One space follows it. The clock starts at position 2.

![A needs minus four and B needs plus three at both reference checks.](../../../assets/illustrations/office-video/shoot-whose-camera-desk.png)

## 2. Save `whose-camera.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "shoot.h"
#include <stdio.h>

static void show(const char *label)
{
    struct Shot shot;
    const char *problem = read_shot(label, &shot);
    if (problem) {
        printf("%s  %s\n", label, problem);
        return;
    }
    printf("%s  %02d:%02d\n", label,
           shot.corrected / 60, shot.corrected % 60);
}

int main(void)
{
    show("A 10:04");
    show("B 08:57");
    show("C 09:59");
    show("A 09:03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra whose-camera.c shoot.c camera-time.c -o whose-camera.exe
.\whose-camera.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra whose-camera.c shoot.c camera-time.c -o whose-camera
./whose-camera
```

## 4. Check the result

Compare your terminal with this example.

```text
A 10:04  10:00
B 08:57  09:00
C 09:59  Check camera
A 09:03  Outside shoot
```

The `switch` in `read_shot` chooses a correction. Its `default` branch returns a message for any unknown camera. B’s 08:57 belongs to the shoot because the reference clock said 09:00. A’s 09:03 misses the start by one minute.

![B at 08:57 is included, C needs identification and A at 09:03 is too early.](../../../assets/illustrations/office-video/shoot-whose-camera-result.png)

## 5. Try one change

Try `show("B 10:57");` followed by `show("B 10:58");`. One is exactly on the last minute. Which one should be set aside?

[Previous](04-check-again.md) · [Next](06-closest-print.md) · [Course contents](index.md) · [Office conversation 449](../../../videos/scripts/meet-umicom/449-whose-camera.md)
