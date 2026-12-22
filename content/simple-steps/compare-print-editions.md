<!--
Umicom Bits2Banking
File: content/simple-steps/compare-print-editions.md

PURPOSE:
Rehearse a request from a caller with an older printed guide and isolate a fault in a replacement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Help a caller with an older guide

“I’m on page five, looking at the lift. My colleague says page five shows the lobby. Which of us has the right page?”

## 1. Identify the copy

1. Open the two [sample guides](../start/computer-to-c/lookup/14-compare-editions.md). Leave both unchanged.
2. Skip the column headings. Read the first picture number in each file. Ask the caller for the first number in their copy. A first number of 12 identifies the original in this exercise. The revised one begins with 8.
3. Count five pictures down the original list. Write down the ID, then check the same page in the revised edition.

## 2. Trace the caller’s picture

Follow [Change edition](../start/computer-to-c/lookup/19-change-edition.md). The program copies the number from the first file before switching guides. Check both lines against the open files.

![Picture 42 moves to a different page in the revised edition](../assets/illustrations/office-video/edition-change-edition-result.png)

Both people described their own page five correctly. To show them the same photograph, give the caller page 5 of the original and their colleague page 4 of the revision. They can each check for picture 42.

## 3. Check a replacement before using it

1. Follow [Keep the working guide](../start/computer-to-c/lookup/20-keep-working-guide.md) with the supplied files. This program begins again with the original edition.
2. Read both lines of the reply. A refusal tells you the new file was rejected. The second line tells you whether the old search still gives the expected pictures.
3. Open `repeat-id.csv` in your editor. Lines 2 and 4 both start with 8. One says East entry and one says West door. An editor must confirm the correct number before you use that file.
4. If you see no reply, go back to the starting folder and check the spelling of `reception.csv` and its nine records. If you only know that the replacement failed, check its name and location before assuming it contains a duplicate.

## Try the reverse journey

Find picture 44 on page 5 of the revised guide. What page should a reader of the original open? Check the first column of `reception.csv`. You should find 44 alongside Lift lobby on page 7.

[Back to the guide comparison](../start/computer-to-c/lookup/14-compare-editions.md) · [Search desk lessons](../start/computer-to-c/lookup/index.md)

[Next exercise · Find the two conflicting lines](../start/computer-to-c/lookup/21-print-check.md)
