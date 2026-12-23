<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/index.md

PURPOSE:
Read and validate a score record, check a whole file and retrieve the original entry after a reorder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reading and validating records in C

The [sorted scores](../pointers/32-sort-the-sheet.md) still carry their original positions. Read one line of that output, check both fields and decide whether to keep the result.

## Prepare a folder

1. Open a terminal and check `gcc --version`. If the command is missing, [check the compiler setup](../../first-workspace/02-find-gcc.md). If Ubuntu provides only `gcc-14`, use that name in place of `gcc`.
2. In your editor, create an empty folder called `score-records` and open it. Open the terminal in that folder.
3. Save the source file from each lesson using its exact name. Each exercise has one program with a `main` function. Some exercises also need supporting files. Save them together and compile only the files named in that lesson’s command.

## Choose your starting point

### Read and check one score record

| Lesson | Office demonstration |
| --- | --- |
| [01. Keep a position and a score in one record](01-record.md) | [Episode 121](../../../videos/scripts/meet-umicom/121-new-photograph.md) |
| [02. Find the separator between two fields](02-separator.md) | [Episode 122](../../../videos/scripts/meet-umicom/122-first-colon.md) |
| [03. Find where a number ends](03-end-pointer.md) | [Episode 123](../../../videos/scripts/meet-umicom/123-stop-at-x.md) |
| [04. Check the original position](04-id.md) | [Episode 124](../../../videos/scripts/meet-umicom/124-which-ids.md) |
| [05. Validate all the digits of a score](05-title.md) | [Episode 125](../../../videos/scripts/meet-umicom/125-caption-edges.md) |
| [06. Keep the previous record when a check fails](06-commit.md) | [Episode 126](../../../videos/scripts/meet-umicom/126-half-a-record.md) |

[Compare the digit check in five languages](25-compare-digits.md)

## Prepare the score files

For episode 127, save [scores.txt](../../../labs/native/score-series/scores.txt) in the same folder as your program. If you type the file yourself, enter one record per line, with a single space after the colon. Press Enter after the final 33. Save plain ASCII or UTF-8 without a byte order mark. The first example uses a header-free text file.

```text
1: 72
2: 73
3: 33
```

The [first worksheet](../../../simple-steps/try-records.md) shows how to control the last newline. Each lesson links to its own files. If you see a filename twice, you can reuse your unchanged copy.

### Read one complete line

Check how much text one call reads and where the next call begins.

| Lesson | Video script |
| --- | --- |
| [07. Read and display one line at a time](07-fgets.md) | [Episode 127](../../../videos/scripts/meet-umicom/127-first-line-back.md) |
| [08. Recognise a fragment of a line](08-fragments.md) | [Episode 128](../../../videos/scripts/meet-umicom/128-extra-picture.md) |
| [09. Count a final line without a newline](09-ending.md) | [Episode 129](../../../videos/scripts/meet-umicom/129-no-final-enter.md) |
| [10. Find a zero byte inside a record](10-bytes.md) | [Episode 130](../../../videos/scripts/meet-umicom/130-hidden-zero.md) |
| [11. Recognise LF and CRLF endings](11-line-break.md) | [Episode 131](../../../videos/scripts/meet-umicom/131-two-line-endings.md) |
| [12. Resume after a rejected line](12-reader.md) | [Episode 132](../../../videos/scripts/meet-umicom/132-next-good-row.md) |

[Compare files with and without a final newline](../../../simple-steps/try-records.md)

### Collect three valid scores

Validate each row and require exactly one entry for each position.

| Lesson | Video script |
| --- | --- |
| [13. Report the line that needs attention](13-report.md) | [Episode 133](../../../videos/scripts/meet-umicom/133-which-line.md) |
| [14. Save a record before reusing a buffer](14-store.md) | [Episode 134](../../../videos/scripts/meet-umicom/134-hold-one-row.md) |
| [15. Identify a repeated position](15-duplicates.md) | [Episode 135](../../../videos/scripts/meet-umicom/135-number-twice.md) |
| [16. Keep track of available array space](16-capacity.md) | [Episode 136](../../../videos/scripts/meet-umicom/136-last-empty-slot.md) |
| [17. Validate the whole set before replacing it](17-batch.md) | [Episode 137](../../../videos/scripts/meet-umicom/137-replace-the-sheet.md) |
| [18. Read a complete file before calculating the mean](18-import.md) | [Episode 138](../../../videos/scripts/meet-umicom/138-check-a-file.md) |

