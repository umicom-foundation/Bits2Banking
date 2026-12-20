<!--
Umicom Bits2Banking
File: content/simple-steps/check-caption-list.md

PURPOSE:
Repeat the caption check with short, blank, long and final unterminated lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the last caption in a file

Start with [captions.c](../start/computer-to-c/17e-review-captions.md). We’ll give it the same four captions twice. Only the last newline changes. The third row is empty on purpose.

## 1. Save the examples

Use a fresh practice folder with `captions.c`. Choose unused file names. The commands that create the two text files will replace existing files with those names.

**PowerShell 7 on Windows**

```powershell
gcc -std=c17 -Wall -Wextra captions.c -o captions.exe
Set-Content -LiteralPath "full list.txt" -Value "Bay 2","East entrance","","North entry" -Encoding ascii
Set-Content -LiteralPath "short end.txt" -Value "Bay 2`r`nEast entrance`r`n`r`nNorth entry" -NoNewline -Encoding ascii
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra captions.c -o captions
printf 'Bay 2\nEast entrance\n\nNorth entry\n' > "full list.txt"
printf 'Bay 2\nEast entrance\n\nNorth entry' > "short end.txt"
```

In PowerShell the backtick introduces each line ending character in the quoted text. In Bash the backslash in the `printf` format introduces the newline. The second file ends immediately after the last letter.

## 2. Compare the two reports

**PowerShell 7**

```powershell
.\captions.exe "full list.txt"
$LASTEXITCODE
.\captions.exe "short end.txt"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./captions "full list.txt"
echo $?
./captions "short end.txt"
echo $?
```

Both runs should give the same four lines and status 1.

```text
Picture 1   Fits
Picture 2   More than 11 bytes
Picture 3   Empty caption
Picture 4   Fits
```

If the second report loses picture 4, check the last `if` in `main`. If the first report invents a fifth picture, check that the length becomes zero when a newline is read.

## 3. Correct two captions

Open `full list.txt` in your editor and save a copy as `ready.txt`. Replace `East entrance` with `East door`. On the blank line type `West door`. Leave `Bay 2` and `North entry` alone. Save as plain text with the usual line endings for your computer.

**PowerShell 7**

```powershell
.\captions.exe ready.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./captions ready.txt
echo $?
```

Expect four replies ending in `Fits` and status 0. If the last one fails after copying the file from Windows to Linux, look for a carriage return left before the newline. Save the practice copy using LF in your Linux editor. If a file name with a space gives a usage message, [check the quotation marks](../start/computer-to-c/17c-pass-a-file-name.md).

[Find the files for this course](../wiki/picture-frame-files.md) · [Compare ways to measure a caption](../start/computer-to-c/17f-compare-text-length.md)
