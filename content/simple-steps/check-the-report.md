<!--
Umicom Bits2Banking
File: content/simple-steps/check-the-report.md

PURPOSE:
Check the four saved rows and try deliberate failures on disposable files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
