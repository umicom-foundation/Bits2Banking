<!--
Umicom Bits2Banking
File: content/simple-steps/review-a-caption.md

PURPOSE:
Practise the checks taught in edit-score-file.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the input with a checked copy

Use a new folder. The original `ties.csv` and your output `edited.csv` will be kept separately.

## 1. Prepare the input

Main program · [edit-score-file.c](../labs/native/score-series/edit-score-file.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [columns.h](../labs/native/score-series/columns.h) and [columns.c](../labs/native/score-series/columns.c) · [csvfile.h](../labs/native/score-series/csvfile.h) and [csvfile.c](../labs/native/score-series/csvfile.c) · [amend.h](../labs/native/score-series/amend.h) and [amend.c](../labs/native/score-series/amend.c) · [score-output.h](../labs/native/score-series/score-output.h) and [score-output.c](../labs/native/score-series/score-output.c)

Input for this exercise · [ties.csv](../labs/native/score-series/ties.csv) · [changes.txt](../labs/native/score-series/changes.txt)

Open `ties.csv` as text. It ends with `3,72`. The last line of `changes.txt` is `3: 33`. One file uses a comma and the other uses a colon and a space.

## 2. Run the program and read both files

Run one command at a time. Stop if compilation fails. If the program returns a nonzero status, inspect the error before reading any existing output.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra edit-score-file.c bounded.c results.c columns.c csvfile.c amend.c score-output.c -o edit-score-file.exe
.\edit-score-file.exe
$LASTEXITCODE
Get-Content ties.csv
Get-Content edited.csv
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra edit-score-file.c bounded.c results.c columns.c csvfile.c amend.c score-output.c -o edit-score-file
./edit-score-file
echo $?
cat ties.csv
cat edited.csv
```

![Check the last row](../assets/illustrations/c-workshop/score-series/edit-20-result.svg)

## 3. Check what stayed the same

Compare the first two rows and the header. Each should match. The last score in the output should be 33. If a second run reports status 2, the output may already exist. Keep that copy and use a fresh folder.

[Worked lesson](../start/computer-to-c/editing/20-editor.md) · [Episode 184](../videos/scripts/meet-umicom/184-editor.md) · [Editing lessons](../start/computer-to-c/editing/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse an exhibition print order, a refusal and a cover mismatch from the terminal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare a corrected picture list for printing

The printer needs the loading bay on the cover and a new name for the west entrance. Keep the original so you can check what changed. Use a private practice folder and a C17 library that supports exclusive file creation. The examples use Windows UCRT or Ubuntu.

## 1. Get the proofs ready

Save [the support files and sample lists](../start/computer-to-c/editing/00-files.md), [editor.c](../start/computer-to-c/editing/20-editor.md) and [read-back.c](../start/computer-to-c/editing/19-read-back.md) together. Check that `desk-proof.csv` is a new name. If it exists, choose a fresh name in all the commands below.

**PowerShell 7**

```powershell
Get-Location
Get-ChildItem -Name
Get-Content exhibit.csv, notes.txt
```

**Ubuntu Bash**

```bash
pwd
ls
cat exhibit.csv notes.txt
```

The heading should be `id,title`. The notes ask for changes to 12 and 5. Number 8 is still part of the order.

## 2. Compile the editor and the independent reader

Run one line at a time. Stop if you see a compiler or linker error. Match the spelling of each file name to the folder listing.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra editor.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o editor.exe
gcc -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra editor.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o editor
gcc-14 -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back
```

## 3. Rehearse a cancellation

**PowerShell 7**

```powershell
.\editor.exe notes.txt desk-proof.csv
```

**Ubuntu Bash**

```bash
./editor notes.txt desk-proof.csv
```

At the question type `cancel` and press Enter. Expect `Cancelled`. Repeat the folder listing. There should still be no `desk-proof.csv`.

## 4. Find the problem on the second slip

**PowerShell 7**

```powershell
.\editor.exe absent.txt desk-proof.csv
```

**Ubuntu Bash**

```bash
./editor absent.txt desk-proof.csv
```

Look for `Check picture 99`. There should be no question about saving. You have a valid first change but no picture to match the second request.

## 5. Make and check the copy

Repeat step 3 and type `save` this time. Expect `Checked 3 pictures in desk-proof.csv`. Now inspect the actual file and compare it with the separate proof.

**PowerShell 7**

```powershell
Get-Content desk-proof.csv
.\read-back.exe desk-proof.csv
.\read-back.exe wrong-cover.csv
```

**Ubuntu Bash**

```bash
cat desk-proof.csv
./read-back desk-proof.csv
./read-back wrong-cover.csv
```

```text
Names and order agree
Position 1: expected 5 [Loading bay], got 12 [West door]
```

![The first picture changes even though all three captions are present.](../assets/illustrations/office-video/caption-read-back-desk.png)

The final command deliberately checks a different file. It returns 1. Your corrected copy should still begin with picture 5. Check `exhibit.csv` once more. Its first title should still be Bay 2.

[Look up a message](../wiki/caption-editor.md) · [Return to the course](../start/computer-to-c/editing/index.md)

-->
