<!--
Umicom Bits2Banking
File: content/wiki/two-words.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the word search programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [message-words.h](../labs/native/score-series/message-words.h) · [message-words.c](../labs/native/score-series/message-words.c) | Read take_word first. It copies one word at a time into a small array. Then see where read_words checks that the two words differ. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it has too many characters. Check the reply before using the string. |
| [listing.h](../labs/native/score-series/listing.h) · [listing.c](../labs/native/score-series/listing.c) | Each row stores one source line. Look at line_at to see why source line 11 is stored at index 10. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [393. Compare a phrase with two separate words](../start/computer-to-c/two-words/01-word-order.md) | `gcc -std=c17 -Wall -Wextra message-order.c -o message-order` |
| [394. Tell a whole word from a fragment](../start/computer-to-c/two-words/02-sign-or-design.md) | `gcc -std=c17 -Wall -Wextra message-boundary.c -o message-boundary` |
| [395. Keep both searches on one line](../start/computer-to-c/two-words/03-one-label.md) | `gcc -std=c17 -Wall -Wextra message-rows.c -o message-rows` |
| [396. Read two parts of a request without changing it](../start/computer-to-c/two-words/04-split-a-copy.md) | `gcc -std=c17 -Wall -Wextra split-request.c -o split-request` |
| [397. Accept exactly two different words](../start/computer-to-c/two-words/05-two-different-words.md) | `gcc -std=c17 -Wall -Wextra check-two-words.c message-words.c -o check-two-words` |
| [398. Leave space for the terminating zero](../start/computer-to-c/two-words/06-first-word-box.md) | `gcc -std=c17 -Wall -Wextra word-capacity.c message-words.c -o word-capacity` |
| [399. Test complete words in each message](../start/computer-to-c/two-words/07-same-photo-trap.md) | `gcc -std=c17 -Wall -Wextra both-on-one-line.c message-words.c -o both-on-one-line` |
| [400. Open a print statement using two words](../start/computer-to-c/two-words/08-find-the-sign.md) | `gcc -std=c17 -Wall -Wextra find-message.c message-words.c bounded.c listing.c -o find-message` |

[Chapter contents](../start/computer-to-c/two-words/index.md)

<!-- The original description is retained with the earlier lesson below.

Identify the differences between phrase search and two-word search.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Phrase or two words?

Use [the original viewer](../start/computer-to-c/partial-names/40-search-the-guide.md) for one piece of text. Use [the two-word exercise](../start/computer-to-c/two-words/08-find-the-sign.md) when the order is uncertain. Each program has its own practice list and keyboard commands.

| In the two-word exercise | What happens |
| --- | --- |
| `sign east` | Finds `east [sign]` |
| `EAST  sign` | Finds `[east] sign` |
| `east design` | Finds the drawing labelled east design |
| `east ign` | No matches. The letters ign are only part of a word. |
| `sign sign` | Asks for two different words |
| `#1` | Opens the first listed page, provided there is a current result |
| Empty line | Ends the session |

The program accepts up to 16 printable ASCII characters on a line. The cleaned request can use 12 letters, digits and spaces in total. The helper removes outside spaces, reduces each internal gap to one space and converts English capitals to lowercase. A second gap means there are too many words.

When you ask for `east sign`, both words have to appear on a single label. If one label says `east door` and another says `new sign`, their photo numbers can agree even though neither label answers the question.

[Practise with two notes](../simple-steps/search-the-envelope.md) · [See the C code](../start/computer-to-c/two-words/00-files.md#word-pairc)

-->
