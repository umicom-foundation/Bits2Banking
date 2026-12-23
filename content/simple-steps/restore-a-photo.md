<!--
Umicom Bits2Banking
File: content/simple-steps/restore-a-photo.md

PURPOSE:
Practise the checks taught in open-division.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a saved division in two versions of a C program

We want to open the statement that calculates the average. Keep the saved mark fixed while you change which version of the program you read.

## 1. Check the bookmark

Main program · [open-division.c](../labs/native/score-series/open-division.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [source-mark.h](../labs/native/score-series/source-mark.h) and [source-mark.c](../labs/native/score-series/source-mark.c) · [mark-file.h](../labs/native/score-series/mark-file.h) and [mark-file.c](../labs/native/score-series/mark-file.c)

Input for this exercise · [division-mark.txt](../labs/native/score-series/division-mark.txt) · [average-before.txt](../labs/native/score-series/average-before.txt) · [average-after.txt](../labs/native/score-series/average-after.txt)

Save these files in your [practice folder](../start/computer-to-c/bookmarks/00-files.md). Open `division-mark.txt`. Its first line identifies `average.c`. On the second line, count four spaces before `average`. Neither line has a number in front of it.

## 2. Run the same search twice

Choose one terminal. After a successful compile, run the two commands in order. Change only the name immediately after the executable.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-division.c bounded.c listing.c source-mark.c mark-file.c -o open-division.exe
.\open-division.exe average-before.txt division-mark.txt
$LASTEXITCODE
.\open-division.exe average-after.txt division-mark.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-division.c bounded.c listing.c source-mark.c mark-file.c -o open-division
./open-division average-before.txt division-mark.txt
echo $?
./open-division average-after.txt division-mark.txt
echo $?
```

![Open the same mark twice](../assets/illustrations/c-workshop/score-series/mark-18-result.svg)

## 3. Compare the replies with the files

Both runs should return zero. Match line 10 in the first file with line 11 in the second. The text after the colon should agree, including the spaces.

If both replies show the same number, check that you opened different files. If you get no result, check the order of the filenames. A source listing has many lines. A bookmark must contain just two. Try [a third line in the bookmark](../start/computer-to-c/bookmarks/16-one-more-read.md) to see how the reader detects the difference.

[Worked lesson](../start/computer-to-c/bookmarks/18-reopen-photo.md) · [Episode 289](../videos/scripts/meet-umicom/289-reopen-photo.md) · [Source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Practise recovering a saved photo, checking the guide and retracing the walk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find your photograph after closing the program

## 1. Start with a fresh folder

Use [the setup guide](../start/computer-to-c/bookmarks/00-files.md) and [the saved files](../start/computer-to-c/bookmarks/13-saved-files.md). Open a terminal in that folder. On Windows, choose PowerShell 7 from the list. The highlighted item in the screenshot is the older Windows PowerShell.

![Two PowerShell entries in Windows Search](../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

1. Follow [Save one bookmark](../start/computer-to-c/bookmarks/14-save-one-mark.md). Check that you see `Saved window.txt`. Close the program and the terminal.
2. Open a new terminal. Return to the same folder. Use the command for your terminal below. If it says it cannot find the file, check the folder and spelling before going any further.

**PowerShell 7**

```powershell
Get-Location
Get-Content -LiteralPath .\window.txt
```

**Bash**

```bash
pwd
cat ./window.txt
```

Expect `reception` on the first line and `17` on the second. Neither line tells you where the page is.

## 2. Find a picture without using its caption

1. Read the revised guide on paper first. Cover the captions and find number 17. Count the pictures from one.
2. Follow [Open the right page](../start/computer-to-c/bookmarks/18-reopen-photo.md). Compare your page with the terminal. Which file supplied the words North lift?
3. Replace the note filename in a practice copy of the C program with `studio-mark.txt`. Rebuild it. Expect `Expected reception`. If you see a page instead, check which program you started. Restore the original filename.

![Revised and pocket editions give different answers](../assets/illustrations/office-video/saved-reopen-photo-result.png)

## 3. Meet the visitors at the west door

[Print the walk](../start/computer-to-c/bookmarks/24-print-the-itinerary.md). Fold a piece of paper lengthways and write the two sets of pages side by side. Leave the third space on the right empty. Check that the fourth row still points to page 2 in both editions.

## 4. Walk back

1. Before [saving the return walk](../start/computer-to-c/bookmarks/25-save-the-return.md), write the second picture you expect on the way back.
2. Reopen `return-walk.txt` using the command above with the new filename. Its first three lines should be reception, 12 and 30. If the third line is 42, you are reading the outward order. Check the filename and then the index in the writer.
3. Explain to a colleague why checking only the first and last number would miss the mistake. Try a different route with both ends the same and write down which middle numbers changed places.

[Return to the lessons](../start/computer-to-c/bookmarks/index.md) · [Review bookmark terms](../wiki/photo-bookmarks.md)

[Next exercise · Visit photographs in a viewer](../start/computer-to-c/bookmarks/26-viewer-files.md)

-->
