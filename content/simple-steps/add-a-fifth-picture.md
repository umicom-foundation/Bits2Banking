<!--
Umicom Bits2Banking
File: content/simple-steps/add-a-fifth-picture.md

PURPOSE:
Practise the checks taught in append-result.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a fifth score to a full list

Start with four scores. Predict what will happen to the number of records and to the total when you add a score of zero. You can check one answer on screen and the other by hand.

## 1. Save the program and the three pairs of supporting files

Main program · [append-result.c](../labs/native/score-series/append-result.c)

Save these supporting files in the same folder. [score-pair.h](../labs/native/score-series/score-pair.h) and [score-pair.c](../labs/native/score-series/score-pair.c) · [result-list.h](../labs/native/score-series/result-list.h) and [result-list.c](../labs/native/score-series/result-list.c) · [sample-list.h](../labs/native/score-series/sample-list.h) and [sample-list.c](../labs/native/score-series/sample-list.c)

Use the [practice folder](../start/computer-to-c/growing/00-files.md). Open `sample-list.c`. Read the first four scores in order and add them together. You should get 278. In `append-result.c`, find `{5, 0}`. The first number identifies the new position. The second is the score.

## 2. Add the record

Choose the commands for your terminal. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra append-result.c score-pair.c result-list.c sample-list.c -o append-result.exe
.\append-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra append-result.c score-pair.c result-list.c sample-list.c -o append-result
./append-result
echo $?
```

![Look at both numbers](../assets/illustrations/c-workshop/score-series/grow-12-result.svg)

Four of four places were occupied. The list reserves enough space for eight and uses five. A score of zero leaves the total at 278, but the divisor for the mean changes from four to five.

## 3. Check what happens if the position is already in use

Change `{5, 0}` to `{4, 0}` in the main program and save it. Compile it again and run it. You should see the first line only and exit status 1. The fourth position already holds a result. Put the 5 back and repeat the original commands.

If you still see five records after entering 4, check which file you saved and whether the compiler created a fresh executable.

[Worked lesson](../start/computer-to-c/growing/12-add-fifth.md) · [Episode 212](../videos/scripts/meet-umicom/212-add-fifth.md) · [Array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the fifth picture at the end of the guide and immediately before the lift.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put the ramp before the lift

You need the same four original photographs in two possible proofs. The first proof adds a page at the end. The second puts that page where a visitor needs it.

## 1. Open the practice folder

Use [the project setup](../start/computer-to-c/growing/00-files.md), including `album.c` and `album.h`. Save [add-fifth.c](../start/computer-to-c/growing/12-add-fifth.md) and [insert-before.c](../start/computer-to-c/growing/13-insert-before.md) alongside the readers. Use one terminal throughout. Stop if a compiler command fails.

## 2. Add at the end

```powershell
Get-Content walk.csv
gcc -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth.exe
.\add-fifth.exe
```

```bash
cat walk.csv
gcc-14 -std=c17 -Wall -Wextra add-fifth.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o add-fifth
./add-fifth
```

Find `Before 4 of 4` and `After 5 of 8`. Read the last two numbers. Picture 17 comes before 21. That puts the lift before the ramp.

## 3. Try the other position

```powershell
gcc -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before.exe
.\insert-before.exe
```

```bash
gcc-14 -std=c17 -Wall -Wextra insert-before.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o insert-before
./insert-before
```

![The ramp appears at index 3 while the lift moves one place.](../assets/illustrations/office-video/album-insert-before-desk.png)

The fourth page should now show Side ramp and the fifth should show Lift. The other pages should have the same titles as the first proof.

## 4. Check the original

Read `walk.csv` once more. There should still be four pictures. The two programs only prepared previews in memory. If you saw fewer pages in either preview, confirm that you used `walk.csv` rather than the three-row exhibition file.

[Find the selected photograph again](../start/computer-to-c/growing/14-borrow-again.md) · [Course contents](../start/computer-to-c/growing/index.md)

-->
