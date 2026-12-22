<!--
Umicom Bits2Banking
File: content/simple-steps/match-the-sleeves.md

PURPOSE:
Compare two kinds of copying mistake using the same four photographs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the four labels before the meeting

1. [Open the practice folder](../start/computer-to-c/match-photos/00-files.md). Leave the four sleeve files unchanged.
2. [Compile the meeting example](../start/computer-to-c/match-photos/24-meeting-labels.md). The first run uses `sleeve-map.txt`.
3. Find 10:00 on the screen. Read both captions. The entrance should appear first and the lobby second. Write down the two photo numbers.
4. Leave the program unchanged. Try the following files one at a time. Each of the first two runs should stop with a message. The third should show the complete list again.

**PowerShell 7**

```powershell
.\meeting-labels.exe swapped-sleeves.txt
.\meeting-labels.exe swapped-numbers.txt
.\meeting-labels.exe sleeve-map.txt
```

**Ubuntu Bash**

```bash
./meeting-labels swapped-sleeves.txt
./meeting-labels swapped-numbers.txt
./meeting-labels sleeve-map.txt
```

## What changed?

| Practice file | Lines to check, in the order reported | What to compare |
| --- | --- | --- |
| `swapped-sleeves.txt` | 3 then 2 | Both say Different label. Look at the original times on the two middle rows. |
| `swapped-numbers.txt` | 1 then 3 | Both say Check back. The times agree but 8 and 44 have changed places. |
| `sleeve-map.txt` | No differences | The numbers in meeting order are 8, 44, 30 and 21. |

![The numbers have changed places on lines one and three](../assets/illustrations/office-video/match-meeting-labels-result.png)

## Why does line three appear before line two?

The program visits the photographs in meeting order. Take the second row of `desk-reference.txt`. Read the last digit. That 3 tells you which original sleeve to check next.

If you see a filename message, list the files in the terminal with `Get-ChildItem` or `ls`. Check that you are in the folder containing the samples. If only the first difference appears, check that you ran `meeting-labels`. The [earlier report program](../start/computer-to-c/match-photos/20-caption-the-report.md) stops on the first missing label and has no separate note.

[Find a field or message](../wiki/match-photos.md) · [Return to the lessons](../start/computer-to-c/match-photos/index.md)

[Compare the printer’s reply](../start/computer-to-c/photo-approvals/index.md) against the approved list.
