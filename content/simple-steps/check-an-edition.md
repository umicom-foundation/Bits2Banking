<!--
Umicom Bits2Banking
File: content/simple-steps/check-an-edition.md

PURPOSE:
Follow an unresolved caption through a second editorial review and verify an unchanged second pass.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
