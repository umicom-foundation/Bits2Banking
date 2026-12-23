<!--
Umicom Bits2Banking
File: content/wiki/line-tests.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the comparison test programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [outline-column.h](../labs/native/score-series/outline-column.h) · [outline-column.c](../labs/native/score-series/outline-column.c) | Compare the text from index zero. Stop at a different byte or a common terminator. Return a column starting at one for differences and reserve zero for equal text. |
| [course-sample.h](../labs/native/score-series/course-sample.h) · [course-sample.c](../labs/native/score-series/course-sample.c) | Supply the number of bytes to write. The helper opens a temporary stream and returns to the start after writing. Close the stream when the check is complete. |
| [course-line.h](../labs/native/score-series/course-line.h) · [course-line.c](../labs/native/score-series/course-line.c) | When you need another character and a terminator, request a larger block. Reuse that block until reading ends. An unsuccessful read can leave an allocation that still needs to be freed. |
| [course-duo.h](../labs/native/score-series/course-duo.h) · [course-duo.c](../labs/native/score-series/course-duo.c) | The two streams have independent line buffers. Check the result for each side before using any text. After the last pair, release both allocations together. |
| [course-expect.h](../labs/native/score-series/course-expect.h) · [course-expect.c](../labs/native/score-series/course-expect.c) | Check one complete line, the presence of its ending and the absence of another line. Return a different status for an unexpected result and a stream problem. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [529. Test a difference you expect](../start/computer-to-c/line-tests/01-expected-change.md) | `gcc -std=c17 -Wall -Wextra check-outline-case.c outline-column.c -o check-outline-case` |
| [530. Check the exact byte column](../start/computer-to-c/line-tests/02-check-the-column.md) | `gcc -std=c17 -Wall -Wextra check-loop-column.c outline-column.c -o check-loop-column` |
| [531. Test empty input and a blank line](../start/computer-to-c/line-tests/03-blank-against-empty.md) | `gcc -std=c17 -Wall -Wextra check-no-title.c course-sample.c course-line.c -o check-no-title` |
| [532. Read the title after a blank line](../start/computer-to-c/line-tests/04-after-the-gap.md) | `gcc -std=c17 -Wall -Wextra check-next-title.c course-sample.c course-line.c -o check-next-title` |
| [533. Put expected results in a table](../start/computer-to-c/line-tests/05-proof-expectations.md) | `gcc -std=c17 -Wall -Wextra check-title-table.c outline-column.c -o check-title-table` |
| [534. Reverse the order of the strings](../start/computer-to-c/line-tests/06-reverse-the-proof.md) | `gcc -std=c17 -Wall -Wextra check-both-orders.c outline-column.c -o check-both-orders` |
| [535. Compare a tab with a space](../start/computer-to-c/line-tests/07-tab-at-the-desk.md) | `gcc -std=c17 -Wall -Wextra check-tab-byte.c outline-column.c -o check-tab-byte` |
| [536. Put a zero byte inside the input](../start/computer-to-c/line-tests/08-inside-the-string.md) | `gcc -std=c17 -Wall -Wextra check-zero-byte.c course-line.c course-sample.c -o check-zero-byte` |
| [537. Keep checking after a difference](../start/computer-to-c/line-tests/09-read-past-a-change.md) | `gcc -std=c17 -Wall -Wextra check-scan-continues.c course-line.c course-duo.c course-sample.c outline-column.c -o check-scan-continues` |
| [538. Check a change at column 74](../start/computer-to-c/line-tests/10-far-column.md) | `gcc -std=c17 -Wall -Wextra check-late-byte.c course-line.c course-duo.c course-sample.c outline-column.c -o check-late-byte` |
| [539. Test three ways a line can end](../start/computer-to-c/line-tests/11-endings-table.md) | `gcc -std=c17 -Wall -Wextra check-title-ending.c course-line.c course-sample.c course-expect.c -o check-title-ending` |
| [540. Run seven named regression checks](../start/computer-to-c/line-tests/12-proof-suite.md) | `gcc -std=c17 -Wall -Wextra check-outline-regression.c course-line.c course-sample.c course-expect.c outline-column.c -o check-outline-regression` |

[Chapter contents](../start/computer-to-c/line-tests/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain the outcome of the C comparison exercises and their repeatable checks.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a comparison test result

When a check fails, start with its name. Find the two sample strings and the prediction for that name. Count from 1 in the line itself. If you see column 0 in the prediction, it means you expected no difference.

![A test that predicted column 4 and received column 5](../assets/illustrations/office-video/checks-check-the-column-result.png)

## Which program did you run?

| Status | `review-lines` with filenames | `proof-suite` with built-in samples |
| --- | --- | --- |
| 0 | All lines agree under the chosen rules | Every case gave the expected answer |
| 1 | At least one position differs | At least one prediction failed |
| 2 | The comparison or report could not finish | The checks could not finish |

## What did you ask the helper to do?

| Prediction | When to use it |
| --- | --- |
| `REVIEW_EQUAL` | Both lines agree. Use column 0. |
| `REVIEW_TEXT` | A character differs or one line is shorter. Give the first affected column. |
| `REVIEW_LEFT` or `REVIEW_RIGHT` | Only that side has another line. Use column 1. |
| `REVIEW_ENDING` | Both texts agree but only one has the final break. Give the position after the last character. |
| `REVIEW_FAILURE` | An unsupported byte should stop the reader at a known column. Make this the last prediction. |

The helper makes one extra request after the predicted lines unless a format rejection has already stopped the reader. It expects `REVIEW_END`. A genuine read error cannot stand in for a deliberate rejection.

## What if the test itself is wrong?

Read the two inputs without looking at the code that compares them. Mark every comma, space and line ending. Check which side is the original. If you change the expected answer, explain what you saw on paper that justifies it. A green result by itself cannot tell you whether you asked the right question.

[Add a seventh case](../simple-steps/add-a-proof-check.md) · [Course contents](../start/computer-to-c/line-tests/index.md)

-->
