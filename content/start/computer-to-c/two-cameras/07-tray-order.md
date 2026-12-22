<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/07-tray-order.md

PURPOSE:
Insert one print at a time without separating a photograph from its source line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the original order when two readings tie

Three prints arrive at the desk. The first and last both work out to 10:00. Keep their order from the envelope so that you can put them back afterwards.

## 1. Try it with three slips

Write A 10:04, B 09:59 and B 09:57 on three slips. Number the slips 1, 2 and 3. Their corrected times are 10:00, 10:02 and 10:00. Place the first two in order. Where should the third go? Save [the tray reader](00-files.md#print-orderc) and its header.

![Move number 2 later to fit a third print at 10:00.](../../../assets/illustrations/office-video/shoot-tray-order-desk.png)

## 2. Save `tray-order.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "print-order.h"
#include <stdio.h>

int main(void)
{
    const char *labels[] = {"A 10:04", "B 09:59", "B 09:57"};
    struct PrintTray tray = {0};
    for (size_t i = 0; i < sizeof labels / sizeof labels[0]; ++i) {
        struct PrintRow item;
        item.line = i + 1;
        const char *error = read_shot(labels[i], &item.shot);
        if (error) {
            puts(error);
            return 1;
        }
        if (!place_print(&tray, item)) {
            puts("Tray full");
            return 1;
        }
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *item = &tray.rows[i];
        int t = item->shot.corrected;
        printf("%02d:%02d  Line %zu\n", t / 60, t % 60, item->line);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra tray-order.c print-order.c shoot.c camera-time.c -o tray-order.exe
.\tray-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra tray-order.c print-order.c shoot.c camera-time.c -o tray-order
./tray-order
```

## 4. Check the result

Compare your terminal with this example.

```text
10:00  Line 1
10:00  Line 3
10:02  Line 2
```

Open `print-order.c`. The loop shifts a row only when its time is later than the new time. It stops at equality. This is called a stable ordering. The first two output lines follow the input order as a filing choice. They cannot establish which shutter opened first.

![The final order is 1, 3, 2 with both 10:00 prints in their original order.](../../../assets/illustrations/office-video/shoot-tray-order-result.png)

## 5. Try one change

Swap the first and last strings in the array. Add `puts(labels[item->line - 1]);` inside the printing loop. The two equal readings still appear in input order, but the first original label is now B 09:57.

[Previous](06-closest-print.md) · [Next](08-morning-proof.md) · [Course contents](index.md) · [Office conversation 451](../../../videos/scripts/meet-umicom/451-tray-order.md)
