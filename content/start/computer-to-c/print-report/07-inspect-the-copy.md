<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/07-inspect-the-copy.md

PURPOSE:
Compare saved lines with the report expected from the input file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a saved report with its input

**Could the row count be right and the report still be wrong?**

## 1. Work out the expected row

Look at the next-day entry in `utc-expected.txt`. Its minute field should be 39. Save a separate copy with that field changed to 38. Leave the input file alone. Which of the two files should determine the expected answer?

![Inspect the changed minute. Copy        +1 00:38 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-07-trace.svg)

## 2. Read `verify-times.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c) · [utc-report.h](../../../labs/native/score-series/utc-report.h) and [utc-report.c](../../../labs/native/score-series/utc-report.c)

Input for this exercise · [utc-input.txt](../../../labs/native/score-series/utc-input.txt) · [utc-expected.txt](../../../labs/native/score-series/utc-expected.txt)

Save [verify-times.c](../../../labs/native/score-series/verify-times.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    status = check_times(argv[2], &r);
    if (status == 2)
        puts("File error");
    else
        puts(status ? "Different report" : "All rows match");
    return status;
}
```

The checker converts the input again and formats each expected line. It reads a line from the report and compares the complete strings. After the last match it checks for extra rows. A file error has its own status.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-times.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o verify-times.exe
.\verify-times.exe utc-input.txt utc-expected.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o verify-times
./verify-times utc-input.txt utc-expected.txt
echo $?
```

**Expected result**

![Check the unchanged reference. Exit status    0](../../../assets/illustrations/c-workshop/score-series/time-file-07-result.svg)

The supplied reference agrees with all three readings. The status command should print zero.

**Try it yourself.** Run the program with the changed copy as the second filename. Look for `Different report` and status one. Now use a filename that doesn't exist. The response should be `File error` and the status should be two.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](06-save-the-tray.md) · [Episode 459](../../../videos/scripts/meet-umicom/459-inspect-the-copy.md) · [Next](08-verified-report.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Detect a changed source number even if every time on the page still matches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
