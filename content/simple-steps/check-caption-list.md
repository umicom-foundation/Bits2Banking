<!--
Umicom Bits2Banking
File: content/simple-steps/check-caption-list.md

PURPOSE:
Repeat the byte counting exercise with controlled inputs and compare the results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare an empty file and two different endings

An editor may add a newline when you save a file. Here we’ll control every byte. The text is plain ASCII and each separator is a single line feed.

## 1. Prepare the folder

Save [open-text.c](../labs/native/score-series/open-text.c) and [lengths.c](../labs/native/score-series/lengths.c) together in an empty practice folder. The following commands create four files. Use fresh names if you have earlier files to keep. Leave `absent.txt` uncreated.

**PowerShell 7**

```powershell
Set-Content -LiteralPath 'first line.txt' -Value 'hello, world' -NoNewline -Encoding ascii
New-Item -ItemType File -Path empty.txt
Set-Content -LiteralPath final-lf.txt -Value "hello`nworld`n" -NoNewline -Encoding ascii
Set-Content -LiteralPath last-letter.txt -Value "hello`nworld" -NoNewline -Encoding ascii
Get-Item 'first line.txt', empty.txt, final-lf.txt, last-letter.txt | Select-Object Name, Length
```

**Bash**

```bash
printf 'hello, world' > 'first line.txt'
printf '' > empty.txt
printf 'hello\nworld\n' > final-lf.txt
printf 'hello\nworld' > last-letter.txt
wc -c 'first line.txt' empty.txt final-lf.txt last-letter.txt
```

In that order the expected sizes are 12, 0, 12 and 11 bytes. The last two differ by one line feed. In PowerShell the backtick followed by n inside double quotes creates that byte. The option `-NoNewline` prevents an additional line ending.

## 2. Read the first byte

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra open-text.c -o open-text.exe
.\open-text.exe "first line.txt"
.\open-text.exe empty.txt
.\open-text.exe absent.txt
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra open-text.c -o open-text
./open-text "first line.txt"
./open-text empty.txt
./open-text absent.txt
```

Expect `First byte: 104`, `Empty file` and `Cannot open file`. The last command deliberately tries a missing file. If you see `Expected one file name`, keep the double quotes around the path with a space.

![Compare the two runs. Compare the byte counts before and after the final newline.](../assets/illustrations/c-workshop/score-series/17e-result.svg)

## 3. Count the bytes per line

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra lengths.c -o lengths.exe
.\lengths.exe final-lf.txt
.\lengths.exe last-letter.txt
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra lengths.c -o lengths
./lengths final-lf.txt
./lengths last-letter.txt
```

Each run should print `Bytes: 5` twice. A result of 6 can indicate a carriage return before a line feed. Compare the saved sizes with step 1 before changing the C code.

[Opening a stream](../start/computer-to-c/17d-open-a-caption-file.md) · [Counting line bytes](../start/computer-to-c/17e-review-captions.md) · [File guide](../wiki/picture-frame-files.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the caption check with short, blank, long and final unterminated lines.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
