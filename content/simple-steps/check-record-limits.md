<!--
Umicom Bits2Banking
File: content/simple-steps/check-record-limits.md

PURPOSE:
Investigate the difference between line length, title capacity and sheet capacity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which limit did this picture reach?

A row can fit in memory and still have a title that’s too long. You’ll use three small files to see which check spots the problem first.

## 1. Build the importer

Follow [Load a complete picture sheet](../start/computer-to-c/records/18-import.md) to save the importer, three supporting C files and three headers. In the [practice folder](../start/computer-to-c/records/index.md), try the known list first.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet.exe
.\import-sheet.exe original.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet
./import-sheet original.txt
```

Check for `Loaded 3`. If the compiler reports a missing header, compare the file names with the [source list](../wiki/picture-records.md).

## 2. Give the title one byte too many

Save this one line as `title-limit.txt`.

```text
1: North entry!
```

**PowerShell 7**

```powershell
.\import-sheet.exe title-limit.txt
```

**Ubuntu Bash**

```bash
./import-sheet title-limit.txt
```

The row uses fifteen bytes. The title alone uses twelve. Expect `Line 1: Check title` and the old picture `42: Studio`. Take off the exclamation mark, save and repeat. You should now get `Loaded 1`.

## 3. Give the row one byte too many

Save `123: North entry!` as the only line of `row-limit.txt`. Adding two digits brings the total to seventeen.

**PowerShell 7**

```powershell
.\import-sheet.exe row-limit.txt
```

**Ubuntu Bash**

```bash
./import-sheet row-limit.txt
```

![The seventeenth byte makes the row too long.](../assets/illustrations/office-video/row-limit.png)

Expect `Line 1: Check bytes or length`. This time the row fails before the title reaches the parser.

## 4. Fill the whole sheet

Save `five.txt`.

```text
5: Bay 2
7: North entry
8: East door
12: South gate
13: Roof
```

**PowerShell 7**

```powershell
.\import-sheet.exe five.txt
```

**Ubuntu Bash**

```bash
./import-sheet five.txt
```

Look for `Line 5: Sheet full`. The first four pictures stayed in temporary storage. The display should still show Studio. Save just the first four lines in a new file, run the importer on that file and check for `Loaded 4`.

[Try the automated field checks](../start/computer-to-c/records/19-boundaries.md)
