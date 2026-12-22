<!--
Umicom Bits2Banking
File: content/simple-steps/remember-a-picture.md

PURPOSE:
Follow one selection across two catalogues and look up the command inputs for the CSV lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
