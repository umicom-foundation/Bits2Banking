<!--
Umicom Bits2Banking
File: content/simple-steps/check-the-growing-guide.md

PURPOSE:
Practise the checks taught in seven-mean.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save seven scores and check the average

Your input file has five results. The program adds two in memory, saves all seven under a new name and reads them back before printing the mean.

## 1. Check the input and output names

Main program · [seven-mean.c](../labs/native/score-series/seven-mean.c)

Save these supporting files in the same folder. [score-pair.h](../labs/native/score-series/score-pair.h) and [score-pair.c](../labs/native/score-series/score-pair.c) · [result-list.h](../labs/native/score-series/result-list.h) and [result-list.c](../labs/native/score-series/result-list.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [list-file.h](../labs/native/score-series/list-file.h) and [list-file.c](../labs/native/score-series/list-file.c) · [list-copy.h](../labs/native/score-series/list-copy.h) and [list-copy.c](../labs/native/score-series/list-copy.c)

Input for this exercise · [five.csv](../labs/native/score-series/five.csv)

Open `five.csv` as plain text. Check that the first line is `position,score` and the last is `5,0`. Save the file in the same folder as the source files. Use a fresh folder if `seven-new.csv` already exists. The program asks for a new file every time.

## 2. Compile, run and inspect the saved rows

Stop if compilation fails. If the program returns a nonzero status, investigate before reading the output. An existing output might come from an earlier run.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra seven-mean.c score-pair.c result-list.c bounded.c list-file.c list-copy.c -o seven-mean.exe
.\seven-mean.exe
$LASTEXITCODE
Get-Content -LiteralPath seven-new.csv
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra seven-mean.c score-pair.c result-list.c bounded.c list-file.c list-copy.c -o seven-mean
./seven-mean
echo $?
cat seven-new.csv
```

![Check the calculation](../assets/illustrations/c-workshop/score-series/grow-24-result.svg)

Read the rows after the header. Check that the first five agree with the input and that the last two are `6,72` and `7,33`. Add the scores, including the zero. Dividing 383 by seven gives 54.71 to two decimal places. The eighth place is unused.

## 3. Check a repeat run

Run the executable again with the same files. Expect status 2 because `seven-new.csv` already exists. Compare its contents with the first output. If the first run also returned 2, check the spelling of `five.csv`, the current folder and whether the destination is writable. Status 1 can indicate invalid input. Check every position for duplicates and every score against the range 0 to 100.

[Worked lesson](../start/computer-to-c/growing/24-handover-guide.md) · [Episode 224](../videos/scripts/meet-umicom/224-handover-guide.md) · [Array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse a conflicting submission, a seven-picture proof and a second request for an occupied output name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
