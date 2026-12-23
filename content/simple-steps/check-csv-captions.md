<!--
Umicom Bits2Banking
File: content/simple-steps/check-csv-captions.md

PURPOSE:
Practise the checks taught in load-csv.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a CSV file with quoted numeric fields

Look at [quoted.csv](../labs/native/score-series/quoted.csv) and [incomplete.csv](../labs/native/score-series/incomplete.csv) in a plain text editor. Save both in a fresh folder. Keep the punctuation exactly as shown in the files.

## 1. Save the other inputs and source

Main program · [load-csv.c](../labs/native/score-series/load-csv.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [columns.h](../labs/native/score-series/columns.h) and [columns.c](../labs/native/score-series/columns.c) · [csvfile.h](../labs/native/score-series/csvfile.h) and [csvfile.c](../labs/native/score-series/csvfile.c)

Input for this exercise · [scores.csv](../labs/native/score-series/scores.csv) · [conflict.csv](../labs/native/score-series/conflict.csv)

## 2. Try each kind of input

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra load-csv.c bounded.c results.c columns.c csvfile.c -o load-csv.exe
.\load-csv.exe scores.csv
.\load-csv.exe quoted.csv
.\load-csv.exe incomplete.csv
.\load-csv.exe conflict.csv
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra load-csv.c bounded.c results.c columns.c csvfile.c -o load-csv
./load-csv scores.csv
./load-csv quoted.csv
./load-csv incomplete.csv
./load-csv conflict.csv
```

## 3. Check the first field that fails

The first two files each supply three complete records. In the quoted input, `"073"` becomes the decimal value 73. The third file has no second score. The last file uses position 1 twice.

![Read the complete result](../assets/illustrations/c-workshop/score-series/record-36-result.svg)

Both invalid files return status 1. If all four fail, check the header first. Use a comma with no following space. Save plain ASCII or UTF-8 without a byte order mark. The exercise accepts LF or CRLF and only one physical line per record. Embedded line breaks in quoted fields need a different reader.

[Worked lesson](../start/computer-to-c/records/36-csv-load.md) · [Episode 152](../videos/scripts/meet-umicom/152-file-or-row.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the source row and display text of a photograph after a CSV round trip.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
