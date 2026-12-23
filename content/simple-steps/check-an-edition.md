<!--
Umicom Bits2Banking
File: content/simple-steps/check-an-edition.md

PURPOSE:
Practise the checks taught in merge-to-file.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare agreement and conflict in three score files

The original score in position 3 is 72. In the incoming file it is 33. You will try two current files. Only one of them also changed the original score.

## 1. Set out the files

Main program · [merge-to-file.c](../labs/native/score-series/merge-to-file.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [columns.h](../labs/native/score-series/columns.h) and [columns.c](../labs/native/score-series/columns.c) · [csvfile.h](../labs/native/score-series/csvfile.h) and [csvfile.c](../labs/native/score-series/csvfile.c) · [resolve-score.h](../labs/native/score-series/resolve-score.h) and [resolve-score.c](../labs/native/score-series/resolve-score.c) · [score-output.h](../labs/native/score-series/score-output.h) and [score-output.c](../labs/native/score-series/score-output.c)

Input for this exercise · [ties.csv](../labs/native/score-series/ties.csv) · [reordered.csv](../labs/native/score-series/reordered.csv) · [scores.csv](../labs/native/score-series/scores.csv) · [competing.csv](../labs/native/score-series/competing.csv)

Work in a new folder. Leave `combined.csv` and `pending.csv` unused. Read position 3 in each input. Write the four readings down beside the filenames.

## 2. Compare the decisions

Stop if compilation fails. After the first run, expect status 0. After the second, expect status 1.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra merge-to-file.c bounded.c results.c columns.c csvfile.c resolve-score.c score-output.c -o merge-to-file.exe
.\merge-to-file.exe reordered.csv combined.csv
$LASTEXITCODE
Get-Content combined.csv
.\merge-to-file.exe competing.csv pending.csv
$LASTEXITCODE
Test-Path -LiteralPath pending.csv
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra merge-to-file.c bounded.c results.c columns.c csvfile.c resolve-score.c score-output.c -o merge-to-file
./merge-to-file reordered.csv combined.csv
echo $?
cat combined.csv
./merge-to-file competing.csv pending.csv
echo $?
test ! -e pending.csv
echo $?
```

![Compare the two runs](../assets/illustrations/c-workshop/score-series/edit-31-result.svg)

## 3. Inspect the folder

The first data row in `combined.csv` should be `3,33`. The second request should stop at position 3. PowerShell should print `False` for the path check. Bash should print 0 for the final command because the test for an absent path succeeded. If either file was already present, repeat in a fresh folder.

[Worked lesson](../start/computer-to-c/editing/31-final-proof.md) · [Episode 193](../videos/scripts/meet-umicom/193-final-proof.md) · [Editing lessons](../start/computer-to-c/editing/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow an unresolved caption through a second editorial review and verify an unchanged second pass.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a new edition before sending it to print

Put an original and a later catalogue side by side. The photographer has sent three instructions. One of them disagrees with the office copy. Try both versions without replacing either file.

## 1. Prepare a separate working folder

Follow [the C setup](../start/computer-to-c/editing/00-files.md), add [the two-editor files](../start/computer-to-c/editing/22-two-editors.md) and save [final-proof.c](../start/computer-to-c/editing/31-final-proof.md). Use a private folder on a C17 runtime with exclusive creation support. The two output names below must be unused. If necessary choose different names throughout.

## 2. Try the disputed copy

Use one command block. Stop on compiler errors. The second command should name picture 12 and return 1.

```powershell
gcc -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof.exe
.\final-proof.exe later.csv checked-copy.csv
$LASTEXITCODE
```

```bash
gcc-14 -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof
./final-proof later.csv checked-copy.csv
echo "$?"
```

Look for `Review 12: Review titles`. Compare Staff door with West door. Phone the person responsible for the photograph and settle the wording. Here the agreed practice file supplies that answer.

## 3. Save the agreed edition

```powershell
.\final-proof.exe agreed.csv checked-copy.csv
```

```bash
./final-proof agreed.csv checked-copy.csv
```

Read down the four rows. West door comes first. Lift comes last. At the prompt type `save` and press Enter. Continue only after `Checked 4 pictures`. If the file cannot be verified, keep it separate and check the folder before trying a new name.

## 4. Use your output as the next input

```powershell
Get-Content checked-copy.csv
.\final-proof.exe checked-copy.csv spare-copy.csv
Test-Path -LiteralPath spare-copy.csv
```

```bash
cat checked-copy.csv
./final-proof checked-copy.csv spare-copy.csv
if [ -e spare-copy.csv ]; then echo present; else echo absent; fi
```

The editor should say `Latest file already matches`. The folder check should print `False` or `absent`. A second pass with the same corrections leaves you with the same four pictures and no extra file.

![The checked output is the next input and no extra copy is required.](../assets/illustrations/office-video/caption-final-proof-result.png)

[Review the six cases](../start/computer-to-c/editing/30-review-cases.md) · [Course contents](../start/computer-to-c/editing/index.md)

[Use the approved captions in a visitor guide](../start/computer-to-c/editing/32-print-order.md)

-->
