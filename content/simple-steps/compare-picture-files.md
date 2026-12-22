<!--
Umicom Bits2Banking
File: content/simple-steps/compare-picture-files.md

PURPOSE:
Build a comparison tool and check its report with two lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
