<!--
Umicom Bits2Banking
File: content/simple-steps/search-picture-list.md

PURPOSE:
Find one picture, find several by title and distinguish a failed import from an empty result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
