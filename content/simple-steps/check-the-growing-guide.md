<!--
Umicom Bits2Banking
File: content/simple-steps/check-the-growing-guide.md

PURPOSE:
Rehearse a conflicting submission, a seven-picture proof and a second request for an occupied output name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the visitor guide before handing it over

Use a fresh practice folder with the [support files and sample lists](../start/computer-to-c/growing/00-files.md) and [handover-guide.c](../start/computer-to-c/growing/24-handover-guide.md). Use a C17 library with exclusive file creation. Choose one set of commands. After compiling, stop if the compiler reports an error.

## 1. Check the output name and compile

The first check should report `False` or `available`. If it reports `True` or `occupied`, choose a new name and use it for every remaining step.

```powershell
Test-Path -LiteralPath reception-proof.csv
gcc -std=c17 -Wall -Wextra handover-guide.c album-copy.c album-file.c album.c csv-picture.c record.c -o handover-guide.exe
```

```bash
if [ -e reception-proof.csv ]; then echo occupied; else echo available; fi
gcc-14 -std=c17 -Wall -Wextra handover-guide.c album-copy.c album-file.c album.c csv-picture.c record.c -o handover-guide
```

## 2. Try the incorrect list first

```powershell
.\handover-guide.exe repeat-extra.csv reception-proof.csv
$LASTEXITCODE
Test-Path -LiteralPath reception-proof.csv
```

```bash
./handover-guide repeat-extra.csv reception-proof.csv
echo "$?"
if [ -e reception-proof.csv ]; then echo present; else echo absent; fi
```

Expect `Repeated number 17`, exit code 1 and no file. Find 17 in both inputs. The new list needs a different number from the photographer. Use the corrected practice file for the next step.

## 3. Review the seven pictures

```powershell
.\handover-guide.exe extra-views.csv reception-proof.csv
$LASTEXITCODE
Get-Content reception-proof.csv
```

```bash
./handover-guide extra-views.csv reception-proof.csv
echo "$?"
cat reception-proof.csv
```

Expect `Checked 7 pictures` and exit code 0. Check for 12, 5, 8, 21, 17, 24 and 27 in that order. The final two captions should display as `Desk, left` and `Exit "B"`. The raw file contains extra quotation marks. If verification fails, keep the output aside and use a fresh name when you retry.

![Both halves of the visitor guide with the ramp and lift highlighted.](../assets/illustrations/office-video/album-handover-guide-result.png)

## 4. Try to reuse the same name

Repeat just the program command from step 3. Expect `Cannot create a new copy` and exit code 1. Reopen the existing output as plain text and check its first and last data rows. The program should have left that proof alone.

[Find a message](../wiki/growing-album.md) · [Review the program](../start/computer-to-c/growing/24-handover-guide.md) · [Course contents](../start/computer-to-c/growing/index.md)
