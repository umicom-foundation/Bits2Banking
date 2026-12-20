<!--
Umicom Bits2Banking
File: content/simple-steps/review-picture-list.md

PURPOSE:
Check fits, rejections and the five-picture capacity with saved input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the picture review sheet

Use this exercise after [writing review.c](../start/computer-to-c/16e-print-a-review-sheet.md). You’ll need `reader.c`, `reader.h`, `frame.c` and `frame.h` in the same folder. Use the original 1280 limit. If you have several versions, [check the file names](../wiki/picture-frame-files.md).

## 1. Build the program

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra review.c reader.c frame.c -o review.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra review.c reader.c frame.c -o review
```

Stop if you see a build error. A message naming `main` more than once often means another example such as `pictures.c` was included.

## 2. Begin with a short list

Create a new file called `proofs.txt` in this folder. Use plain text, no byte order mark and the usual line endings for your operating system. Save two lines.

```text
900
901
```

Run the two lines for your terminal. Repeat them after each change to `proofs.txt`. The second line gives the status of the previous command.

**PowerShell 7**

```powershell
cmd.exe /d /c ".\review.exe < proofs.txt"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./review < proofs.txt
echo $?
```

Expect `Reviewed 2   Check 0` and status 0. The program has room for five records. It printed the number of entries it read.

## 3. Fill the last three places

Append `9x1`, `1280` and `1281` on three more lines. Save it. Check that the first line is still 900 and the last line is 1281. Run the same two commands.

```text
Picture  3   Check the digits
Picture  5   Width 1281 exceeds 1280
Reviewed 5   Check 2
```

Expect status 1. To check the labels, count down the original file. The fourth picture fits exactly. The two problem entries should keep the numbers 3 and 5.

## 4. Add a sixth picture

Append `700` on one more line. Save and repeat the check. Expect `Use a list of at most five pictures` and status 2. This time there should be no sheet, even though the sixth picture would fit by itself.

If this warning comes too early, look for a blank line. A blank entry still belongs to a picture on this sheet. A single newline ending the fifth row is fine. Another newline adds a blank sixth row.

## 5. Decide which program to use

For a long list use [the program that prints each line as it arrives](../start/computer-to-c/15e-print-the-layout.md). To review up to five together use `review`. The first program can show results immediately. The second waits until it knows the sheet is complete.

[See how a record keeps its number](../start/computer-to-c/16d-keep-a-picture-record.md) · [Course contents](../start/computer-to-c/index.md)
