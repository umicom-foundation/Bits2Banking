<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/01-proof-line.md

PURPOSE:
Print the relative day and time side by side in a report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design one line of a UTC report

**Why include the day when the clock already shows the time?**

## 1. Read the report from the left

Write `22:50` and `00:39` on separate lines. Look back at the previous calculation. Which reading carried into the next day? Put a signed day number in front of each reading.

![Keep the day beside the clock. Fields             day   clock   scale](../../../assets/illustrations/c-workshop/score-series/time-file-01-trace.svg)

## 2. Read `utc-layout.c`

Save [utc-layout.c](../../../labs/native/score-series/utc-layout.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    printf("%+d %02d:%02d UTC\n", 0, 22, 50);
    printf("%+d %02d:%02d UTC\n", 1, 0, 39);
    return 0;
}
```

The plus flag in `%+d` displays a sign even for zero. Each `%02d` reserves at least two places and fills an empty place with a zero. The words and spaces outside the conversions appear as written.

## 3. Build and check the result

Choose one terminal in the folder containing `utc-layout.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra utc-layout.c -o utc-layout.exe
.\utc-layout.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra utc-layout.c -o utc-layout
./utc-layout
echo $?
```

**Expected result**

![Check the alignment. +1 00:39 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-01-result.svg)

Each line starts with a signed day number. The hours and minutes line up in both rows.

**Try it yourself.** Change the first format from `%+d` to `%d`. Compare the left edges of the two clock fields. Restore the plus flag and predict how a day shift of minus one would appear.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](00-files.md) · [Episode 453](../../../videos/scripts/meet-umicom/453-proof-line.md) · [Next](02-measure-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Print a short record containing both times, the camera and the original line number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Plan a line for the saved report

Islam wants a copy of the print list. A screenshot would show the order on the screen. She wants to open the list in a text editor and find the original sleeve. Decide which details she will need.

## 1. Read the second print

Find the second row in [the morning list](../two-cameras/08-morning-proof.md). The desk time is 10:00. The original label says B 09:57. Its source line is 3. Keep those four fields in that order, with one space between them.

![Two rows at 10:00 have different camera letters and source lines.](../../../assets/illustrations/office-video/report-proof-line-desk.png)

## 2. Save `proof-line.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int desk = 600;
    char camera = 'B';
    int original = 597;
    size_t line = 3;
    printf("%02d:%02d %c %02d:%02d %zu\n",
           desk / 60, desk % 60, camera,
           original / 60, original % 60, line);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-line.c -o proof-line.exe
.\proof-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-line.c -o proof-line
./proof-line
```

## 4. Check the result

Compare your terminal with this example.

```text
10:00 B 09:57 3
```

Count fifteen visible characters. Each clock takes five. The camera and the line number take one each. Three spaces separate the four fields. The final `\n` moves to the next line. In this tray the line number cannot exceed eight.

![The proposed record is 10:00 B 09:57 3.](../../../assets/illustrations/office-video/report-proof-line-result.png)

## 5. Try one change

Use camera A, original minute 604 and source line 1. Leave the desk minute alone. You should get `10:00 A 10:04 1`. What information would you lose by saving only the first five characters?

[Previous](00-files.md) · [Next](02-measure-line.md) · [Course contents](index.md) · [Office conversation 453](../../../videos/scripts/meet-umicom/453-proof-line.md)

-->
