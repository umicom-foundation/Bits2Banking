<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/06-save-the-tray.md

PURPOSE:
Save all four confirmed records under a separate filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write the ordered tray to a new report

Islam wants the list for tomorrow’s meeting. The original labels stay in `morning-shoot.txt`. Give the report a different name and keep the line numbers so the prints can go back into the envelope.

## 1. Make room for a separate file

In a scratch folder with the [practice files](00-files.md), choose a name that does not exist. This first run uses `desk-copy.txt`. Use a C11 or later runtime that supports `wbx`. If the new file cannot be created, keep the mode unchanged and check the folder and filename.

![The input holds envelope order and the separate report holds time order.](../../../assets/illustrations/office-video/report-save-the-tray-desk.png)

## 2. Save `save-the-tray.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray = {0};
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    problem = save_prints("desk-copy.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("Saved %zu rows\n", tray.used);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o save-the-tray.exe
.\save-the-tray.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o save-the-tray
./save-the-tray
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved 4 rows
```

Open `desk-copy.txt` in a text editor. The last figures should be 1, 3, 2 and 4. The reporting function checks each formatted row, writes a newline after it and checks the close. A failure can leave a partial file. Set that file aside and investigate before trying another new name.

![The saved report ends its four rows with 1, 3, 2 and 4.](../../../assets/illustrations/office-video/report-save-the-tray-result.png)

## 5. Try one change

Keep the report open and run the same program again. Expect `Could not create report`. Compare the four lines with [the reference copy](00-files.md#desk-referencetxt). Leave both files in place.

[Previous](05-hold-the-tray.md) · [Next](07-inspect-the-copy.md) · [Course contents](index.md) · [Office conversation 458](../../../videos/scripts/meet-umicom/458-save-the-tray.md)
