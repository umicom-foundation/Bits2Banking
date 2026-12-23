<!--
Umicom Bits2Banking
File: content/wiki/compare-lines.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the line comparison programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |
| [outline-pair.h](../labs/native/score-series/outline-pair.h) · [outline-pair.c](../labs/native/score-series/outline-pair.c) | Open both files for reading and keep their positions separate. Each call to next_pair reads both sides. Check each result before using its array. Close both streams after the last read. |
| [outline-column.h](../labs/native/score-series/outline-column.h) · [outline-column.c](../labs/native/score-series/outline-column.c) | Compare the text from index zero. Stop at a different byte or a common terminator. Return a column starting at one for differences and reserve zero for equal text. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [501. Compare two complete lines](../start/computer-to-c/compare-lines/01-which-line.md) | `gcc -std=c17 -Wall -Wextra outline-literal.c -o outline-literal` |
| [502. Open two files for reading](../start/computer-to-c/compare-lines/02-open-the-pair.md) | `gcc -std=c17 -Wall -Wextra outline-streams.c -o outline-streams` |
| [503. Read the first line with fgets](../start/computer-to-c/compare-lines/03-read-the-heading.md) | `gcc -std=c17 -Wall -Wextra outline-first.c -o outline-first` |
| [504. Read a line in two pieces](../start/computer-to-c/compare-lines/04-half-a-heading.md) | `gcc -std=c17 -Wall -Wextra outline-pieces.c -o outline-pieces` |
| [505. Count complete lines](../start/computer-to-c/compare-lines/05-count-whole-lines.md) | `gcc -std=c17 -Wall -Wextra outline-line-count.c bounded.c -o outline-line-count` |
| [506. Read a pair of lines](../start/computer-to-c/compare-lines/06-read-in-pairs.md) | `gcc -std=c17 -Wall -Wextra outline-first-pair.c bounded.c outline-pair.c -o outline-first-pair` |
| [507. Stop at the first changed line](../start/computer-to-c/compare-lines/07-first-changed-line.md) | `gcc -std=c17 -Wall -Wextra outline-first-change.c bounded.c outline-pair.c -o outline-first-change` |
| [508. Find the shorter file](../start/computer-to-c/compare-lines/08-a-shorter-copy.md) | `gcc -std=c17 -Wall -Wextra outline-first-end.c bounded.c outline-pair.c -o outline-first-end` |
| [509. Distinguish a blank line from the end](../start/computer-to-c/compare-lines/09-an-empty-line.md) | `gcc -std=c17 -Wall -Wextra outline-blank.c bounded.c -o outline-blank` |
| [510. Check both read results](../start/computer-to-c/compare-lines/10-paired-read-results.md) | `gcc -std=c17 -Wall -Wextra outline-states.c bounded.c outline-pair.c -o outline-states` |
| [511. Find the first different byte](../start/computer-to-c/compare-lines/11-point-to-the-column.md) | `gcc -std=c17 -Wall -Wextra outline-column-number.c outline-column.c -o outline-column-number` |
| [512. Make an extra space visible](../start/computer-to-c/compare-lines/12-a-space-apart.md) | `gcc -std=c17 -Wall -Wextra outline-space.c outline-column.c -o outline-space` |
| [513. Show where a shorter line ends](../start/computer-to-c/compare-lines/13-a-line-ends.md) | `gcc -std=c17 -Wall -Wextra outline-prefix.c outline-column.c -o outline-prefix` |
| [514. Trace a shift after a blank line](../start/computer-to-c/compare-lines/14-out-of-step.md) | `gcc -std=c17 -Wall -Wextra outline-shift.c bounded.c outline-pair.c -o outline-shift` |
| [515. Locate a line that exceeds the limit](../start/computer-to-c/compare-lines/15-which-input.md) | `gcc -std=c17 -Wall -Wextra outline-read-limit.c bounded.c -o outline-read-limit` |
| [516. Compare two files from the terminal](../start/computer-to-c/compare-lines/16-compare-lines.md) | `gcc -std=c17 -Wall -Wextra outline-compare-text.c bounded.c outline-pair.c outline-column.c -o outline-compare-text` |

[Chapter contents](../start/computer-to-c/compare-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain line numbers, columns and read results for the short file comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reading a line comparison

Line numbers include the heading. Column numbers start at 1 and count the photo number and comma as well as the caption.

![Counting columns up to the first difference](../assets/illustrations/office-video/line-point-to-the-column-desk.png)

## What did each reader find?

`read_row` returns a result for one file. `next_lines` looks at both results before comparing any text. Use the first row of the table that applies.

| Original | Copy | What to report |
| --- | --- | --- |
| Either read failed or the line is invalid | Any result on the other side | Explain the problem. No conclusion about the two lines is possible. |
| End | End | The comparison is finished. |
| Complete line | End | Only the original has this line. |
| End | Complete line | Only the copy has this line. |
| Complete line | Complete line | If `strcmp` returns zero, continue. Otherwise find the first differing column. |

A blank line is a complete line with no characters before its ending. An empty file contains no lines at all. If the first input is empty and the other has one blank line, the second has an extra line.

## What counts as the same?

The short reader accepts up to 16 printable ASCII characters per line. It treats LF and CR followed by LF as the same ending. A final line with text can end at the end of the file. A tab, a zero byte, a lone carriage return or a longer line needs a different reader. All spaces count, even at the end. The program compares text. It does not interpret quotation marks as a spreadsheet would.

## From an index to a column

In `30,Left` the letter e has index 4. Count from zero in the array and from one when giving a person directions. With an index of 4 each expression below gives 5.

| Language | Add one to the index |
| --- | --- |
| Pseudocode | `column ← index + 1` |
| C | `int column = index + 1;` |
| Java | `int column = index + 1;` |
| Umicom C | `int column = index + 1;` |
| Python | `column = index + 1` |
| RISC-V assembly | `addi a1, a0, 1` with the index in `a0` and the result in `a1` |

For two equal strings `changed_column` returns zero. That value cannot be confused with the first printed column.

[Practise with two copies](../simple-steps/compare-two-copies.md) · [Course contents](../start/computer-to-c/compare-lines/index.md)

-->
