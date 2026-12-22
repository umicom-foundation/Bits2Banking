<!--
Umicom Bits2Banking
File: content/simple-steps/check-a-long-proof.md

PURPOSE:
Check a proof with long captions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
