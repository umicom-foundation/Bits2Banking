<!--
Umicom Bits2Banking
File: content/simple-steps/check-record-limits.md

PURPOSE:
Practise the checks taught in resume-line.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check rejection and recovery separately

A reader can report an oversized line and still be wrong about where the next line starts. Check both behaviours.

## 1. Put the reader and input together

Main program · [resume-line.c](../labs/native/score-series/resume-line.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c)

Input for this exercise · [recovery.txt](../labs/native/score-series/recovery.txt)

Open `recovery.txt`. The middle line is one byte too long for this reader. The third line should still be intact.

## 2. Read the file twice

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra resume-line.c bounded.c -o resume-line.exe
.\resume-line.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra resume-line.c bounded.c -o resume-line
./resume-line
```

![Recover the third row](../assets/illustrations/c-workshop/score-series/record-12-result.svg)

Save a copy of the input under a different name. Change only `1000` to `100`. In a separate copy of the program use that new name in both the open call and the diagnostic. Rebuild the copy under its own name. Expect all three rows.

## 3. Distinguish length from value

Try `101` as the middle score. It has three digits and fits the array. The [range checker](../start/computer-to-c/records/13-report.md) rejects that value. If your program reports an extra row after a long one, look for a return before the loop has reached LF or end of file.

[Worked lesson](../start/computer-to-c/records/12-reader.md) · [Episode 132](../videos/scripts/meet-umicom/132-next-good-row.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Investigate the difference between line length, title capacity and sheet capacity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
