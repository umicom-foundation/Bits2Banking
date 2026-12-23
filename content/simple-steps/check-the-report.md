<!--
Umicom Bits2Banking
File: content/simple-steps/check-the-report.md

PURPOSE:
Practise the checks taught in save-times.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save and reopen a report of UTC times

## 1. Check the input in the editor

[Open the practice folder](../start/computer-to-c/print-report/00-files.md). Save the files below. Open `utc-input.txt` as plain text. There should be three lines. The middle reading crosses midnight when converted to UTC.

Main program · [save-times.c](../labs/native/score-series/save-times.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [minute-dial.h](../labs/native/score-series/minute-dial.h) and [minute-dial.c](../labs/native/score-series/minute-dial.c) · [utc-minute.h](../labs/native/score-series/utc-minute.h) and [utc-minute.c](../labs/native/score-series/utc-minute.c) · [utc-report.h](../labs/native/score-series/utc-report.h) and [utc-report.c](../labs/native/score-series/utc-report.c)

Input for this exercise · [utc-input.txt](../labs/native/score-series/utc-input.txt) · [utc-invalid.txt](../labs/native/score-series/utc-invalid.txt)

## 2. Create the report

Choose a filename that does not exist in this folder. The commands below use `verified-times.txt`. Change only that last name if you need to. Run the compiler command first. If it fails, check the [source file list](../wiki/print-report.md).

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

![Check the final confirmation](../assets/illustrations/c-workshop/score-series/time-file-08-result.svg)

Open the output as plain text and compare it with these three lines.

```text
+0 22:50 UTC
+1 00:39 UTC
+0 22:50 UTC
```

## 3. Distinguish two failures

1. Repeat the run command using the same output name. The program should refuse to create a file over the earlier result. Keep it for comparison.
2. Change the input name to `utc-invalid.txt` and choose another unused output name. Expect `Check input`. The program should stop before creating the report.
3. A readback failure means a file may already be present. Inspect it before trying a new name. The program checks the lines against its own conversion. Use the calculation on paper to check the arithmetic independently.

[Worked lesson](../start/computer-to-c/print-report/08-verified-report.md) · [Episode 460](../videos/scripts/meet-umicom/460-verified-report.md) · [Chapter contents](../start/computer-to-c/print-report/index.md)

<!-- The original description is retained with the earlier lesson below.

Check the four saved rows and try deliberate failures on disposable files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Take a checked copy to the meeting

Use a new practice folder. Keep the exercise separate from your own photographs and reports. You need a C11 or later library that supports the `x` mode for new files.

1. Follow [the setup guide](../start/computer-to-c/print-report/00-files.md) and [compile the report program](../start/computer-to-c/print-report/08-verified-report.md).
2. Run it once as shown in that lesson. It should confirm four rows. Open `meeting-copy.txt` in your editor.
3. Read the second line. It should say `10:00 B 09:57 3`. Check the third line of `morning-shoot.txt`. B 09:57 is the original label. Three minutes added to 09:57 gives 10:00.
4. Read the last figure on each of the four report lines. Check for 1, 3, 2 and 4 in that order. Leave the file where it is.

![Load, save and compare the four rows](../assets/illustrations/office-video/report-verified-report-result.png)

## Try two refusals

Use the commands for your terminal. Run each one separately. Each command is expected to report a problem. Stop if either one reports success.

**PowerShell 7**

```powershell
.\verified-report.exe morning-shoot.txt meeting-copy.txt
.\verified-report.exe unmarked-camera.txt visitor-copy.txt
```

**Ubuntu Bash**

```bash
./verified-report morning-shoot.txt meeting-copy.txt
./verified-report unmarked-camera.txt visitor-copy.txt
```

The first request uses a name that already exists. Check that `meeting-copy.txt` still contains your four lines. The second has an unknown camera on line two. With an unused name at the start, there should be no `visitor-copy.txt` afterwards.

## Check a deliberately changed copy

[Compare two prepared reports](../start/computer-to-c/print-report/07-inspect-the-copy.md). Find the changed digit by hand before running the comparison. Which sleeve would you have picked up if the wrong digit had gone unnoticed?

[Report messages](../wiki/print-report.md) · [All eight lessons](../start/computer-to-c/print-report/index.md)

[Find the captions](../start/computer-to-c/match-photos/index.md) for the meeting copy.

-->
