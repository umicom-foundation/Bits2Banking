<!--
Umicom Bits2Banking
File: content/simple-steps/remember-a-picture.md

PURPOSE:
Practise the checks taught in restore-selection.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a selection when equal scores change places

Both files contain two scores of 72. Choose the one at position 3. You will need a value that survives the change in row order.

## 1. Open both lists

Main program · [restore-selection.c](../labs/native/score-series/restore-selection.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [results.h](../labs/native/score-series/results.h) and [results.c](../labs/native/score-series/results.c) · [columns.h](../labs/native/score-series/columns.h) and [columns.c](../labs/native/score-series/columns.c) · [csvfile.h](../labs/native/score-series/csvfile.h) and [csvfile.c](../labs/native/score-series/csvfile.c)

Input for this exercise · [ties.csv](../labs/native/score-series/ties.csv) · [reordered.csv](../labs/native/score-series/reordered.csv)

Compare the first column. In `ties.csv` position 3 is last. In `reordered.csv` it is first.

## 2. Change the order of the arguments

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra restore-selection.c bounded.c results.c columns.c csvfile.c -o restore-selection.exe
.\restore-selection.exe ties.csv reordered.csv
.\restore-selection.exe reordered.csv ties.csv
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra restore-selection.c bounded.c results.c columns.c csvfile.c -o restore-selection
./restore-selection ties.csv reordered.csv
./restore-selection reordered.csv ties.csv
```

## 3. Check the starting row of each run

![Find the saved position again](../assets/illustrations/c-workshop/score-series/record-48-result.svg)

The program always starts from the third data row of the first file. In the first run it remembers position 3 and finds it on row 1. In the second it remembers position 2 and finds it on row 2. The second score is 73.

In a practice copy, change `selected` from 2 to 0 and compile again. For the original argument order you should now follow position 1 from row 1 to row 2. The score is still 72, which is why the score itself could not identify your selection.

[Worked lesson](../start/computer-to-c/records/48-remember-id.md) · [Episode 164](../videos/scripts/meet-umicom/164-remember-my-picture.md) · [Record lessons](../start/computer-to-c/records/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow one selection across two catalogues and look up the command inputs for the CSV lessons.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a photograph selected after a change

Imagine you’re preparing a catalogue. The photographer sends two views of the same location and the designer changes the cover. You need a way to tell which photograph you’re looking at after each change.

## 1. Prepare the files

Work in a copy of `labs/native/picture-records` or follow [the course setup](../start/computer-to-c/records/index.md). For the final two programs you’ll need the following files.

| Source and header | What they do |
| --- | --- |
| [record.c and record.h](../start/computer-to-c/records/06-commit.md) | Check the picture fields |
| [row.c and row.h](../start/computer-to-c/records/12-reader.md) | Read complete plain text lines |
| [sheet.c and sheet.h](../start/computer-to-c/records/18-import.md) | Keep a short list and find a picture by ID |
| [csv-picture.c and csv-picture.h](../start/computer-to-c/records/33-csv-picture.md) | Read a CSV line and interpret the quotation marks |
| [csv-sheet.c and csv-sheet.h](../start/computer-to-c/records/36-csv-load.md) | Check the heading, entries and picture numbers |
| [query.c and query.h](../start/computer-to-c/records/45-catalogue.md) | Check what you typed and find matching pictures |

Use one main program at a time. Each command includes the files it needs. If the compiler complains about multiple definitions of `main`, check that you didn’t include another example program.

## 2. Ask for Bay 2

Save [same-title.c and two-views.csv](../start/computer-to-c/records/47-same-title.md).

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title.exe
.\same-title.exe two-views.csv 'Bay 2'
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title
./same-title two-views.csv 'Bay 2'
```

There are two answers, 5 and 15. Suppose the photographer confirms that the shot you need is 5. Write that number down.

## 3. Follow number 5

Use [remember.c](../start/computer-to-c/records/48-remember-id.md) and [moved.csv](../start/computer-to-c/records/38-csv-order.md). Predict the title and position of picture 5 in the new list.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o remember.exe
.\remember.exe two-views.csv moved.csv 5
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o remember
./remember two-views.csv moved.csv 5
```

The last picture is now `5: Bay 2`. The first position that used to hold it now holds 12.

## 4. Check the other view

**PowerShell 7**

```powershell
.\remember.exe two-views.csv moved.csv 15
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./remember two-views.csv moved.csv 15
echo "$?"
```

The second photograph was also called Bay 2, but its ID was 15. The updated list has no 15. Expect `ID 15 is absent. Choose again.` followed by 1.

## 5. Explain the result

The program found the same title in both editions. Why didn’t it pick number 5 automatically? Only one of the two views survived the edit. Changing your choice without asking could put the wrong photograph into the catalogue.

[Review the search modes](search-picture-list.md) · [Course contents](../start/computer-to-c/records/index.md)

-->
