<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-long-proof.md

PURPOSE:
Practise the checks taught in title-report.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a comparison report for longer titles

## 1. Locate the two changes

[Prepare the practice folder](../start/computer-to-c/long-lines/00-files.md). Save these files together.

Main program · [title-report.c](../labs/native/score-series/title-report.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [outline-pair.h](../labs/native/score-series/outline-pair.h) and [outline-pair.c](../labs/native/score-series/outline-pair.c) · [course-line.h](../labs/native/score-series/course-line.h) and [course-line.c](../labs/native/score-series/course-line.c) · [course-duo.h](../labs/native/score-series/course-duo.h) and [course-duo.c](../labs/native/score-series/course-duo.c) · [outline-column.h](../labs/native/score-series/outline-column.h) and [outline-column.c](../labs/native/score-series/outline-column.c)

Input for this exercise · [wide-reference.txt](../labs/native/score-series/wide-reference.txt) · [wide-revision.txt](../labs/native/score-series/wide-revision.txt) · [wide-short.txt](../labs/native/score-series/wide-short.txt)

1. Open `wide-reference.txt` and `wide-revision.txt` side by side. Turn off word wrapping if one line occupies several screen rows.
2. On line 2 compare the first letter of `Ranges` in each copy.
3. On line 4 find `Shared`. Only the reference continues with a space and `Libraries`.
4. Predict the number of affected lines. Each position can contribute at most one.

## 2. Run the program

Choose your terminal. Enter the whole compiler command as one line. If you see a diagnostic, check the [file list](../wiki/long-lines.md) first. Both the earlier stream helpers and the new line reader are needed. When the compiler finishes successfully, enter the next two commands separately.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-report.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-report.exe
.\title-report.exe wide-reference.txt wide-revision.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-report.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-report
./title-report wide-reference.txt wide-revision.txt
echo $?
```

![Read the total before the status](../assets/illustrations/c-workshop/score-series/wide-text-12-result.svg)

The report counts two lines. Status 1 tells you that the comparison finished and found differences.

## 3. Check an early ending and a matching pair

Use the same executable. Read the status immediately after each command.

**PowerShell**

```powershell
.\title-report.exe wide-reference.txt wide-short.txt
$LASTEXITCODE
.\title-report.exe wide-reference.txt wide-reference.txt --endings
$LASTEXITCODE
```

**Bash**

```bash
./title-report wide-reference.txt wide-short.txt
echo $?
./title-report wide-reference.txt wide-reference.txt --endings
echo $?
```

The shorter copy ends after lesson 82. The fourth entry appears on the left only, so the count and status are both 1. Comparing the reference with itself gives zero changes and status 0.

## 4. Check the last newline

The optional `--endings` checks whether each line has a line ending. The reader treats LF and CRLF alike. To see the effect of a missing final newline even when your editor adds one automatically, use [the two temporary files in lesson 10](../start/computer-to-c/long-lines/10-ending-policy.md).

If you supply an unknown option, expect status 2. A file read or close problem, a zero byte, an unpaired carriage return, an allocation failure or a line exceeding 4,095 text bytes can also prevent a complete result. Check the filenames and source text before relying on any partial output.

[Worked lesson](../start/computer-to-c/long-lines/12-review-lines.md) · [Episode 528](../videos/scripts/meet-umicom/528-review-lines.md) · [Chapter contents](../start/computer-to-c/long-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Check a proof with long captions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a proof with long captions

You have received three versions of the same list. Keep the approved file open in one editor tab. Open the printer’s copy in another. Turn off word wrap and switch on line numbers.

## 1. Prepare the program

Use the [practice folder](../start/computer-to-c/long-lines/00-files.md) and [compile the report program](../start/computer-to-c/long-lines/12-review-lines.md). If you see an undefined reference to `read_cell`, check the command includes `line-cells.c`.

## 2. Check the shortened proof

In PowerShell 7 type the following.

```powershell
.\review-lines.exe long-entrance.txt short-proof.txt
$LASTEXITCODE
```

In Ubuntu Bash use these commands.

```bash
./review-lines long-entrance.txt short-proof.txt
echo $?
```

You should see one change and status 1.

```text
Line 2  Column 16  Text differs
Checked 5  Review 1
1
```

Go to the second line of the original. Count to 16 including the number and comma. You have reached the space before lobby. The printer stopped just before that space. Check line 3 on both sides. If you see `30,Lift` twice, the next pair should agree.

![The third line still matches after a shorter line.](../assets/illustrations/office-video/proofs-hold-the-short-side-result.png)

## 3. Read an entire report

Keep the first filename. Replace only the second with `night-proof.txt`. Run the program again. Check each entry against the words in the editor.

| Go to | What you should see | Ask the printer to check |
| --- | --- | --- |
| Line 2, column 17 | `l` and `L` | The capital letter |
| Line 4, column 8 | A space on the left and the end of the caption on the right | The missing word |
| Line 6, column 1 | A garden terrace only on the right | Whether that photograph belongs on this list |

## 4. Check the correction

Make a practice copy of `night-proof.txt` with a new name. Correct the capital letter and put the missing word back. Run the comparison using your new name second. You should still see one extra line. An empty line there would still count. Use the approved list twice to see a report with no changes and status 0.

If a name is wrong or the program reports unsupported input, expect status 2. Check for a misspelt filename, a tab or a non-ASCII character. Keep your originals. An incomplete report cannot tell you how many changes remain.

[Read the comparison rules](../wiki/long-lines.md) · [Course contents](../start/computer-to-c/long-lines/index.md)

[How do we know the comparison works?](../start/computer-to-c/line-tests/index.md).

-->
