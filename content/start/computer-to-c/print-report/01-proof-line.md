<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/01-proof-line.md

PURPOSE:
Print a short record containing both times, the camera and the original line number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
