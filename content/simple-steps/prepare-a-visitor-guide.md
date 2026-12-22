<!--
Umicom Bits2Banking
File: content/simple-steps/prepare-a-visitor-guide.md

PURPOSE:
Prepare a visitor booklet and compare the original cover with the reopened copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a visitor guide from the exhibition photographs

You need two booklets with the same four captions. One starts at the west door. The other starts at the lift. Check the files before you hand over the second one.

## 1. Prepare a separate folder

Use [the setup page](../start/computer-to-c/editing/32-print-order.md) and [visitor-proof.c](../start/computer-to-c/editing/39-visitor-proof.md). Check that `walk.csv` contains the four supplied rows in order. Work with a C17 runtime that supports exclusive file creation. Use one set of commands throughout. Stop on a compiler error.

## 2. Rehearse cancelling

The first command below should say `False` or `available`. If it says `True` or `occupied`, pick a new output name in every command. Run the program and press Enter on an empty line at the prompt. Look for `Cancelled`. Repeat the first command to confirm the name is still free.

```powershell
Test-Path -LiteralPath reception.csv
gcc -std=c17 -Wall -Wextra visitor-proof.c placement.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o visitor-proof.exe
.\visitor-proof.exe walk.csv reception.csv
```

```bash
if [ -e reception.csv ]; then echo occupied; else echo available; fi
gcc-14 -std=c17 -Wall -Wextra visitor-proof.c placement.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o visitor-proof
./visitor-proof walk.csv reception.csv
```

## 3. Approve the new order

Repeat the last command. Read down the preview. Expect Lift, West door, Loading bay and East entry. Type `save` and press Enter. Continue only after `Checked reception.csv, cover 17, 4 pages`.

![Both cover titles with the new order on the right.](../assets/illustrations/office-video/caption-visitor-proof-desk.png)

## 4. Compare the two files

```powershell
Get-Content walk.csv
Get-Content reception.csv
```

```bash
cat walk.csv
cat reception.csv
```

Find the heading in each file. In the original the numbers underneath should be 12, 5, 8, 17. In the second copy they should be 17, 12, 5, 8. Check that every number still has the same title beside it. Now you can tell the printer which file to open and what the first two pages should show.

If the program reports that it cannot create a copy, check the output name and folder permissions. If verification fails, set that copy aside. Start again from the original with a fresh name. A failed write can leave an incomplete file.

[Check the sixteen moves](../start/computer-to-c/editing/38-page-cases.md) · [Course contents](../start/computer-to-c/editing/index.md)

[Add the side ramp before the lift](add-a-fifth-picture.md). This time the guide needs a fifth page.
