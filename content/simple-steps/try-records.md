<!--
Umicom Bits2Banking
File: content/simple-steps/try-records.md

PURPOSE:
Build and inspect a picture list with one damaged ID.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
