<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/06-save-the-tray.md

PURPOSE:
Write every validated reading to an unused filename in the original order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write every validated row in order

**Why does the middle row belong to tomorrow?**

## 1. Follow the input order

Write the three lines from `utc-input.txt` down the left side of your page. Convert them to UTC on the right. Draw a line between each original and its result. Has any conversion moved a row?

![Trace each row. 2   16:39-08:00    +1 00:39 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-06-trace.svg)

## 2. Read `write-times.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c) · [utc-report.h](../../../labs/native/score-series/utc-report.h) and [utc-report.c](../../../labs/native/score-series/utc-report.c)

Input for this exercise · [utc-input.txt](../../../labs/native/score-series/utc-input.txt)

Save [write-times.c](../../../labs/native/score-series/write-times.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-report.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct time_report r;
    int status = load_times(argv[1], &r);
    if (status)
        return status;
    status = create_times(argv[2], &r);
    if (status)
        puts("Check the output file");
    else
        printf("Wrote %zu rows\n", r.count);
    return status;
}
```

The loader appends each accepted reading in file order. The writer starts at index zero and prints each converted value in turn. Two differently written inputs can give the same UTC result. Keeping both preserves the number of rows.

## 3. Build and check the result

Choose one terminal in the folder containing `write-times.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Use an unused output filename. If you have already saved a report, change the last filename in the run command before you repeat the exercise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra write-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o write-times.exe
.\write-times.exe utc-input.txt ordered-times.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra write-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o write-times
./write-times utc-input.txt ordered-times.txt
echo $?
```

**Expected result**

![Inspect the new report. +1 00:39 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-06-result.svg)

The terminal reports three rows. Open the output in the editor and look for day plus one on the second line.

**Try it yourself.** Open `ordered-times.txt` in your editor. Compare it with `utc-expected.txt`. To try another order, rearrange the input in a copy and give the output a new name. The position of the next-day entry should follow the input.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](05-hold-the-tray.md) · [Episode 458](../../../videos/scripts/meet-umicom/458-save-the-tray.md) · [Next](07-inspect-the-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Save all four confirmed records under a separate filename.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
