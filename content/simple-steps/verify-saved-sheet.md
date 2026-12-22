<!--
Umicom Bits2Banking
File: content/simple-steps/verify-saved-sheet.md

PURPOSE:
Compare saved text at a changed digit and at the end of the stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check every character in a saved text file

We want to detect a changed digit, a missing newline and an extra line. Keep the original file safe by preparing the variations in a separate folder.

## 1. Create a reference file

Download [write-scores.c](../labs/native/score-series/write-scores.c), [read-scores.c](../labs/native/score-series/read-scores.c) and [verify.c](../labs/native/score-series/verify.c) into an empty practice folder. Open a terminal there. Choose your shell. Stop if a compiler command fails or the writer cannot create a new file.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra write-scores.c -o write-scores.exe
.\write-scores.exe
gcc -std=c17 -Wall -Wextra read-scores.c -o read-scores.exe
.\read-scores.exe
gcc -std=c17 -Wall -Wextra verify.c -o verify.exe
.\verify.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra write-scores.c -o write-scores
./write-scores
gcc -std=c17 -Wall -Wextra read-scores.c -o read-scores
./read-scores
gcc -std=c17 -Wall -Wextra verify.c -o verify
./verify
```

The writer creates `results.txt` once. The reader prints 72, 73 and 33 on separate lines. The final program should print `Exact text match`. If the file already exists, keep it and use a fresh folder.

## 2. Check three different endings

Create a new, empty subfolder called `variations`. If the name is already in use, choose a fresh name. The following commands replace only the practice file in that new folder. Run them one line at a time. After each check, read the reported position before continuing.

**PowerShell 7**

```powershell
New-Item -ItemType Directory variations
Set-Location variations
Set-Content results.txt -Encoding ascii -Value '72','72','33'
..\verify.exe
Set-Content results.txt -Encoding ascii -NoNewline -Value "72`r`n73`r`n33"
..\verify.exe
Set-Content results.txt -Encoding ascii -Value '72','73','33',''
..\verify.exe
Set-Location ..
```

**Bash**

```bash
mkdir variations
cd variations
printf '72\n72\n33\n' > results.txt
../verify
printf '72\n73\n33' > results.txt
../verify
printf '72\n73\n33\n\n' > results.txt
../verify
cd ..
```

| Change | First difference | Reason |
| --- | --- | --- |
| Second score is 72 | 5 | The second digit on line two differs. |
| Last newline is missing | 9 | The text stops immediately after the final 3. |
| One more newline | 10 | All nine expected characters matched first. |

Each difference returns status 1. A failure to open, read or close returns 2. If the program cannot open the file, check your current folder. It looks for `results.txt` there even when the executable lives one folder up.

[Trace the loop](../start/computer-to-c/pointers/37-check-the-sheet.md) · [Return to the course](../start/computer-to-c/pointers/index.md)

![Compare the endings. An extra line begins at position ten.](../assets/illustrations/c-workshop/score-series/pointer-37-result.svg)

<!-- The original description is retained with the earlier lesson below.

Walk through the report, its deliberate mismatch and a correct second reading.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a saved picture sheet

You'll compare a known sheet with a copy that contains a mistake. Keep the original open only for reading.

## 1. Find the three programs

Use the [fresh practice folder](../start/computer-to-c/pointers/34-write-a-new-sheet.md). Save [write-sheet.c](../start/computer-to-c/pointers/35-write-the-records.md), [read-sheet.c](../start/computer-to-c/pointers/36-read-the-sheet.md) and [verify-sheet.c](../start/computer-to-c/pointers/37-check-the-sheet.md) in that folder. Compile each separately.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra write-sheet.c -o write-sheet.exe
gcc -std=c17 -Wall -Wextra read-sheet.c -o read-sheet.exe
gcc -std=c17 -Wall -Wextra verify-sheet.c -o verify-sheet.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra write-sheet.c -o write-sheet
gcc-14 -std=c17 -Wall -Wextra read-sheet.c -o read-sheet
gcc-14 -std=c17 -Wall -Wextra verify-sheet.c -o verify-sheet
```

Stop if a command fails. A message about multiple definitions of `main` usually means you tried to build all three together.

## 2. Check the original

If you've already saved `review.txt` in the writing lesson, keep it and skip the first command. Otherwise the first command creates it. Only continue if the writer reports success.

**PowerShell 7**

```powershell
.\write-sheet.exe
.\read-sheet.exe
.\verify-sheet.exe review.txt
```

**Ubuntu Bash**

```bash
./write-sheet
./read-sheet
./verify-sheet review.txt
```

Compare what appears with the three cards you sorted.

```text
5: Bay 2
7: North entry
8: East door
All three rows match
```

The last line comes from the checker. It doesn't belong in either file.

## 3. Make a separate practice copy

In the same folder choose an unused name, such as `swapped.txt`. Copy the file without overwriting an earlier exercise. In Bash, if the terminal asks about an existing destination, answer n and choose another name.

**PowerShell 7**

```powershell
[System.IO.File]::Copy((Resolve-Path .\review.txt).Path, (Join-Path $PWD 'swapped.txt'), $false)
```

**Ubuntu Bash**

```bash
cp -i review.txt swapped.txt
```

Open **swapped.txt** in your editor. Exchange only the titles in the last two lines. Keep the spaces and finish the third row with one newline. Save as plain UTF-8 without a byte order mark.

```text
5: Bay 2
7: East door
8: North entry
```

## 4. Check the copy, then the original

**PowerShell 7**

```powershell
.\verify-sheet.exe swapped.txt
$LASTEXITCODE
.\verify-sheet.exe review.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./verify-sheet swapped.txt
echo "$?"
./verify-sheet review.txt
echo "$?"
```

![The E in East is in the fourth position of row two](../assets/illustrations/office-video/sheet-difference.png)

Expect `Difference at row 2, column 4` and status 1 for the copy. Expect `All three rows match` and status 0 for the original. A result of 2 means the comparison could not finish. Check the name and current folder.

If the first difference is on row 1, check the encoding and the spaces. Use the same local line endings in both files. For a final check, restore the correct words in the copy and add a blank line after the last row. Expect `Extra text after row 3`.

[Read episode 120](../videos/scripts/meet-umicom/120-one-wrong-caption.md) · [Back to the pointer course](../start/computer-to-c/pointers/index.md)

-->
