<!--
Umicom Bits2Banking
File: content/wiki/align-lines.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the extra line programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [outline-insert.h](../labs/native/score-series/outline-insert.h) · [outline-insert.c](../labs/native/score-series/outline-insert.c) | Count the matching entries from both ends independently. The matching end sets the earliest possible row and the matching beginning sets the latest. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |
| [outline-lines.h](../labs/native/score-series/outline-lines.h) · [outline-lines.c](../labs/native/score-series/outline-lines.c) | Copy each line into storage owned by the caller before taking its address. Keep the structure in scope while using those pointers. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [541. Spot an extra lesson in an outline](../start/computer-to-c/align-lines/01-one-extra-stop.md) | `gcc -std=c17 -Wall -Wextra extra-loop-number.c -o extra-loop-number` |
| [542. Count a common beginning](../start/computer-to-c/align-lines/02-front-agreement.md) | `gcc -std=c17 -Wall -Wextra outline-front.c -o outline-front` |
| [543. Compare the last entries first](../start/computer-to-c/align-lines/03-back-agreement.md) | `gcc -std=c17 -Wall -Wextra outline-back.c -o outline-back` |
| [544. Locate one extra title](../start/computer-to-c/align-lines/04-between-the-matches.md) | `gcc -std=c17 -Wall -Wextra outline-single-extra.c outline-insert.c -o outline-single-extra` |
| [545. Report two possible positions](../start/computer-to-c/align-lines/05-which-lift.md) | `gcc -std=c17 -Wall -Wextra outline-two-positions.c outline-insert.c -o outline-two-positions` |
| [546. Load repeated lines without losing them](../start/computer-to-c/align-lines/06-load-the-walk.md) | `gcc -std=c17 -Wall -Wextra outline-read-extra.c bounded.c outline-lines.c -o outline-read-extra` |
| [547. Test the first and last possible positions](../start/computer-to-c/align-lines/07-check-gap-positions.md) | `gcc -std=c17 -Wall -Wextra check-extra-line.c outline-insert.c -o check-extra-line` |
| [548. Locate one extra line in two files](../start/computer-to-c/align-lines/08-locate-gap.md) | `gcc -std=c17 -Wall -Wextra locate-outline-line.c bounded.c outline-lines.c outline-insert.c -o locate-outline-line` |

[Chapter contents](../start/computer-to-c/align-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Derive the possible range for a single extra line in two lists.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When does one extra line explain a change?

The program looks for a line you could cover in the longer list so that all remaining lines agree in order. It reads both files without changing them. It cannot tell you who edited a file, when the edit happened or which copy is correct.

## Count the matching ends

Use *m* for the number of lines in the shorter list. Count matching lines from the top and call the result *front*. Count again from the bottom and call that result *back*. Start the second count from zero even if you have already matched a line at the top.

![The matching entrance comes before the gap. The lift and ramp come after it.](../assets/illustrations/office-video/walk-between-the-matches-desk.png)

| Quantity | How to find it | Desk example without heading |
| --- | --- | --- |
| Earliest possible index | `m - back` | 3 − 2 = 1 |
| Latest possible index | `front` | 1 |
| Printed line number | Add one to the index | 2 |

A gap after *k* lines needs *k* matching lines before it and *m − k* matching lines after it. Those two stretches account for the entire shorter list. In the file exercise the matching heading adds one to both printed positions, so the desk moves to line 3.

## Choose a reply

- If the lengths agree, the lists are either identical or require a different explanation.
- If the lengths differ by more than one, setting aside a single line cannot work.
- If the earliest index exceeds the latest one, another change remains.
- If the indices agree, one position fits.
- If the earliest index is smaller, several positions fit. Give the whole range.

A blank line is a line. The short reader treats LF and CRLF alike and accepts an unterminated final line of text. It compares punctuation, spaces and letter case as supplied.

[Check four proofs](../simple-steps/check-a-visitor-list.md) · [Return to the course](../start/computer-to-c/align-lines/index.md)

-->
