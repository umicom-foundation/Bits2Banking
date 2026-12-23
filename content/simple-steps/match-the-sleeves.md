<!--
Umicom Bits2Banking
File: content/simple-steps/match-the-sleeves.md

PURPOSE:
Practise the checks taught in verify-outline.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the numbers and titles in a C course extract

## 1. Read the original four entries

[Set up the folder](../start/computer-to-c/match-photos/00-files.md). Save each file beside the main program.

Main program · [verify-outline.c](../labs/native/score-series/verify-outline.c)

Save these supporting files in the same folder. [topic-list.h](../labs/native/score-series/topic-list.h) and [topic-list.c](../labs/native/score-series/topic-list.c) · [topic-text.h](../labs/native/score-series/topic-text.h) and [topic-text.c](../labs/native/score-series/topic-text.c) · [topic-file.h](../labs/native/score-series/topic-file.h) and [topic-file.c](../labs/native/score-series/topic-file.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../labs/native/score-series/loop-outline.txt) · [loop-swapped.txt](../labs/native/score-series/loop-swapped.txt) · [loop-order.txt](../labs/native/score-series/loop-order.txt) · [loop-repeat.txt](../labs/native/score-series/loop-repeat.txt)

Open `loop-outline.txt` in your editor. The first three entries cover the while loop, the for loop and nested loops. The last covers the switch statement. The gap between 43 and 50 is intentional.

## 2. Check the file against the original

The four reference pairs are in `topic-list.c`. Leave them unchanged. Run the compiler command first and check the [compiler reference](../wiki/match-photos.md) if it fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o verify-outline.exe
.\verify-outline.exe loop-outline.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o verify-outline
./verify-outline loop-outline.txt
echo $?
```

![Check the complete extract](../assets/illustrations/c-workshop/score-series/outline-key-24-result.svg)

## 3. Change only the input filename

Repeat the run command for each file and read the status after each run.

| Input | First difference | Expected response |
| --- | --- | --- |
| `loop-swapped.txt` | Lesson 41 has the title of lesson 42. | Check row 1 and compare the two titles. |
| `loop-order.txt` | The first complete entry is lesson 42. | Check row 1 and compare the numbers. |
| `loop-repeat.txt` | The number on row 3 already occurred on row 1. | The loader returns 1 and identifies row 3. |

These deliberate errors should all give status one. A load status of two indicates a file error. Check the spelling and your current folder before investigating the text.

[Worked lesson](../start/computer-to-c/match-photos/24-meeting-labels.md) · [Episode 484](../videos/scripts/meet-umicom/484-meeting-labels.md) · [Chapter contents](../start/computer-to-c/match-photos/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two kinds of copying mistake using the same four photographs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
