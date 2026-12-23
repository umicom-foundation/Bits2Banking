<!--
Umicom Bits2Banking
File: content/simple-steps/compare-picture-files.md

PURPOSE:
Practise the checks taught in compare-files.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check moves and score changes independently

Keep the original file open on the left and the revised file on the right. Mark position 1 in both before looking at the scores.

## 1. Save the files in one folder

Main program · [compare-files.c](../labs/native/score-series/compare-files.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [dataset.h](../labs/native/score-series/dataset.h) and [dataset.c](../labs/native/score-series/dataset.c)

Input for this exercise · [scores.txt](../labs/native/score-series/scores.txt) · [revised.txt](../labs/native/score-series/revised.txt) · [repeated.txt](../labs/native/score-series/repeated.txt)

## 2. Compare in three ways

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-files.c bounded.c results.c dataset.c -o compare-files.exe
.\compare-files.exe scores.txt scores.txt
$LASTEXITCODE
.\compare-files.exe scores.txt revised.txt
$LASTEXITCODE
.\compare-files.exe scores.txt repeated.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-files.c bounded.c results.c dataset.c -o compare-files
./compare-files scores.txt scores.txt
echo $?
./compare-files scores.txt revised.txt
echo $?
./compare-files scores.txt repeated.txt
echo $?
```

## 3. Read the answers

| Second input | Expected message | Status |
| --- | --- | --- |
| The original again | `Moved: 0  Changed: 0` | 0 |
| Revised | `Moved: 3  Changed: 1` | 1 |
| Repeated position | `Cannot compare inputs` | 2 |

![Count moves independently](../assets/illustrations/c-workshop/score-series/record-24-result.svg)

The second run compares all three pairs. The third cannot establish a unique match. If it gives a count instead, check which second file you supplied and whether position 1 appears twice in that file.

[Worked lesson](../start/computer-to-c/records/24-reconcile.md) · [Episode 144](../videos/scripts/meet-umicom/144-review-two-files.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Build a comparison tool and check its report with two lists.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two editions of a picture list

Open [the sample files](../start/computer-to-c/records/index.md). Place `original.txt` on the left and `revised.txt` on the right. Before running the program, circle each ID that occurs in both lists.

## 1. Build the comparison program

Save [reconcile.c](../start/computer-to-c/records/24-reconcile.md) alongside [the shared source and headers](../start/computer-to-c/records/18-import.md). Use the original twice to check the simplest case.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile.exe
.\reconcile.exe original.txt original.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile
./reconcile original.txt original.txt
```

Only `Unchanged: 3` should appear. If you get a usage message, make sure you supplied the file name twice.

## 2. Change the second file name

**PowerShell 7**

```powershell
.\reconcile.exe original.txt revised.txt
```

**Ubuntu Bash**

```bash
./reconcile original.txt revised.txt
```

![The comparison lists the changed bay, missing entrance, new gate and one unchanged picture.](../assets/illustrations/office-video/compare-report.png)

| Find | What you should see |
| --- | --- |
| 5 in both lists | The bay number changed from 2 to 3. |
| 7 on the left | North entry was removed from the list. |
| 12 on the right | South gate was added. |
| 8 in both lists | East door kept its title and moved to the top. |

## 3. Reverse the direction

**PowerShell 7**

```powershell
.\reconcile.exe revised.txt original.txt
```

**Ubuntu Bash**

```bash
./reconcile revised.txt original.txt
```

Read the direction of the arrow after `Changed 5`. It now points towards Bay 2. ID 12 is a removal and 7 is an addition.

## 4. Supply an invalid sheet

**PowerShell 7**

```powershell
.\reconcile.exe original.txt repeated.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./reconcile original.txt repeated.txt
echo "$?"
```

Expect the repeated ID on line three and a status of 1. There should be no list of differences. If you see 2, check that both files can be opened. [Review the file rules](../wiki/picture-records.md).

-->
