<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/08-morning-proof.md

PURPOSE:
Check every command-line reading before displaying a UTC comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check three readings before printing a report

**Can we catch a bad argument before printing part of the answer?**

## 1. Count the arguments

Find the program name in the run command. Read the next three entries aloud. Each contains a local reading and its signed offset with no spaces inside. The program name counts towards `argc` too.

![Map the arguments. argv\[3\]   22:50+00:00](../../../assets/illustrations/c-workshop/score-series/offsets-08-trace.svg)

## 2. Read `utc-arguments.c`

Save these supporting files in the same folder. [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c)

Save [utc-arguments.c](../../../labs/native/score-series/utc-arguments.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-minute.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct utc_time values[3];
    if (argc != 4) {
        puts("Supply three readings");
        return 1;
    }
    for (int i = 0; i < 3; ++i) {
        if (!read_offset_time(argv[i + 1], &values[i])) {
            printf("Check reading %d\n", i + 1);
            return 1;
        }
    }
    for (int i = 0; i < 3; ++i) {
        struct utc_time t = values[i];
        printf("%s  day %+d  %02d:%02d UTC\n", argv[i + 1], t.shift,
               t.minute / 60, t.minute % 60);
    }
    return 0;
}
```

The first loop converts all three arguments. A bad reading ends the program with its position. The second loop runs only after every conversion succeeds. Day zero is the supplied local day and day plus one is the following day.

## 3. Build and check the result

Choose one terminal in the folder containing `utc-arguments.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra utc-arguments.c minute-dial.c utc-minute.c -o utc-arguments.exe
.\utc-arguments.exe 18:50-04:00 16:39-08:00 22:50+00:00
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra utc-arguments.c minute-dial.c utc-minute.c -o utc-arguments
./utc-arguments 18:50-04:00 16:39-08:00 22:50+00:00
echo $?
```

**Expected result**

![Compare the three converted readings. 16:39-08:00  day +1  00:39 UTC](../../../assets/illustrations/c-workshop/score-series/offsets-08-result.svg)

The middle reading is 00:39 on the following day. The two outer readings are both 22:50 on day zero.

**Try it yourself.** Change the final entry to `22:50-00:00`. Expect `Check reading 3` and status one. You should see no converted rows. Restore the plus sign and compare all three lines again.

[Practice guide](../../../simple-steps/prepare-the-shoot.md) · [File and compiler reference](../../../wiki/two-cameras.md)

[Previous](07-tray-order.md) · [Episode 452](../../../videos/scripts/meet-umicom/452-morning-proof.md) · [Next](../print-report/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a complete file before showing the ordered print list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