[Check rejection and recovery separately](../../../simple-steps/check-record-limits.md)

### Test the limits

Check a boundary and a damaged stream independently.

| Lesson | Video script |
| --- | --- |
| [19. Check both sides of each limit](19-boundaries.md) | [Episode 139](../../../videos/scripts/meet-umicom/139-exactly-enough.md) |
| [20. Test the reader using a temporary file](20-stream-cases.md) | [Episode 140](../../../videos/scripts/meet-umicom/140-test-the-reader.md) |

[Check rejection and recovery separately](../../../simple-steps/check-record-limits.md)

### Compare two lists

Distinguish a changed score from a change of order.

| Lesson | Video script |
| --- | --- |
| [21. Find a score after the rows move](21-find.md) | [Episode 141](../../../videos/scripts/meet-umicom/141-row-moved.md) |
| [22. Compare matching scores](22-diff.md) | [Episode 142](../../../videos/scripts/meet-umicom/142-caption-changed.md) |
| [23. Find missing and added positions](23-delta.md) | [Episode 143](../../../videos/scripts/meet-umicom/143-missing-and-new.md) |
| [24. Compare two complete score files](24-reconcile.md) | [Episode 144](../../../videos/scripts/meet-umicom/144-review-two-files.md) |

[Check moves and score changes independently](../../../simple-steps/compare-picture-files.md)

### Read two CSV fields

Handle commas, quotation marks, empty fields and decimal text.

| Lesson | Video script |
| --- | --- |
| [29. Check the CSV header](29-csv-header.md) | [Episode 145](../../../videos/scripts/meet-umicom/145-caption-columns.md) |
| [30. Keep empty CSV fields visible](30-csv-empty.md) | [Episode 146](../../../videos/scripts/meet-umicom/146-empty-column.md) |
| [31. Distinguish a quoted comma from a separator](31-csv-comma.md) | [Episode 147](../../../videos/scripts/meet-umicom/147-title-comma.md) |
| [32. Read a quotation mark inside a quoted field](32-csv-quote.md) | [Episode 148](../../../videos/scripts/meet-umicom/148-two-quote-marks.md) |
| [33. Read a score from two CSV fields](33-csv-picture.md) | [Episode 149](../../../videos/scripts/meet-umicom/149-read-export.md) |
| [34. Read a record back after formatting it](34-csv-return.md) | [Episode 150](../../../videos/scripts/meet-umicom/150-caption-round-trip.md) |

[Read a CSV file with quoted numeric fields](../../../simple-steps/check-csv-captions.md)

### Check a complete CSV file

Check a whole table and verify an export after closing it.

| Lesson | Video script |
| --- | --- |
| [35. Test malformed CSV records](35-csv-reject.md) | [Episode 151](../../../videos/scripts/meet-umicom/151-damaged-caption.md) |
| [36. Check a complete CSV file](36-csv-load.md) | [Episode 152](../../../videos/scripts/meet-umicom/152-file-or-row.md) |
| [37. Compare CSV records by position](37-csv-content.md) | [Episode 153](../../../videos/scripts/meet-umicom/153-different-files.md) |
| [38. Find the first change in row order](38-csv-order.md) | [Episode 154](../../../videos/scripts/meet-umicom/154-cover-moved.md) |
| [39. Check the exact bytes written to a CSV file](39-csv-bytes.md) | [Episode 155](../../../videos/scripts/meet-umicom/155-check-the-writer.md) |
| [40. Convert a score file and verify the saved result](40-csv-sheet.md) | [Episode 156](../../../videos/scripts/meet-umicom/156-proof-before-printing.md) |

[Verify an exported file without replacing an earlier one](../../../simple-steps/proof-an-export.md)

### Search from the terminal

Read command arguments, find matches and report a failed search.

