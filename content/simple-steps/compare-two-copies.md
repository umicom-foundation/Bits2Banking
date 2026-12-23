<!--
Umicom Bits2Banking
File: content/simple-steps/compare-two-copies.md

PURPOSE:
Practise the checks taught in outline-compare-text.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate the first difference between two copies

## 1. Read the second line in each file

[Set up the practice folder](../start/computer-to-c/compare-lines/00-files.md). Save all the files below in that folder. The program opens both inputs for reading. Keep your examples unchanged so you can repeat each comparison.

Main program · [outline-compare-text.c](../labs/native/score-series/outline-compare-text.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [outline-pair.h](../labs/native/score-series/outline-pair.h) and [outline-pair.c](../labs/native/score-series/outline-pair.c) · [outline-column.h](../labs/native/score-series/outline-column.h) and [outline-column.c](../labs/native/score-series/outline-column.c)

Input for this exercise · [loop-outline.txt](../labs/native/score-series/loop-outline.txt) · [loop-short-title.txt](../labs/native/score-series/loop-short-title.txt) · [loop-swapped.txt](../labs/native/score-series/loop-swapped.txt) · [loop-gap.txt](../labs/native/score-series/loop-gap.txt) · [loop-cut.txt](../labs/native/score-series/loop-cut.txt)

Open `loop-outline.txt` and `loop-short-title.txt` in the editor. On line 2 both begin with `42. The for`. Count the two digits, the full stop, the two spaces and the six letters. What is at the next position in each string?

## 2. Build once

Choose one terminal. Run the compiler command first. If you see an error, open the [file and compiler reference](../wiki/compare-lines.md) and check the names. After a successful compile, type the run command. Read the exit status immediately afterwards.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-compare-text.c bounded.c outline-pair.c outline-column.c -o outline-compare-text.exe
.\outline-compare-text.exe loop-outline.txt loop-short-title.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-compare-text.c bounded.c outline-pair.c outline-column.c -o outline-compare-text
./outline-compare-text loop-outline.txt loop-short-title.txt
echo $?
```

![Read the line, column and status](../assets/illustrations/c-workshop/score-series/text-rows-16-result.svg)

The program stops at line 2, column 12. The left string continues with a space. The right string ends here. The terminal reports 1 because the text differs.

## 3. Use the same program for each comparison

Keep `loop-outline.txt` as your first input. In the run command, replace the second filename with each name below. Leave the compiler command alone. Check the last command in step 2 after each run.

| Second filename | First result | Status |
| --- | --- | --- |
| `loop-outline.txt` | Same text in 4 lines | 0 |
| `loop-swapped.txt` | Line 1, column 9 | 1 |
| `loop-gap.txt` | Line 2, column 1 | 1 |
| `loop-cut.txt` | The second file ends before line 4. | 1 |

Leave the second filename out once. Expect `Supply two filenames` and status 2. If a valid pair gives 2, look at the diagnostic before changing the text. Check that the input names and extensions are correct. A line longer than 63 text bytes or containing an embedded zero also prevents this comparison.

## 4. Decide what the result tells you

An equal result concerns the text on each line. The reader accepts LF and CRLF line endings and accepts a final line without a newline. A byte comparison could still find a difference in those endings. Columns here count bytes within one line. For plain ASCII titles without tabs you can count them in the editor.

[Worked lesson](../start/computer-to-c/compare-lines/16-compare-lines.md) · [Episode 516](../videos/scripts/meet-umicom/516-compare-lines.md) · [Chapter contents](../start/computer-to-c/compare-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two copies of a print list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two copies of a print list

Islam wants to know whether she can use the printer’s new list. Keep the approved copy on the left and change only the second filename for each check.

## 1. Put both files in one folder

Open the [practice folder](../start/computer-to-c/compare-lines/00-files.md). Save the examples with their original names. Follow the [last lesson](../start/computer-to-c/compare-lines/16-compare-lines.md) to compile `compare-lines`. If the compiler reports an error, check that you included `paired-lines.c` and `row.c`.

## 2. Try the same list twice

In PowerShell 7 type these two commands, pressing Enter after each.

```powershell
.\compare-lines.exe approved-prints.csv approved-prints.csv
$LASTEXITCODE
```

In Ubuntu Bash use these instead.

```bash
./compare-lines approved-prints.csv approved-prints.csv
echo $?
```

Expect `Same lines` followed by `0`. The shell keeps the result of the last command. Read it before you type anything else.

## 3. Find a shortened caption

Press the up arrow twice to recall the command that ran the program. Replace the second filename with `short-lobby.csv`. Press Enter.

```text
Line 4  Column 8
approved-prints.csv  [44,Lift lobby]
short-lobby.csv  [44,Lift]
```

Count from the first 4, including the comma. Your finger lands on the space immediately after Lift. The second line of text stops just before that space. The brackets are there to make the ends visible.

![Compare the shorter line with the approved caption.](../assets/illustrations/office-video/line-compare-lines-result.png)

## 4. Change only the second filename

Cover the last two columns with a sheet of paper. Predict the first difference, run the command and check the status.

| Second file | First report | Status |
| --- | --- | --- |
| `spaced-lobby.csv` | Line 4, column 9. A space takes the place of the first l in lobby. | 1 |
| `quoted-lobby.csv` | Line 4, column 4. The copy has an opening quote. | 1 |
| `last-caption.csv` | Line 5 appears only in the approved file. | 1 |
| `pause-before-lift.txt` | Line 3, column 1. The copy has an empty line. | 1 |
| `long-entrance.txt` | Check the length or characters on line 2 of the copy. | 2 |
| `lobby-note.txt` | Line 3, column 5. Lift has become Left. | 1 |

Why didn’t you hear about Ramp on line 5? The program stops at the first difference. Open a practice copy of `lobby-note.txt`, change Left back to Lift, save it and repeat the comparison. On line 5 you should now find the capital R at column 9.

## 5. Check what you can say

A missing filename means you couldn’t finish the comparison. Check the exact spelling and your current folder. An unexpected problem on the heading can mean your editor saved extra bytes before the first letter. Save a practice copy as UTF-8 without a byte order mark.

Read the [rules for comparing short lines](../wiki/compare-lines.md) or [return to the lessons](../start/computer-to-c/compare-lines/index.md).

[What if a caption is longer than sixteen characters?](../start/computer-to-c/long-lines/index.md).

-->
