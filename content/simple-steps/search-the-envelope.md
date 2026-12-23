<!--
Umicom Bits2Banking
File: content/simple-steps/search-the-envelope.md

PURPOSE:
Practise the checks taught in find-message.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a print statement using two words

The average program prints a question and a result. Suppose you remember the words `is` and `average`. Can you find the line that prints them even if you enter them in that order?

## 1. Find the two messages

1. [Prepare your practice folder](../start/computer-to-c/two-words/00-files.md). Open `average-before.txt` in the editor and turn on line numbers.
2. On line 6 underline `Enter three numbers`. On line 11 underline `The average is`.
3. Look at the table called `messages` in the main program below. It contains the words and the line number of each message. The program searches that small table and checks the corresponding line in the file. It cannot discover new messages in other programs.

Main program · [find-message.c](../labs/native/score-series/find-message.c)

Save these supporting files in the same folder. [message-words.h](../labs/native/score-series/message-words.h) and [message-words.c](../labs/native/score-series/message-words.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt)

## 2. Run one search

Save all the files above in the same folder. Open your terminal there. Run the compiler command first. If GCC reports an error, check the [file list](../wiki/two-words.md) before going further.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find-message.c message-words.c bounded.c listing.c -o find-message.exe
.\find-message.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find-message.c message-words.c bounded.c listing.c -o find-message
./find-message
```

Wait for `Enter two words`. Type `is average` and press Enter. Look at the number on the left of the result, then compare the rest of the line with your editor.

![Read the statement on line eleven](../assets/illustrations/c-workshop/score-series/prompt-words-08-result.svg)

## 3. Check what counts as a match

Run the second command again for each row. Enter only the two words in the first column.

| Type | Look for | Why |
| --- | --- | --- |
| `numbers three` | Line 6 | The order can change. |
| `three average` | `No matching message` | Each word belongs to a different message. |
| `age is` | `No matching message` | The three letters at the end of `average` do not make a separate word. |
| `three THREE` | `Use two different words` | Both words become `three` after conversion to lowercase. |

If you see `Check average-before.txt`, check the filename and the terminal folder. If you see `Check the original listing`, compare the selected line with the text in the setup lesson. An extra blank line can change the line numbers.

[Worked lesson](../start/computer-to-c/two-words/08-find-the-sign.md) · [Episode 400](../videos/scripts/meet-umicom/400-find-the-sign.md) · [Chapter contents](../start/computer-to-c/two-words/index.md)

<!-- The original description is retained with the earlier lesson below.

Use a two-word search to identify the same photograph from two envelopes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the print from two handwritten notes

One envelope says `inside sign`. Another says `SIGN INSIDE`. Use the [two-word viewer](../start/computer-to-c/two-words/08-find-the-sign.md) to decide whether you need one print or two.

1. Put `signs.txt` and `revised.csv` in your practice folder. Start `find-the-sign` from that folder.
2. Enter `inside sign`. The list should show `sign [inside]`. Write down the number at the right.
3. Enter `#1`. Read the page number and the caption. In this guide you should see `Page 5  Lift lobby`.
4. Now enter `SIGN INSIDE`. Compare the number with your first note. The brackets have moved to sign.
5. Enter `#1` again. Check that the page and caption agree. Press Enter on a blank line to finish.

Both notes point to photo 44. If you get a message asking for two words, check that you left a space between them. If you see `Type a positive number`, put the digits straight after the hash.

## A second pair

Try `sign west` and `sign east`. Before opening the pictures, explain why a match on sign alone would leave you with several possibilities. Use the printed photo numbers to check your answer. West is 12 and east is 8.

[Review the search rules](../wiki/two-words.md) · [Return to the examples](../start/computer-to-c/two-words/index.md)

[Read the date on an envelope](../start/computer-to-c/photo-dates/index.md) when the same name appears on two prints.

-->
