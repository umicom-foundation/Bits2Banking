<!--
Umicom Bits2Banking
File: content/simple-steps/choose-a-bookmark.md

PURPOSE:
Practise the checks taught in view-by-fragment.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the statement that displays the average

The average program calls `printf` twice. Use a short search to open the result, then compare the statement with the prompt.

## 1. Prepare the files

Follow [the setup instructions](../start/computer-to-c/partial-names/00-files.md). Save the files below together in your practice folder. Use the original text of the program, including the blank line after the include directive.

Main program · [view-by-fragment.c](../labs/native/score-series/view-by-fragment.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [line-names.h](../labs/native/score-series/line-names.h) and [line-names.c](../labs/native/score-series/line-names.c) · [read-binding.h](../labs/native/score-series/read-binding.h) and [read-binding.c](../labs/native/score-series/read-binding.c) · [name-file.h](../labs/native/score-series/name-file.h) and [name-file.c](../labs/native/score-series/name-file.c) · [search-key.h](../labs/native/score-series/search-key.h) and [search-key.c](../labs/native/score-series/search-key.c) · [label-matches.h](../labs/native/score-series/label-matches.h) and [label-matches.c](../labs/native/score-series/label-matches.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt) · [statement-names.txt](../labs/native/score-series/statement-names.txt)

Open `statement-names.txt`. Read the four names under the filename. The letters `put` occur in two of them. Write down their line numbers before continuing.

## 2. Build the viewer

Run the first command. If the compiler reports a problem, correct it before running the second command. [Check the file list and common diagnostics](../wiki/partial-names.md).

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra view-by-fragment.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c search-key.c label-matches.c -o view-by-fragment.exe
.\view-by-fragment.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra view-by-fragment.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c search-key.c label-matches.c -o view-by-fragment
./view-by-fragment
```

## 3. Choose a statement

1. Wait for `/letters  #row  line  q`. Enter `/put` and press Enter.
2. Check that the first result is `input` on line 7. The second is `output` on line 11.
3. Enter `#2` in the running program. Look for `The average is` in the displayed line. You are reading the C source. The program that calculates the average has not run.
4. Type `/sum`. None of the four saved names contains `sum`. Try `#2` again. You should see `Invalid row` because the earlier results are gone.
5. Enter `6`. Which words does this call to `printf` display? Type `q` and press Enter to finish.

![Check the line and clear the menu](../assets/illustrations/c-workshop/score-series/fragment-40-result.svg)

## 4. Check your result

If you got a blank line instead of the statement, check whether you entered `2` instead of `#2`. Line 2 of the original file is empty. If you see `Check row 1`, compare the first row in `statement-names.txt` with the exact spelling of `average-before.txt`. Save the list as plain text in UTF-8 without a byte order mark.

Search again with `/av`. There should be one entry. Select `#1` and check that line 10 divides the sum by 3.0. Finish with `q`.

[Worked lesson](../start/computer-to-c/partial-names/40-search-the-guide.md) · [Episode 392](../videos/scripts/meet-umicom/392-search-the-guide.md) · [Partial name searches](../start/computer-to-c/partial-names/index.md)

<!-- The original description is retained with the earlier lesson below.

Practise choosing a photograph and returning to it using the keyboard.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two photographs from the keyboard

A new sign is due to go up. You have a photograph taken outside and a second taken inside the lobby. You want the number of the outside picture to send to the photographer.

1. Follow [the viewer lesson](../start/computer-to-c/partial-names/40-search-the-guide.md) to compile and start `search-the-guide`. Leave the terminal open.
2. Type `:ea` and press Enter. The colon asks for names that **start** with the next letters. Find the two names that start with ea.
3. Read the line containing `entry`. Look at both numbers. On this list 1 is the row and 8 is the photo number.
4. Type `#1` and press Enter. You should see `Page 1  East entry`. Keep that number 8 beside you.

![The first row leads to photo 8 and the second to 44](../assets/illustrations/office-video/find-search-the-guide-desk.png)

## Find the view from inside

1. Type `/obb`. The slash means those letters can be anywhere. You should see `1  east l[obb]y  44`.
2. Type `#1` again. This time you should see `Page 5  Lift lobby`. Your bookmark is called east lobby. The photograph has a different caption.
3. Type `b` to go back. Look for `East entry` again. Type `f` to move forward and check the lobby once more.
4. Type `b` and press Enter. Now press Enter on an empty line. The closing message should read `Last photo 8`.

## If the result surprises you

If you see `No photo in this guide` after typing `1`, put a hash in front of the row number. If the viewer asks you to search first, repeat `:ea` before choosing. If you cannot see two names, check that you used the copy of `visit-names.txt` in [the setup lesson](../start/computer-to-c/partial-names/00-files.md).

## Try another route

Start the viewer again. Find the side ramp by typing a single complete word with an equals sign. Before you choose, write down the photo number from the right-hand column. Does the closing message give the same number?

**Check your answer.** `=ramp` finds `side [ramp]`. Choose `#1` and finish on a blank line. The last photo should be 21.

[Command list](../wiki/partial-names.md) · [All the examples](../start/computer-to-c/partial-names/index.md)

[Find the same print from two notes](../start/computer-to-c/two-words/index.md) when the words are in a different order.

-->
