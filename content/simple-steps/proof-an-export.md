<!--
Umicom Bits2Banking
File: content/simple-steps/proof-an-export.md

PURPOSE:
Verify the content, order and written bytes of a small exhibition catalogue.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Proof a picture export before printing

You have the original caption sheet, an editor’s export and a proposed cover. Check the wording, placement and file format separately so you can explain any difference.

## 1. Collect the files

Use the [practice folder](../start/computer-to-c/records/index.md). Save [the two-column examples](../start/computer-to-c/records/33-csv-picture.md), [the sheet loader](../start/computer-to-c/records/36-csv-load.md) and its dependencies. Add [captions.txt and same-pictures.c](../start/computer-to-c/records/37-csv-content.md), [moved.csv and first-move.c](../start/computer-to-c/records/38-csv-order.md), [check-output.c](../start/computer-to-c/records/39-csv-bytes.md) and [proof.c](../start/computer-to-c/records/40-csv-sheet.md).

## 2. Find out whether the wording changed

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures.exe
.\same-pictures.exe captions.txt moved.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures
./same-pictures captions.txt moved.csv
```

All three numbers and titles should match. If one is different, open the files side by side and read the titles with their punctuation.

## 3. Check the cover

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move.exe
.\first-move.exe exhibit.csv moved.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move
./first-move exhibit.csv moved.csv
```

![The first picture has changed from 5 to 12.](../assets/illustrations/office-video/cover-files.png)

Expect a difference at position 1. That’s enough to ask the designer whether the move was deliberate. The header occupies the first line in each file, so look at line two in the editor.

## 4. Check the writer

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-output.c csv-picture.c record.c -o check-output.exe
.\check-output.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-output.c csv-picture.c record.c -o check-output
./check-output
```

Look for seventeen matching bytes and the end of the file. A difference here concerns the example writer’s exact output. It says nothing about the designer’s choice of cover.

## 5. Check the complete list

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof.exe
.\proof.exe captions.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof
./proof captions.txt
```

You should see `Verified 3 pictures in order`. This last program checks a fresh temporary export of the plain list. It leaves the designer’s files unchanged. Before printing, confirm which photograph belongs on the cover.

[Review the record checks](../start/computer-to-c/records/index.md)