| Lesson | Video script |
| --- | --- |
| [41. Read a file name containing a space](41-command.md) | [Episode 157](../../../videos/scripts/meet-umicom/157-two-words.md) |
| [42. Reject an incomplete position argument](42-command-id.md) | [Episode 158](../../../videos/scripts/meet-umicom/158-typed-number.md) |
| [43. Find part of a printed score](43-title-search.md) | [Episode 159](../../../videos/scripts/meet-umicom/159-title-fragment.md) |
| [44. Compare a column name without changing the file](44-case-search.md) | [Episode 160](../../../videos/scripts/meet-umicom/160-capital-door.md) |
| [45. Look up a position in a CSV file](45-catalogue.md) | [Episode 161](../../../videos/scripts/meet-umicom/161-search-the-file.md) |
| [46. Distinguish no match from a failed search](46-result.md) | [Episode 162](../../../videos/scripts/meet-umicom/162-nothing-found.md) |

[Distinguish a missing value from a failed search](../../../simple-steps/search-picture-list.md)

### Keep the selected entry

Use the original position to distinguish two equal scores.

| Lesson | Video script |
| --- | --- |
| [47. Return every position with the same score](47-same-title.md) | [Episode 163](../../../videos/scripts/meet-umicom/163-two-matches.md) |
| [48. Restore the selected record after a reorder](48-remember-id.md) | [Episode 164](../../../videos/scripts/meet-umicom/164-remember-my-picture.md) |

[Keep a selection when equal scores change places](../../../simple-steps/remember-a-picture.md)

## Make the sample files

Use the links to save the examples. The text below each link lets you check the contents in a plain text editor. Some files deliberately contain errors. Keep them separate from your own data.

### scores.txt

[Save scores.txt](../../../labs/native/score-series/scores.txt)

```text
1: 72
2: 73
3: 33
```

### revised.txt

[Save revised.txt](../../../labs/native/score-series/revised.txt)

```text
3: 33
1: 73
2: 73
```

### invalid.txt

[Save invalid.txt](../../../labs/native/score-series/invalid.txt)

```text
1: 72
2: 101
3: 33
```

### repeated.txt

[Save repeated.txt](../../../labs/native/score-series/repeated.txt)

```text
1: 72
2: 73
1: 33
```

### recovery.txt

[Save recovery.txt](../../../labs/native/score-series/recovery.txt)

```text
1: 72
2: 1000
3: 33
```

### scores.csv

[Save scores.csv](../../../labs/native/score-series/scores.csv)

```text
position,score
1,72
2,73
3,33
```

### conflict.csv

[Save conflict.csv](../../../labs/native/score-series/conflict.csv)

```text
position,score
1,72
2,73
1,33
```

### moved.csv

[Save moved.csv](../../../labs/native/score-series/moved.csv)

```text
position,score
3,33
1,72
2,73
```

### ties.csv

[Save ties.csv](../../../labs/native/score-series/ties.csv)

```text
position,score
1,72
2,73
3,72
```

### reordered.csv

[Save reordered.csv](../../../labs/native/score-series/reordered.csv)

```text
position,score
3,72
1,72
2,73
```

### maximum.csv

[Save maximum.csv](../../../labs/native/score-series/maximum.csv)

```text
position,score
1,72
2,100
3,33
```

### quoted.csv

[Save quoted.csv](../../../labs/native/score-series/quoted.csv)

```text
position,score
"1","72"
"2","073"
"3","33"
```

### incomplete.csv

[Save incomplete.csv](../../../labs/native/score-series/incomplete.csv)

```text
position,score
1,72
2,
3,33
```

## Practise

[Which files do I need to build the score programs?](../../../wiki/picture-records.md)

## Optional language comparisons

[Check the first digit](25-compare-digits.md) · [Count a final line in five languages](26-compare-breaks.md) · [Locate a repeated position in five languages](27-compare-duplicates.md) · [Can the record lengths rule out identical text?](28-compare-pairs.md)

