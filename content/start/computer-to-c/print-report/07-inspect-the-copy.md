<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/07-inspect-the-copy.md

PURPOSE:
Detect a changed source number even if every time on the page still matches.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a report with the original labels

Adam changes just one character in a spare copy. Both time columns still look right. The program must compare the original source number as well as the clocks.

## 1. Start with a known answer

Take `desk-reference.txt` and `desk-altered.txt` from [the file guide](00-files.md). Each should contain four rows. Compare line two by hand. Now use the original camera list to reconstruct what you expect to see.

![The source number changed from 3 to 2 while the time stayed at 09:57.](../../../assets/illustrations/office-video/report-inspect-the-copy-desk.png)

## 2. Save `inspect-the-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

static void inspect(const char *name, const struct PrintTray *tray)
{
    const char *problem = check_prints(name, tray);
    printf("%s  %s\n", name, problem ? problem : "Matches");
}

int main(void)
{
    struct PrintTray tray = {0};
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    inspect("desk-reference.txt", &tray);
    inspect("desk-altered.txt", &tray);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inspect-the-copy.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o inspect-the-copy.exe
.\inspect-the-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inspect-the-copy.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o inspect-the-copy
./inspect-the-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
desk-reference.txt  Matches
desk-altered.txt  Different row
```

The comparison reads the stored row and prepares an expected row from the tray. It stops on a difference. Once every expected row matches, the next read must reach the end. A shared formatting mistake could affect both writer and reader. That is why this exercise also uses a reference prepared by hand.

![Line 2 identifies 09:59. Line 3 identifies 09:57.](../../../assets/illustrations/office-video/report-inspect-the-copy-result.png)

## 5. Try one change

Keep the two samples. In a spare copy of the reference add one more row. Point the second call at your copy. Expect `Extra data`. With only the first three rows in another copy, expect `Missing or invalid row`.

[Previous](06-save-the-tray.md) · [Next](08-verified-report.md) · [Course contents](index.md) · [Office conversation 459](../../../videos/scripts/meet-umicom/459-inspect-the-copy.md)
