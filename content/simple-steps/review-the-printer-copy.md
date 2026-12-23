<!--
Umicom Bits2Banking
File: content/simple-steps/review-the-printer-copy.md

PURPOSE:
Practise the checks taught in verify-exported-topics.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a new order while checking the original titles

## 1. Check the request

[Open the practice folder](../start/computer-to-c/photo-approvals/00-files.md) and save the files together.

Main program · [verify-exported-topics.c](../labs/native/score-series/verify-exported-topics.c)

Save these supporting files in the same folder. [topic-list.h](../labs/native/score-series/topic-list.h) and [topic-list.c](../labs/native/score-series/topic-list.c) · [topic-text.h](../labs/native/score-series/topic-text.h) and [topic-text.c](../labs/native/score-series/topic-text.c) · [topic-file.h](../labs/native/score-series/topic-file.h) and [topic-file.c](../labs/native/score-series/topic-file.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [topic-diff.h](../labs/native/score-series/topic-diff.h) and [topic-diff.c](../labs/native/score-series/topic-diff.c) · [topic-export.h](../labs/native/score-series/topic-export.h) and [topic-export.c](../labs/native/score-series/topic-export.c)

Input for this exercise · [loop-order.txt](../labs/native/score-series/loop-order.txt) · [loop-revised.txt](../labs/native/score-series/loop-revised.txt)

Open `loop-order.txt` and `topic-list.c` beside each other. Find 42 in each. Check the title, then repeat for 41, 43 and 50. You should have the same four pairs in two different orders.

## 2. Write a new file

Use an unused output name. Run the compiler command first. The [compiler reference](../wiki/photo-approvals.md) lists the modules. If a command wraps on screen, keep typing it on the same line.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-exported-topics.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o verify-exported-topics.exe
.\verify-exported-topics.exe loop-order.txt checked-order.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-exported-topics.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o verify-exported-topics
./verify-exported-topics loop-order.txt checked-order.txt
echo $?
```

![Read back every entry](../assets/illustrations/c-workshop/score-series/outline-compare-08-result.svg)

Open `checked-order.txt`. Its first entry should be `42. The for Loop`. If the file starts with 41, check whether you passed the built-in outline to the writer by mistake.

## 3. Check the refusal

Replace the input with `loop-revised.txt` and choose a different, unused output name. The message `Content differs` should appear before any write. Read the first title and look for the missing lesson 42. Keep the existing files for the comparison exercises.

[Worked lesson](../start/computer-to-c/photo-approvals/08-verify-export.md) · [Episode 492](../videos/scripts/meet-umicom/492-verify-export.md) · [Chapter contents](../start/computer-to-c/photo-approvals/index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a correct reordering from a missing photograph, extra print or changed caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Review the printer’s copy

1. [Set up your folder](../start/computer-to-c/photo-approvals/00-files.md). Check the four CSV filenames against the list of practice files.
2. [Compile the comparison](../start/computer-to-c/photo-approvals/05-approved-set.md). Keep the terminal in the same folder.
3. Use the three commands for your system. After each command, read the counts in the order **Missing**, **Extra**, **Wording**. The first two examples deliberately report problems.

**PowerShell 7**

```powershell
.\approved-set.exe returned-labels.csv
.\approved-set.exe extra-label.csv
.\approved-set.exe printer-order.csv
```

**Ubuntu Bash**

```bash
./approved-set returned-labels.csv
./approved-set extra-label.csv
./approved-set printer-order.csv
```

## Check your findings

| Reply | Missing | Extra | Wording | Next step |
| --- | --- | --- | --- | --- |
| returned-labels.csv | 1 | 1 | 1 | Ask for 8, set aside 55 and check the full words under 44. |
| extra-label.csv | 0 | 1 | 0 | Ask why 55 was included. |
| printer-order.csv | 0 | 0 | 0 | The labels agree. Now check which order to keep. |

![The first reply gives one finding in each of three categories](../assets/illustrations/office-video/approval-approved-set-result.png)

4. Open `printer-order.csv`. Confirm that photo 44 comes second. If you need the original camera order instead, use `approved-prints.csv`.
5. In a fresh folder follow [Read back the saved labels](../start/computer-to-c/photo-approvals/08-verify-export.md). If the file already exists, keep it and use a new folder. Never remove the exclusive creation check.

[How the comparisons work](../wiki/photo-approvals.md) · [Course contents](../start/computer-to-c/photo-approvals/index.md)

[Check the same examples automatically](../start/computer-to-c/caption-tests/index.md).

-->
