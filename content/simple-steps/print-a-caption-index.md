<!--
Umicom Bits2Banking
File: content/simple-steps/print-a-caption-index.md

PURPOSE:
Compare a printed caption index with nine original photographs and identify a wrong range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
