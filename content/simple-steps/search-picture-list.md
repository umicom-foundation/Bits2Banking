<!--
Umicom Bits2Banking
File: content/simple-steps/search-picture-list.md

PURPOSE:
Practise the checks taught in find-score.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a missing value from a failed search

We’ll search for 100 in three files. Write down which input has that score before running the program.

## 1. Save the search program and inputs

Main program · [find-score.c](../labs/native/score-series/find-score.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [columns.h](../labs/native/score-series/columns.h) and [columns.c](../labs/native/score-series/columns.c) · [csvfile.h](../labs/native/score-series/csvfile.h) and [csvfile.c](../labs/native/score-series/csvfile.c)

Input for this exercise · [scores.csv](../labs/native/score-series/scores.csv) · [conflict.csv](../labs/native/score-series/conflict.csv) · [maximum.csv](../labs/native/score-series/maximum.csv)

## 2. Check the status straight away

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find-score.c bounded.c results.c columns.c csvfile.c -o find-score.exe
.\find-score.exe scores.csv
$LASTEXITCODE
.\find-score.exe maximum.csv
$LASTEXITCODE
.\find-score.exe conflict.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find-score.c bounded.c results.c columns.c csvfile.c -o find-score
./find-score scores.csv
echo $?
./find-score maximum.csv
echo $?
./find-score conflict.csv
echo $?
```

## 3. Explain the three outcomes

The first search reaches the end with no match. The second finds position 2. The third cannot start because the table contains a repeated position.

![Read the message and the status](../assets/illustrations/c-workshop/score-series/record-46-result.svg)

The sequence of statuses should be 1, 0, 2. If the second one is 2, check the current folder and the spelling of `maximum.csv`. If the status seems unrelated to the message, repeat the run and read the status before starting another command.

[Worked lesson](../start/computer-to-c/records/46-result.md) · [Episode 162](../videos/scripts/meet-umicom/162-nothing-found.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Find one picture, find several by title and distinguish a failed import from an empty result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Search a picture list from the terminal

You’ve been asked to find a photograph with the word “door” in its caption. You can do this from the text catalogue without opening every photograph.

## 1. Set up the folder

Open the [picture records practice folder](../start/computer-to-c/records/index.md). Follow [the search lesson](../start/computer-to-c/records/45-catalogue.md) to save the C files and headers, or work in a copy of `labs/native/picture-records`. Check that `exhibit.csv` and `conflict.csv` are in that folder.

## 2. Build the program and check one ID

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra catalogue.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o catalogue.exe
.\catalogue.exe exhibit.csv id 8
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra catalogue.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o catalogue
./catalogue exhibit.csv id 8
```

Look for `8: East, door`. A missing header message means the build needs one of the supporting files. A message about the CSV file means the program ran but could not load its data.

## 3. Try a complete title

**PowerShell 7**

```powershell
.\catalogue.exe exhibit.csv title 'Bay 2'
```

**Ubuntu Bash**

```bash
./catalogue exhibit.csv title 'Bay 2'
```

The space belongs to the title. You should get the line for picture 5. Without the single marks you would be passing two separate values.

## 4. Find a word within a title

**PowerShell 7**

```powershell
.\catalogue.exe exhibit.csv contains door
```

**Ubuntu Bash**

```bash
./catalogue exhibit.csv contains door
```

![Two matching pictures retain their punctuation and capitals.](../assets/illustrations/office-video/query-result.png)

You should see 8 and 12. Try `DOOR`. Both titles should still appear. Try `title door` in place of `contains door`. Neither complete caption is just the word door.

## 5. Read the reason for a refusal

**PowerShell 7**

```powershell
.\catalogue.exe exhibit.csv id 8x
$LASTEXITCODE
.\catalogue.exe conflict.csv id 5
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./catalogue exhibit.csv id 8x
echo "$?"
./catalogue conflict.csv id 5
echo "$?"
```

The first command should return 2 because of the extra letter. The second should return 3 because two pictures share the same ID. To check valid searches separately, [work through the eleven examples](../start/computer-to-c/records/46-result.md).

-->
