<!--
Umicom Bits2Banking
File: content/simple-steps/print-a-caption-index.md

PURPOSE:
Practise the checks taught in verify-lines.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the saved keyword index one line at a time

First [write the index](../start/computer-to-c/lookup/32-save-an-index.md). Keep `keyword-new.txt` in your practice folder. The supplied reference and the deliberately incorrect copy let you check the comparison separately.

## 1. Check the fourth row by hand

Main program · [verify-lines.c](../labs/native/score-series/verify-lines.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c)

Input for this exercise · [keyword-lines.txt](../labs/native/score-series/keyword-lines.txt) · [wrong-line.txt](../labs/native/score-series/wrong-line.txt)

Open `keyword-lines.txt` and `wrong-line.txt`. The last number beside `return` differs. On the [numbered source listing](../start/computer-to-c/lookup/28-printed-index.md) find the last return statement.

## 2. Try the known difference before the new file

Compile first. The comparison with the incorrect copy should return 1. The comparison with the newly saved index should return 0.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-lines.c bounded.c -o verify-lines.exe
.\verify-lines.exe keyword-lines.txt wrong-line.txt
$LASTEXITCODE
.\verify-lines.exe keyword-lines.txt keyword-new.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-lines.c bounded.c -o verify-lines
./verify-lines keyword-lines.txt wrong-line.txt
echo $?
./verify-lines keyword-lines.txt keyword-new.txt
echo $?
```

![Read the first disagreement](../assets/illustrations/c-workshop/score-series/lookup-33-result.svg)

## 3. Try a short input

Copy the first four rows of `keyword-lines.txt` to a new plain text file named `short-index.txt`. Use that filename instead of `wrong-line.txt`. The first difference should be at line 5 because only the reference has a fifth row. A status of 2 calls for a file or input check. Make sure both filenames are present and that the lines contain at most 63 data bytes.

[Worked lesson](../start/computer-to-c/lookup/33-check-an-index.md) · [Episode 272](../videos/scripts/meet-umicom/272-check-an-index.md) · [String and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a printed caption index with nine original photographs and identify a wrong range.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the back page before printing

## 1. Start with the photographs

Open [the nine-picture guide](../start/computer-to-c/lookup/00-files.md#receptioncsv). Ask someone to find the lifts using only the back page. Keep the original guide to hand so you can check every answer.

## 2. Check the short form

![The gap at page 3 stops the first range](../assets/illustrations/office-video/print-consecutive-pages-desk.png)

1. Read `2, 4-5` as three page numbers. Point to 2, 4 and 5.
2. Now read `2-5`. The extra page is 3. Look it up. East entry belongs on another line.
3. Count how many pages each of the six lines represents. You should get 1, 2, 3, 1, 1 and 1. Verify that each page from 1 to 9 appears once. A total of nine alone would miss one repeated page and one missing page.

## 3. Check the saved proof

Follow [Save a new copy](../start/computer-to-c/lookup/32-save-an-index.md) in a fresh practice folder. Open the result without saving changes. Compare it with the text below.

```text
Bay lift  9
East entry  3, 8
Lift  2, 4-5
Lift lobby  7
Side ramp  6
West door  1
```

Follow [Check every line](../start/computer-to-c/lookup/33-check-an-index.md). Try the change from 5 to 6 in the program’s reference. Keep the saved file untouched. Check that the first disagreement is on line 3 at column 12.

## 4. Explain two different failures

- If the reply says it cannot create a new file, check whether the previous proof is already there. The writer deliberately leaves that file alone.
- If the checker points to the end of line 1 and the text looks right, a text editor may have changed the line endings. This exercise checks the exact bytes written by the program. Try again in a new practice folder and check the file before opening it in an editor.

The extra line feed in the final exercise should be reported at line 7, column 1. The file ended after the line feed on line 6. The reference still had one character left.

[Review the writer](../start/computer-to-c/lookup/28-printed-index.md) · [Return to the course](../start/computer-to-c/lookup/index.md)

[Find the original print](../start/computer-to-c/bookmarks/index.md) when a revised guide puts another photo on the same page.

-->
