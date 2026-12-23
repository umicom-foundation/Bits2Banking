<!--
Umicom Bits2Banking
File: content/simple-steps/compare-print-editions.md

PURPOSE:
Practise the checks taught in new-keywords.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find which C keywords were added between C99 and C11

Put the two tables in `c-words.c` side by side. They contain the C99 and C11 keywords in ASCII order. We want every spelling that appears only in the second table.

## 1. Mark the first word in each table

Main program · [new-keywords.c](../labs/native/score-series/new-keywords.c)

Save these supporting files in the same folder. [c-words.h](../labs/native/score-series/c-words.h) and [c-words.c](../labs/native/score-series/c-words.c)

Compare `_Bool` and `_Alignas`. Read down the second table until you come to `_Bool`. Write down the three names that you passed. Move down one entry on both sides when the words agree.

## 2. Complete the comparison

Compile in the folder containing the three files. If the compiler reports an error, correct it before running the commands below.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra new-keywords.c c-words.c -o new-keywords.exe
.\new-keywords.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra new-keywords.c c-words.c -o new-keywords
./new-keywords
echo $?
```

![Read the seven additions](../assets/illustrations/c-workshop/score-series/lookup-18-result.svg)

The first three lines should agree with your list. Find the other four additions in the C11 table and check that each is absent from the C99 table.

## 3. Interpret an unexpected status

Status 2 means the ordering check failed. Review the spelling and order of each neighbouring pair. Status 1 means an earlier keyword was not accounted for. A status of 0 with seven printed entries is the expected result for the supplied tables.

[Worked lesson](../start/computer-to-c/lookup/18-compare-piles.md) · [Episode 259](../videos/scripts/meet-umicom/259-compare-piles.md) · [String and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse a request from a caller with an older printed guide and isolate a fault in a replacement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
