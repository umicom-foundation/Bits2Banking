<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/08-verified-report.md

PURPOSE:
Create and reopen a report before confirming that its lines match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Create and reopen a UTC report

**When is it safe to say the saved lines match?**

## 1. Trace the three calls

Open `utc-input.txt` and choose an unused output name. Find the calls that load, create and check the report. At each call, put your finger on the filename. Which file is opened a second time?

![Follow the filenames. 3   Read       verified-times.txt](../../../assets/illustrations/c-workshop/score-series/time-file-08-trace.svg)

## 2. Read `save-times.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c) · [utc-report.h](../../../labs/native/score-series/utc-report.h) and [utc-report.c](../../../labs/native/score-series/utc-report.c)

Input for this exercise · [utc-input.txt](../../../labs/native/score-series/utc-input.txt) · [utc-invalid.txt](../../../labs/native/score-series/utc-invalid.txt)

Save [save-times.c](../../../labs/native/score-series/save-times.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-report.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        puts("Supply input and new output paths");
        return 1;
    }
    struct time_report r;
    int status = load_times(argv[1], &r);
    if (status) {
        puts("Check input");
        return status;
    }
    status = create_times(argv[2], &r);
    if (status) {
        puts("Could not save a new report");
        return status;
    }
    status = check_times(argv[2], &r);
    if (status)
        puts("Readback failed");
    else
        printf("Verified %zu rows\n", r.count);
    return status;
}
```

The program reads all the input first. The writer opens a new file, writes the rows and closes it. The checker reopens that path for reading. A failure at any stage stops the next stage from reporting success.

## 3. Build and check the result

Choose one terminal in the folder containing `save-times.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Use an unused output filename. If you have already saved a report, change the last filename in the run command before you repeat the exercise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra save-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o save-times.exe
.\save-times.exe utc-input.txt verified-times.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra save-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o save-times
./save-times utc-input.txt verified-times.txt
echo $?
```

**Expected result**

![Check the final confirmation. Exit status    0](../../../assets/illustrations/c-workshop/score-series/time-file-08-result.svg)

The program reports three verified rows. The comparison covers text in input order and accepts either LF or CRLF line endings.

**Try it yourself.** Try `utc-invalid.txt` with an unused output name. Expect `Check input` and no new report. Then use valid input with the name of the file you already saved. What prevents that file from being overwritten?

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](07-inspect-the-copy.md) · [Episode 460](../../../videos/scripts/meet-umicom/460-verified-report.md) · [Next](../match-photos/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept an input and output filename, then check the saved records against the prepared tray.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
