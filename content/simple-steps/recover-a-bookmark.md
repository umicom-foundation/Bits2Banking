<!--
Umicom Bits2Banking
File: content/simple-steps/recover-a-bookmark.md

PURPOSE:
Practise the checks taught in move-selection.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a C statement through an edit

Open the two listings side by side. Find the input check and the division in each. Can one rule for changing the line number work for both?

## 1. Set up the comparison

Main program · [move-selection.c](../labs/native/score-series/move-selection.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [source-mark.h](../labs/native/score-series/source-mark.h) and [source-mark.c](../labs/native/score-series/source-mark.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt) · [average-after.txt](../labs/native/score-series/average-after.txt)

Use the [practice folder](../start/computer-to-c/bookmarks/00-files.md). Turn on line numbers in your editor. Keep the line after the header blank in both copies. In the revised copy find the extra empty line just before the sum.

## 2. Try one line above the edit and one below it

Choose your terminal. Stop if the compiler reports an error. Each run takes a number from the original listing.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra move-selection.c bounded.c listing.c line-choice.c source-mark.c -o move-selection.exe
.\move-selection.exe 7
$LASTEXITCODE
.\move-selection.exe 10
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra move-selection.c bounded.c listing.c line-choice.c source-mark.c -o move-selection
./move-selection 7
echo $?
./move-selection 10
echo $?
```

![Compare both sides of the edit](../assets/illustrations/c-workshop/score-series/mark-12-result.svg)

## 3. Check both statements

1. Read the text after `7 -> 7`. You should see the call to `scanf` inside the condition.
2. Compare `10 -> 11` with the line containing `average = d / 3.0;`. Check the division on both sides.
3. Repeat with `2`. The program returns 1 without printing a match. Both versions have an empty second line, and the program refuses to save empty text as a mark.

A status of 2 asks you to check the number of arguments and the two files. If the division alone fails, compare the leading spaces in the two listings. This search includes them.

[Worked lesson](../start/computer-to-c/bookmarks/12-move-a-bookmark.md) · [Episode 284](../videos/scripts/meet-umicom/284-move-a-bookmark.md) · [Source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Recover an old page-only bookmark and use a second guide to check it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover a bookmark from a page number

A caller asks for the photograph on page 5 of the first edition. You have a revised copy. Open the [two lists](../start/computer-to-c/bookmarks/00-files.md#receptioncsv) and keep the column headings visible.

## 1. Find the number on paper

1. Start below `id,title` in the original. Count down five photographs. You should reach `42,lift`.
2. Cover the page number. Look only for 42 in the revised list. Count the photographs from the top again.
3. Read the revised page 5 as well. It shows 44, Lift lobby. If your answer was 5, you followed the page instead of the photograph.

## 2. Ask the program

Compile [Move a bookmark](../start/computer-to-c/bookmarks/12-move-a-bookmark.md). Stay in the same folder. Leave the source files alone and change only the argument.

**PowerShell**

```powershell
.\move-a-bookmark.exe 5
```

**Ubuntu Bash**

```bash
./move-a-bookmark 5
```

Read the three lines from the top. The picture number stays the same.

```text
Picture 42
Before  5  lift
Now     4  lift
```

## 3. Check a second request

Try page 4. Which two details change? Compare your answer with the bookmarks below.

![Photo 17 changes page and caption in the revised guide](../assets/illustrations/office-video/bookmark-move-a-bookmark-result.png)

If the caller cannot identify the original edition, ask for the number on the original print. A page by itself cannot identify the same photograph in every book.

[Practise a longer route](read-a-photo-route.md) · [Course contents](../start/computer-to-c/bookmarks/index.md)

-->
