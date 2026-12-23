<!--
Umicom Bits2Banking
File: content/simple-steps/try-records.md

PURPOSE:
Practise the checks taught in last-line.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare files with and without a final newline

You can control the last byte even if your editor adds a newline automatically. Use a fresh practice folder. The commands below create `with-final.txt` and `no-final.txt`. Choose unused names if either file already exists.

## 1. Save the program

Main program · [last-line.c](../labs/native/score-series/last-line.c)

Input for this exercise · [scores.txt](../labs/native/score-series/scores.txt)

## 2. Create the inputs and count the rows

Choose your terminal. Run one command at a time. Stop if compilation fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra last-line.c -o last-line.exe
Set-Content -LiteralPath with-final.txt -Encoding ascii -NoNewline -Value "1: 72`n2: 73`n3: 33`n"
Set-Content -LiteralPath no-final.txt -Encoding ascii -NoNewline -Value "1: 72`n2: 73`n3: 33"
.\last-line.exe with-final.txt
.\last-line.exe no-final.txt
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra last-line.c -o last-line
printf '1: 72\n2: 73\n3: 33\n' > with-final.txt
printf '1: 72\n2: 73\n3: 33' > no-final.txt
./last-line with-final.txt
./last-line no-final.txt
```

## 3. Check what changed

The first file has 18 bytes. The second has 17. Both have three records. Only the second leaves text waiting after the last line feed.

![Add the pending line](../assets/illustrations/c-workshop/score-series/record-09-result.svg)

If the first column says 3 in both runs, check the last character in the second command. In PowerShell, `-NoNewline` prevents an additional line ending after the supplied text. In Bash, `printf` writes only the endings included in its format string.

[Worked lesson](../start/computer-to-c/records/09-ending.md) · [Episode 129](../videos/scripts/meet-umicom/129-no-final-enter.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Build and inspect a picture list with one damaged ID.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the typing mistake in a picture list

Start in the [picture-records folder](../start/computer-to-c/records/index.md). You’ll use `invalid.txt` for the first check. Keep it as an example of the problem.

## 1. Check the files

Save the [field checker](../start/computer-to-c/records/06-commit.md), the [line reader](../start/computer-to-c/records/12-reader.md) and [inspect.c](../start/computer-to-c/records/13-report.md). You need both headers as well as the three C files. Read the file from your terminal.

**PowerShell 7**

```powershell
Get-Content .\invalid.txt
```

**Ubuntu Bash**

```bash
cat invalid.txt
```

## 2. Inspect the list

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect.exe
.\inspect.exe invalid.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect
./inspect invalid.txt
```

![An error on line two between two valid rows.](../assets/illustrations/office-video/inspect-terminal.png)

Count from the start of line two. The first two characters form a number. The next character is `x`. The program expects the separator there. It can still read the third line.

## 3. Correct a copy

**PowerShell 7**

```powershell
Copy-Item -LiteralPath .\invalid.txt -Destination .\practice.txt -Confirm
```

**Ubuntu Bash**

```bash
cp -i invalid.txt practice.txt
```

Use a fresh destination. If you have an earlier exercise named `practice.txt`, keep it and use a new name throughout. Open the copy, remove only the `x` and save it.

**PowerShell 7**

```powershell
.\inspect.exe practice.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./inspect practice.txt
echo "$?"
```

Expect three lines marked `OK` followed by 0. If the program reports an error on the first line, check the editor’s encoding. Save as UTF-8 without a byte order mark.

## 4. Look for a different problem

Change the last ID in the copy to 5. Run the inspection again. Every line still passes. Why? Checking one line tells you nothing about earlier IDs. [Look up the first occurrence](../start/computer-to-c/records/15-duplicates.md) to see how to catch this.

-->
