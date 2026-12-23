<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/05-whose-camera.md

PURPOSE:
Check the sign, the clock and the offset before accepting a reading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a clock and its signed offset

**Do plus zero and minus zero mean the same thing here?**

## 1. Read the text before converting it

Use the short exercise form `HH:MM+HH:MM` or `HH:MM-HH:MM`. The sign is at index five. In RFC 3339, `-00:00` indicates that the local offset is unknown. We need a known offset for this exercise.

![Read two separate fields. Unknown     -00:00](../../../assets/illustrations/c-workshop/score-series/offsets-05-trace.svg)

## 2. Read `read-offset.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c)

Save [read-offset.c](../../../labs/native/score-series/read-offset.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-minute.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {"18:50-04:00", "22:50+00:00",
                           "22:50-00:00", "18:50-04:60"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct utc_time t;
        if (read_offset_time(tests[i], &t))
            printf("%s -> %d\n", tests[i], utc_position(t));
        else
            printf("%s -> check\n", tests[i]);
    }
    return 0;
}
```

The reader checks the length and sign, then uses the earlier minute reader twice. A minus sign with zero magnitude needs a separate check before we do the arithmetic. Otherwise the integer value would lose the distinction.

## 3. Build and check the result

Choose one terminal in the folder containing `read-offset.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-offset.c minute-dial.c utc-minute.c -o read-offset.exe
.\read-offset.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-offset.c minute-dial.c utc-minute.c -o read-offset
./read-offset
echo $?
```

**Expected result**

![Compare four input strings. 22:50-00:00 -\> check](../../../assets/illustrations/c-workshop/score-series/offsets-05-result.svg)

The first two readings give minute 1370. The third has an unknown offset and the last contains an impossible minute.

**Try it yourself.** Change `18:50-04:60` to `18:50-04:00`. It should now give 1370. Find the check for minute sixty in the supporting code. Which field was wrong in the original input?

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](04-check-again.md) · [Episode 449](../../../videos/scripts/meet-umicom/449-whose-camera.md) · [Next](06-closest-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept a photograph only when its camera and adjusted time fit the shoot.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
