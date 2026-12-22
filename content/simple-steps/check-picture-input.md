<!--
Umicom Bits2Banking
File: content/simple-steps/check-picture-input.md

PURPOSE:
Repeat the three-score mean exercise with controlled inputs and compare the results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Repeat the mean calculation from a file

A saved file gives you exactly the same input each time. This makes it easier to tell whether a change came from the data or from the program.

## 1. Prepare the program

Use [average.c and its supporting files](../start/computer-to-c/15e-print-the-layout.md). Keep them in a fresh folder. Build once. Each command below should be entered separately. Choose new file names if you already have files with these names.

## 2. Supply one score per line

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra average.c reader.c score.c -o average.exe
'72','73','33' | Set-Content -Encoding ascii scores.txt
Get-Content scores.txt | .\average.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra average.c reader.c score.c -o average
printf '72\n73\n33\n' > scores.txt
./average < scores.txt
echo $?
```

Expect the total 178, the mean 59.33 and status 0. PowerShell supplies the lines through a pipeline. Bash connects the file to the program’s standard input.

![Calculate the mean. Read the three accepted scores before checking the mean.](../assets/illustrations/c-workshop/score-series/15e-result.svg)

## 3. Check what counts

1. Open `scores.txt` and insert a line containing `101` after 72. Leave 73 and 33 in place. Save the file.
2. Repeat the last two commands. Expect `Try again`, the same total and the same mean. The rejected line did not occupy a place.
3. Save just 72 and 73 on separate lines. Repeat the run. Expect `Need three scores` and status 1. There is no mean for the incomplete set.

If the program waits after two values typed by hand, it has no indication that the input has ended. Run from the saved file so it can observe the end.

[Compare a fixed set of three lines](review-picture-list.md) · [File guide](../wiki/picture-frame-files.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a keyboard session from a saved text file, then compare its output.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Repeat a picture layout check from a file

A typed example can be difficult to repeat exactly. Give [the picture program](../start/computer-to-c/15e-print-the-layout.md) five lines of text and keep them for the next change. This guide uses PowerShell 7 or Ubuntu Bash.

## 1. Prepare the program

Use the folder containing `pictures.c`, `frame.c`, `frame.h`, `reader.c` and `reader.h`. Use the original 1280 rule. Reserve fresh names for `widths.txt` and `observed.txt`. The output command below replaces a file with that name.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pictures.c reader.c frame.c -o pictures.exe
notepad.exe widths.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pictures.c reader.c frame.c -o pictures
nano widths.txt
```

If GCC reports an error, use [the file checklist](../wiki/picture-frame-files.md) before you run anything.

## 2. Save exactly five lines

```text
900
901
9x1
1280
1281
```

Use plain text in UTF-8 without a byte order mark. Choose Windows line endings on Windows and LF on Linux. Use the lower-case letter x in the third row. A final newline is fine. A sixth blank row would give you one more reply.

## 3. Supply the file and keep the result

PowerShell passes the redirection signs to the Windows command processor inside the quotes. Bash handles them directly. The left angle bracket supplies the input. The right one saves the report. The program reads the same stream as before.

**PowerShell 7**

```powershell
cmd.exe /d /c ".\pictures.exe < widths.txt > observed.txt"
$LASTEXITCODE
Get-Content .\observed.txt
```

**Ubuntu Bash**

```bash
./pictures < widths.txt > observed.txt
echo $?
cat observed.txt
```

Expect status 1, then the following lines. The report still includes the picture after the typing mistake.

```text
900   Left 190   Right 190
901   Left 189   Right 190
Check the digits
1280   Left 0   Right 0
Width 1281 exceeds 1280
```

## 4. Keep the first result and change the input

Save another copy of the input as `corrected.txt`. Change the third row to `1` and the fifth to `1279`. Keep everything else. Run the command below. It displays the new output directly so the first report remains available.

**PowerShell 7**

```powershell
cmd.exe /d /c ".\pictures.exe < corrected.txt"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./pictures < corrected.txt
echo $?
```

Row three should be `1   Left 639   Right 640`. Row five should be `1279   Left 0   Right 1`. Expect status 0. If every line fails on Linux, look for a Windows carriage return left at the end of each row. Save a local copy with LF endings. If just the first line fails, check the file encoding and any spaces before the digits.

[How the reader recovers](../start/computer-to-c/15d-reject-the-whole-line.md) · [Compare the decimal calculation](../start/computer-to-c/15f-compare-place-value.md)

-->
