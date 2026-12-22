<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/13-trace-the-print.md

PURPOSE:
Follow a source line through a change of order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a print back to the original list

The two cameras in [the morning report](../print-report/index.md) recorded different times. After correcting their clocks we put the photographs in time order. Now we have a new sheet with the photo numbers written beside the original labels.

## 1. Follow just one label

Place `morning-shoot.txt` alongside `desk-reference.txt`. Find B 09:57 in both. In the original it is third. In the report it comes second. The digit at the far right tells you where to look on the original list.

![Camera B at 09:57 is third on the left and second on the right.](../../../assets/illustrations/office-video/match-trace-the-print-desk.png)

## 2. Save `trace-the-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *print = &tray.rows[i];
        int time = print->shot.original;
        printf("Place %zu  %c %02d:%02d  Original line %zu\n",
               i + 1, print->shot.camera, time / 60, time % 60,
               print->line);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra trace-the-print.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o trace-the-print.exe
.\trace-the-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra trace-the-print.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o trace-the-print
./trace-the-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Place 1  A 10:04  Original line 1
Place 2  B 09:57  Original line 3
Place 3  B 09:59  Original line 2
Place 4  A 10:11  Original line 4
```

`load_prints` sorts by corrected time. We print the original reading so that we can check it against the camera label. The whole row moves together, including `line`. That number belongs to this particular copy of the original list.

![The program displays original lines 1, 3, 2 and 4 in meeting order.](../../../assets/illustrations/office-video/match-trace-the-print-result.png)

## 5. Try one change

Cover the original line numbers on the right. Work out which line to use for B 09:59. If you used its current place instead, which photograph would you pick?

[Previous](12-keep-the-caption.md) · [Next](14-read-one-sleeve.md) · [Course contents](index.md) · [Office conversation 473](../../../videos/scripts/meet-umicom/473-trace-the-print.md)
