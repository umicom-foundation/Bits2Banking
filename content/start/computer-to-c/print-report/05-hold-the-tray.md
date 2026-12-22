<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/05-hold-the-tray.md

PURPOSE:
Load a replacement list into a separate tray and keep the last complete one on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the input before creating a file

You have checked four prints. Now somebody gives you a revised list. The first line looks fine, but the second has a camera you have never seen. How much of your checked list should change?

## 1. Find the point where the copy takes effect

Save the [shared report files](00-files.md#proof-sheetc) and their dependencies. Read the first function in `proof-sheet.c`. It fills a temporary tray called `draft`. Find the line `*out = draft;`. All the checks before that line protect the old list.

![Four checked labels remain untouched as camera C interrupts the new tray.](../../../assets/illustrations/office-video/report-hold-the-tray-desk.png)

## 2. Save `hold-the-tray.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray saved = {0};
    const char *problem = load_prints("morning-shoot.txt", &saved);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("First tray %zu\n", saved.used);
    problem = load_prints("unmarked-camera.txt", &saved);
    puts(problem ? problem : "Accepted");
    printf("Current tray %zu\n", saved.used);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra hold-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o hold-the-tray.exe
.\hold-the-tray.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra hold-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o hold-the-tray
./hold-the-tray
```

## 4. Check the result

Compare your terminal with this example.

```text
First tray 4
Check camera
Current tray 4
```

The second call reads a valid A label, then meets camera C. Its temporary tray goes out of scope. The caller still owns the first tray. This program deliberately demonstrates a rejected attempt. It does not open an output file. A count alone cannot prove the four original rows survived.

![Four rows remain and the second still refers to source line 3.](../../../assets/illustrations/office-video/report-hold-the-tray-result.png)

## 5. Try one change

After the last `printf`, print `saved.rows[1].line` with `%zu`. The second row should still belong to input line 3. Try the same check after a second successful load of the original file.

[Previous](04-read-the-slip.md) · [Next](06-save-the-tray.md) · [Course contents](index.md) · [Office conversation 457](../../../videos/scripts/meet-umicom/457-hold-the-tray.md)
