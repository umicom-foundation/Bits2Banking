<!--
Umicom Bits2Banking
File: content/wiki/long-lines.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the longer title programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |
| [course-line.h](../labs/native/score-series/course-line.h) · [course-line.c](../labs/native/score-series/course-line.c) | When you need another character and a terminator, request a larger block. Reuse that block until reading ends. An unsuccessful read can leave an allocation that still needs to be freed. |
| [outline-pair.h](../labs/native/score-series/outline-pair.h) · [outline-pair.c](../labs/native/score-series/outline-pair.c) | Open both files for reading and keep their positions separate. Each call to next_pair reads both sides. Check each result before using its array. Close both streams after the last read. |
| [course-duo.h](../labs/native/score-series/course-duo.h) · [course-duo.c](../labs/native/score-series/course-duo.c) | The two streams have independent line buffers. Check the result for each side before using any text. After the last pair, release both allocations together. |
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
| [517. Find the limit of a fixed array](../start/computer-to-c/long-lines/01-beyond-sixteen.md) | `gcc -std=c17 -Wall -Wextra title-limit.c bounded.c -o title-limit` |
| [518. Count bytes without keeping the line](../start/computer-to-c/long-lines/02-one-byte-forward.md) | `gcc -std=c17 -Wall -Wextra title-bytes.c -o title-bytes` |
| [519. Keep a prefix while growing a string](../start/computer-to-c/long-lines/03-count-the-caption.md) | `gcc -std=c17 -Wall -Wextra title-grow.c -o title-grow` |
| [520. Reuse memory for several titles](../start/computer-to-c/long-lines/04-widest-print.md) | `gcc -std=c17 -Wall -Wextra title-longest.c course-line.c -o title-longest` |
| [521. Inspect one byte by column](../start/computer-to-c/long-lines/05-column-on-demand.md) | `gcc -std=c17 -Wall -Wextra title-mark.c course-line.c -o title-mark` |
| [522. Find a change beyond the old limit](../start/computer-to-c/long-lines/06-two-long-captions.md) | `gcc -std=c17 -Wall -Wextra title-case.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-case` |
| [523. Locate the missing end of a title](../start/computer-to-c/long-lines/07-hold-the-short-side.md) | `gcc -std=c17 -Wall -Wextra title-prefix-size.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-prefix-size` |
| [524. Count lines left on either side](../start/computer-to-c/long-lines/08-two-more-prints.md) | `gcc -std=c17 -Wall -Wextra title-tail.c bounded.c outline-pair.c course-line.c course-duo.c -o title-tail` |
| [525. Keep the last byte before EOF](../start/computer-to-c/long-lines/09-last-letter.md) | `gcc -std=c17 -Wall -Wextra title-final-byte.c course-line.c -o title-final-byte` |
| [526. Choose whether line endings matter](../start/computer-to-c/long-lines/10-ending-policy.md) | `gcc -std=c17 -Wall -Wextra title-endings.c course-line.c course-duo.c -o title-endings` |
| [527. Count changed lines once](../start/computer-to-c/long-lines/11-all-corrections.md) | `gcc -std=c17 -Wall -Wextra title-changes.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-changes` |
| [528. Report every changed line from the terminal](../start/computer-to-c/long-lines/12-review-lines.md) | `gcc -std=c17 -Wall -Wextra title-report.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-report` |

[Chapter contents](../start/computer-to-c/long-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Choose the comparison rule and read a report for files with different lengths.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What a line report tells you

Use `compare-lines` to find the first change in a short print list. Use `review-lines` to check longer captions and list the first change on **each** affected line.

| Question | Short reader | Long reader |
| --- | --- | --- |
| How much text does it hold? | Up to 16 printable bytes on each side | Current readings, counters and the first difference |
| Does a blank line count? | Yes | Yes |
| Are LF and CRLF equivalent? | Yes | Yes |
| Does it notice a missing final newline after text? | No | Yes |
| What happens after a difference? | Stop | Finish both lines and continue |

The long reader has no fixed line buffer. Its line and column numbers must fit in `size_t`. Both programs accept printable ASCII and the line endings shown above. A tab, a lone carriage return, an embedded zero or a byte above 126 falls outside the exercise. A word containing accented letters may need several bytes. These programs cannot tell you its printed width.

## Read a position

A column starts at 1. When one line is shorter, the column points to the first character missing on that side. If only the ending differs, the column follows the last printed character. If a whole line has no partner, the column is 1.

![Two lines waiting for their partners at the end of the file](../assets/illustrations/office-video/proofs-two-more-prints-desk.png)

## Why did a single insertion affect several lines?

Write one caption per line for East, Lift and Ramp. On the other sheet put Lobby between East and Lift. Compare down the page without moving the sheets.

| Position | Original | Copy | Answer |
| --- | --- | --- | --- |
| 1 | East | East | Same |
| 2 | Lift | Lobby | Text differs |
| 3 | Ramp | Lift | Text differs |
| 4 | End | Ramp | Copy only |

One insertion affected three positions. The program keeps the sheets level. It cannot infer the edit that produced them. To check whether a photo is present regardless of its line, [look up its number](../start/computer-to-c/match-photos/04-find-one-print.md).

[Check a proof](../simple-steps/check-a-long-proof.md) · [Long caption lessons](../start/computer-to-c/long-lines/index.md)

-->
