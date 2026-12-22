<!--
Umicom Bits2Banking
File: content/simple-steps/check-csv-captions.md

PURPOSE:
Compare the source row and display text of a photograph after a CSV round trip.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the captions in a CSV export

Keep the original export in a separate folder. Work on the two small files from [Read a two-column picture export](../start/computer-to-c/records/33-csv-picture.md). Save the programs, supporting files and headers from that lesson and [the round-trip check](../start/computer-to-c/records/34-csv-return.md) together.

## 1. Find the punctuation

Open `exhibit.csv` in a plain text editor. Count the column names on the first line. On line three put a finger over the comma between East and door. The remaining comma separates the two fields.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-export.c csv-picture.c record.c -o read-export.exe
.\read-export.exe exhibit.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-export.c csv-picture.c record.c -o read-export
./read-export exhibit.csv
```

Expect the title `East, door` with its comma. The last caption should show one mark on each side of A. If the screen shows backslashes, check whether you copied a C string into the CSV file.

## 2. Change one detail

Save a separate file named `extra.csv` with the following text.

```text
id,title
8,East, door
```

**PowerShell 7**

```powershell
.\read-export.exe extra.csv
```

**Ubuntu Bash**

```bash
./read-export extra.csv
```

Expect a refusal on line two. Put a double quotation mark just before East and another after door, save and repeat. Expect `2 | 8: East, door` followed by `Inspection complete`.

## 3. Try the reverse direction

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra round-trip.c csv-picture.c record.c -o round-trip.exe
.\round-trip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra round-trip.c csv-picture.c record.c -o round-trip
./round-trip
```

![The title is quoted for storage and decoded for display.](../assets/illustrations/office-video/csv-out.png)

Locate picture 12. Check the title after the arrow against the lettering on the sign, `Door "A"`. The last line should read `4 pictures matched`. This program works with temporary files, so it leaves `extra.csv` alone.

[Return to the course](../start/computer-to-c/records/index.md)
