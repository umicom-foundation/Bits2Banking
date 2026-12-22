<!--
Umicom Bits2Banking
File: content/simple-steps/compare-two-copies.md

PURPOSE:
Compare two copies of a print list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