[Previous · Check the saved scores](../pointers/37-check-the-sheet.md) · [Begin with one record](01-record.md) · [Next chapter](../editing/index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise folder and follow a record from paper to a checked report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reading and validating records in C

The [sorted scores](../pointers/32-sort-the-sheet.md) still carry their original positions. Read one line of that output, check both fields and decide whether to keep the result.

## Prepare a folder

1. Open a terminal and check `gcc --version`. If the command is missing, [check the compiler setup](../../first-workspace/02-find-gcc.md). If Ubuntu provides only `gcc-14`, use that name in place of `gcc`.
2. In your editor, create an empty folder called `score-records` and open it. Open the terminal in that folder.
3. Save the source file from each lesson using its exact name. Each program has its own `main`, so compile one file at a time.

## Choose your starting point

### Read and check one score record

| Lesson | Office demonstration |
| --- | --- |
| [01. Keep a position and a score in one record](01-record.md) | [Episode 121](../../../videos/scripts/meet-umicom/121-new-photograph.md) |
| [02. Find the separator between two fields](02-separator.md) | [Episode 122](../../../videos/scripts/meet-umicom/122-first-colon.md) |
| [03. Find where a number ends](03-end-pointer.md) | [Episode 123](../../../videos/scripts/meet-umicom/123-stop-at-x.md) |
| [04. Check the original position](04-id.md) | [Episode 124](../../../videos/scripts/meet-umicom/124-which-ids.md) |
| [05. Validate all the digits of a score](05-title.md) | [Episode 125](../../../videos/scripts/meet-umicom/125-caption-edges.md) |
| [06. Keep the previous record when a check fails](06-commit.md) | [Episode 126](../../../videos/scripts/meet-umicom/126-half-a-record.md) |

[Compare the digit check in five languages](25-compare-digits.md)

For the file exercises from episode 127, create a separate folder called `picture-records` under your home folder. Open it in your editor and terminal. The sample text appears below. The corresponding examples are in `labs/native/picture-records`.

### Read a line

**127** [Why is there a blank line after every picture?](07-fgets.md) · [Office script](../../../videos/scripts/meet-umicom/127-first-line-back.md)

**128** [How did one long line become two pictures?](08-fragments.md) · [Office script](../../../videos/scripts/meet-umicom/128-extra-picture.md)

**129** [Have we lost the last picture?](09-ending.md) · [Office script](../../../videos/scripts/meet-umicom/129-no-final-enter.md)

**130** [Why did the caption stop halfway across the screen?](10-bytes.md) · [Office script](../../../videos/scripts/meet-umicom/130-hidden-zero.md)

**131** [Why is there an extra byte at the end of this line?](11-line-break.md) · [Office script](../../../videos/scripts/meet-umicom/131-two-line-endings.md)

**132** [Can we recover after a line is too long?](12-reader.md) · [Office script](../../../videos/scripts/meet-umicom/132-next-good-row.md)

### Collect a sheet

**133** [Which line should I correct?](13-report.md) · [Office script](../../../videos/scripts/meet-umicom/133-which-line.md)

**134** [Why did all the pictures get the last caption?](14-store.md) · [Office script](../../../videos/scripts/meet-umicom/134-hold-one-row.md)

**135** [What if two pictures have the same ID?](15-duplicates.md) · [Office script](../../../videos/scripts/meet-umicom/135-number-twice.md)

**136** [Does a rejected picture take up a place?](16-capacity.md) · [Office script](../../../videos/scripts/meet-umicom/136-last-empty-slot.md)

**137** [Should we replace the old sheet when one row fails?](17-batch.md) · [Office script](../../../videos/scripts/meet-umicom/137-replace-the-sheet.md)

**138** [How do we check a whole file before accepting it?](18-import.md) · [Office script](../../../videos/scripts/meet-umicom/138-check-a-file.md)

### Test the limits

**139** [How do we check both sides of a limit?](19-boundaries.md) · [Office script](../../../videos/scripts/meet-umicom/139-exactly-enough.md)

**140** [Can we check a broken file without damaging our own?](20-stream-cases.md) · [Office script](../../../videos/scripts/meet-umicom/140-test-the-reader.md)

### Compare two sheets

**141** [Did the picture change or did it move?](21-find.md) · [Office script](../../../videos/scripts/meet-umicom/141-row-moved.md)

**142** [Which title actually changed?](22-diff.md) · [Office script](../../../videos/scripts/meet-umicom/142-caption-changed.md)

**143** [How many pictures arrived and how many went missing?](23-delta.md) · [Office script](../../../videos/scripts/meet-umicom/143-missing-and-new.md)

**144** [Can we trust the differences between these two sheets?](24-reconcile.md) · [Office script](../../../videos/scripts/meet-umicom/144-review-two-files.md)

### Read an editor’s CSV export

The editor has sent the same catalogue as a table. Follow the columns and see what happens when the title includes its own comma or quotation marks.

**145** [Why did the editor swap my columns?](29-csv-header.md) · [Office script](../../../videos/scripts/meet-umicom/145-caption-columns.md)

**146** [Where did the empty caption go?](30-csv-empty.md) · [Office script](../../../videos/scripts/meet-umicom/146-empty-column.md)

**147** [Does this comma start another column?](31-csv-comma.md) · [Office script](../../../videos/scripts/meet-umicom/147-title-comma.md)

**148** [Why are there three quotation marks after the A?](32-csv-quote.md) · [Office script](../../../videos/scripts/meet-umicom/148-two-quote-marks.md)

**149** [Can we read the editor’s picture list?](33-csv-picture.md) · [Office script](../../../videos/scripts/meet-umicom/149-read-export.md)

**150** [Did the caption survive the trip back?](34-csv-return.md) · [Office script](../../../videos/scripts/meet-umicom/150-caption-round-trip.md)

[Check the exported captions](../../../simple-steps/check-csv-captions.md).

### Proof the whole list

Check the cover photograph, compare two different files and test the exact bytes in one row before checking a complete export.

**151** [Would our reader notice a damaged caption?](35-csv-reject.md) · [Office script](../../../videos/scripts/meet-umicom/151-damaged-caption.md)

**152** [Why did every line pass but the whole list fail?](36-csv-load.md) · [Office script](../../../videos/scripts/meet-umicom/152-file-or-row.md)

**153** [Can two different files describe the same photographs?](37-csv-content.md) · [Office script](../../../videos/scripts/meet-umicom/153-different-files.md)

**154** [Why is the wrong picture on the cover?](38-csv-order.md) · [Office script](../../../videos/scripts/meet-umicom/154-cover-moved.md)

**155** [How can we check the writer without trusting the reader?](39-csv-bytes.md) · [Office script](../../../videos/scripts/meet-umicom/155-check-the-writer.md)

**156** [Is the whole picture list ready to print?](40-csv-sheet.md) · [Office script](../../../videos/scripts/meet-umicom/156-proof-before-printing.md)

[Proof an export](../../../simple-steps/proof-an-export.md).

### Search the catalogue

Pass a title to a program, look for part of a caption and check what the search result means.

**157** [Why did my title arrive in two pieces?](41-command.md) · [Office script](../../../videos/scripts/meet-umicom/157-two-words.md)

**158** [Did the reader ask for picture 8 or picture 8x?](42-command-id.md) · [Office script](../../../videos/scripts/meet-umicom/158-typed-number.md)

**159** [What if I only remember one word of the title?](43-title-search.md) · [Office script](../../../videos/scripts/meet-umicom/159-title-fragment.md)

**160** [Does a capital D make a difference?](44-case-search.md) · [Office script](../../../videos/scripts/meet-umicom/160-capital-door.md)

**161** [Can I search the picture list from my terminal?](45-catalogue.md) · [Office script](../../../videos/scripts/meet-umicom/161-search-the-file.md)

**162** [Did the search fail or did it find nothing?](46-result.md) · [Office script](../../../videos/scripts/meet-umicom/162-nothing-found.md)

[Search a picture list](../../../simple-steps/search-picture-list.md).

### Keep the right picture selected

Choose between two views with the same caption. Find your choice again after the designer changes the cover.

**163** [What if two pictures have the same title?](47-same-title.md) · [Office script](../../../videos/scripts/meet-umicom/163-two-matches.md)

**164** [How do I keep the right picture selected?](48-remember-id.md) · [Office script](../../../videos/scripts/meet-umicom/164-remember-my-picture.md)

[Remember a selection](../../../simple-steps/remember-a-picture.md).

## Make the sample files

You’ll need the first file in lesson 127. Copy each block into its own file using the name above it. Use plain ASCII or UTF-8 without a byte order mark. Include the single space after each colon. Press Enter once after each line. A final line without Enter works with the reader from lesson 132. Leave the deliberate mistakes in the last three samples.

### original.txt

```text
5: Bay 2
7: North entry
8: East door
```

### revised.txt

```text
8: East door
5: Bay 3
12: South gate
```

### invalid.txt

```text
5: Bay 2
12x: South gate
8: East door
```

### repeated.txt

```text
5: Bay 2
7: North entry
5: Bay 3
```

### recovery.txt

```text
5: Bay 2
123: North entry!
8: East door
```

## Practise

- [Find the first typing mistake](../../../simple-steps/try-records.md)
- [Try a full row, a full title and a full sheet](../../../simple-steps/check-record-limits.md)
- [Compare two files and check the report](../../../simple-steps/compare-picture-files.md)
- [Look up the file rules and compiler inputs](../../../wiki/picture-records.md)

## Optional language comparisons

Follow the same decision in C, Java, Umicom C, Python and x86-64 Assembly. Choose [the first digit](25-compare-digits.md), [the final line](26-compare-breaks.md), [a repeated number](27-compare-duplicates.md) or [two caption lengths](28-compare-pairs.md).

[Previous · Check the saved scores](../pointers/37-check-the-sheet.md) · [Begin with one record](01-record.md)


-->
<!-- The previous lesson now checks the saved scores. Keep the earlier link wording for comparison.
[Previous · Check a saved sheet](../pointers/37-check-the-sheet.md) · [Begin with one picture](01-record.md)
-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.


## Edit the picture you selected

[Make a draft, compare the two captions and decide which one to keep](../editing/index.md). Then write a separate copy for the printer and check which picture appears on the cover.


-->
<!-- These earlier entries remain available for comparison. The active sequence follows the integer, mean and text examples taught in the linked lessons.
A photographer sends an updated list of pictures for an exhibition. One title has changed. An old picture is missing and a new one has arrived. How can you tell the difference between an edit and a typing mistake?

You’ll start with one line, `12: South gate`. By the end you’ll have a C program that reads two lists and tells you what changed. You only need text files for this exercise.

## Prepare a folder

1. If you haven’t compiled a program before, [set up the C tools](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) and [save, build and run a short example](../13c-save-build-run.md). For a reminder about addresses, see [memory and pointers](../pointers/index.md).
2. Open PowerShell 7 on Windows or Bash on Ubuntu. Use the matching block. If you already made the folder, start with the second command.
3. Check for a compiler version. If you get “command not found”, finish the tool setup before continuing.

**PowerShell 7**

```powershell
New-Item -ItemType Directory -Path "$HOME\picture-records"
Set-Location "$HOME\picture-records"
gcc --version
```

**Ubuntu Bash**

```bash
mkdir -p "$HOME/picture-records"
cd "$HOME/picture-records"
gcc-14 --version
```

Open this folder in your editor. Save each listing as plain text under the name in its lesson. Use the commands for one terminal. Run the second command only if the first finishes without errors. If you have the course files, the complete examples are in `labs/native/picture-records`. Copy them into a new practice folder before experimenting.

## Choose your starting point

~~~text
One line on paper
    ↓
Separate and check the fields       121–126
    ↓
Read complete lines from a file     127–132
    ↓
Check the pictures together         133–138
    ↓
Try difficult inputs                139–140
    ↓
Compare two editions                141–144
    ↓
Read and write a CSV title          145–150
    ↓
Proof the full list and its order   151–156
    ↓
Search by number or title           157–162
    ↓
Keep a selection after an edit      163–164
~~~

### One picture

**121** [Is a new picture a mistake?](01-record.md) · [Office script](../../../videos/scripts/meet-umicom/121-new-photograph.md)

**122** [Where does the caption begin?](02-separator.md) · [Office script](../../../videos/scripts/meet-umicom/122-first-colon.md)

**123** [Why did C read 12 when I typed 12x?](03-end-pointer.md) · [Office script](../../../videos/scripts/meet-umicom/123-stop-at-x.md)

**124** [Can 007 and 7 mean the same picture?](04-id.md) · [Office script](../../../videos/scripts/meet-umicom/124-which-ids.md)

**125** [Does the space at the end count?](05-title.md) · [Office script](../../../videos/scripts/meet-umicom/125-caption-edges.md)

**126** [Why did the old caption get a new number?](06-commit.md) · [Office script](../../../videos/scripts/meet-umicom/126-half-a-record.md)


-->
