<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/08-verified-report.md

PURPOSE:
Accept an input and output filename, then check the saved records against the prepared tray.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a new report and check it before handing it over

Bring the three steps together. Read the labels, save the list under a fresh name and reopen the report. Print a confirmation only when all three steps finish successfully.

## 1. Read both names in the command

Start with `morning-shoot.txt` in a fresh practice folder and use a C11 or later library that supports `wbx`. The second name, `meeting-copy.txt`, must be unused. Do not use a real document for this exercise. Keep the two names separate even if your computer hides filename extensions.

![Input is morning-shoot.txt. The new name is meeting-copy.txt.](../../../assets/illustrations/office-video/report-verified-report-desk.png)

## 2. Save `verified-report.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Give the input name and a new report name\n", stderr);
        return 1;
    }
    struct PrintTray tray = {0};
    const char *problem = load_prints(argv[1], &tray);
    if (!problem) problem = save_prints(argv[2], &tray);
    if (!problem) problem = check_prints(argv[2], &tray);
    if (problem) {
        fprintf(stderr, "Stop. %s\n", problem);
        return 1;
    }
    printf("Checked %zu rows in %s\n", tray.used, argv[2]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verified-report.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o verified-report.exe
.\verified-report.exe morning-shoot.txt meeting-copy.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verified-report.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o verified-report
./verified-report morning-shoot.txt meeting-copy.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Checked 4 rows in meeting-copy.txt
```

The program name occupies `argv[0]`. The next two positions supply the input and output names. Each step runs only if the previous one returned a null pointer. Comparing records checks what the reader saw at that moment. It does not protect against later changes or prove the camera settings were correct.

![The program checks input, creates a new file and reopens it to compare four rows.](../../../assets/illustrations/office-video/report-verified-report-result.png)

## 5. Try one change

Repeat the same command. Expect `Stop. Could not create report`. Next give `unmarked-camera.txt` as input with an unused report name. Check that the unknown camera is reported and the proposed report does not appear. Follow [the handover exercise](../../../simple-steps/check-the-report.md).

[Previous](07-inspect-the-copy.md) · [Next](../../../simple-steps/check-the-report.md) · [Course contents](index.md) · [Office conversation 460](../../../videos/scripts/meet-umicom/460-verified-report.md)

[Next · Read the number on the back](../match-photos/01-number-on-the-back.md)
