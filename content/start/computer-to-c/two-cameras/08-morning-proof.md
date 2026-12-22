<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/08-morning-proof.md

PURPOSE:
Read a complete file before showing the ordered print list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a print list from both cameras

The photographer needs the corrected times and a way to find the original prints. Read the request into a small tray first. If a label is missing its camera or the file ends with an error, report the problem before displaying any part of the list.

## 1. Open the two practice lists

Save `morning-shoot.txt` and `unmarked-camera.txt` from the [file guide](00-files.md). Start with the four lines in the first file. The program expects the filename after the program name. The second list is for the next exercise.

![Four original labels are kept with their source line numbers.](../../../assets/illustrations/office-video/shoot-morning-proof-desk.png)

## 2. Save `morning-proof.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "print-order.h"
#include "row.h"
#include <stdio.h>

static int collect(FILE *file, struct PrintTray *tray)
{
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(file, &row);
        if (r == ROW_END) break;
        struct PrintRow next;
        next.line = tray->used + 1;
        if (r != ROW_OK) {
            fprintf(stderr, "Line %zu  %s\n", next.line,
                    r == ROW_ERROR ? "Read error" : "Check line");
            return 0;
        }
        const char *problem = read_shot(row.text, &next.shot);
        if (problem || !place_print(tray, next)) {
            fprintf(stderr, "Line %zu  %s\n", next.line,
                    problem ? problem : "Tray full");
            return 0;
        }
    }
    if (!tray->used) {
        fputs("No labels\n", stderr);
        return 0;
    }
    return 1;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Give one filename\n", stderr);
        return 1;
    }
    FILE *file = fopen(argv[1], "rb");
    if (!file) {
        fputs("Check filename\n", stderr);
        return 1;
    }
    struct PrintTray tray = {0};
    int ready = collect(file, &tray);
    if (fclose(file) != 0) {
        fputs("Close error\n", stderr);
        return 1;
    }
    if (!ready) return 1;
    puts("Desk   Label    Line");
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        int t = row->shot.corrected, raw = row->shot.original;
        printf("%02d:%02d  %c %02d:%02d  %zu\n", t / 60, t % 60,
               row->shot.camera, raw / 60, raw % 60, row->line);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra morning-proof.c print-order.c shoot.c camera-time.c row.c -o morning-proof.exe
.\morning-proof.exe morning-shoot.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra morning-proof.c print-order.c shoot.c camera-time.c row.c -o morning-proof
./morning-proof morning-shoot.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Desk   Label    Line
10:00  A 10:04  1
10:00  B 09:57  3
10:02  B 09:59  2
10:07  A 10:11  4
```

Each line accepted adds one print to the tray. As soon as a line is rejected, the program returns without displaying the tray. The `||` in `collect` keeps an unreadable record out of `place_print`. Closing the input file comes before the first printed heading. The list goes to the terminal.

![The second row at 10:00 gives camera B, original 09:57, line 3.](../../../assets/illustrations/office-video/shoot-morning-proof-result.png)

## 5. Try one change

Repeat the run command with `unmarked-camera.txt`. You should see `Line 2  Check camera` with no heading and no partial list. [Try a full tray](../../../simple-steps/prepare-the-shoot.md) before you finish.

[Previous](07-tray-order.md) · [Next](../../../simple-steps/prepare-the-shoot.md) · [Course contents](index.md) · [Office conversation 452](../../../videos/scripts/meet-umicom/452-morning-proof.md)

[Next · Plan a line for the saved report](../print-report/01-proof-line.md)
