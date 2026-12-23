<!--
Umicom Bits2Banking
File: content/wiki/caption-tests.md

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
| [topic-list.h](../labs/native/score-series/topic-list.h) · [topic-list.c](../labs/native/score-series/topic-list.c) | The list stores the number of entries in use. The lookup examines those entries only. Inserting a record requires a free slot and an unused lesson number. |
| [topic-diff.h](../labs/native/score-series/topic-diff.h) · [topic-diff.c](../labs/native/score-series/topic-diff.c) | Look up each expected number to count missing entries and changed titles. Reverse the lookup to count extra entries. Check the sequence separately. |
| [topic-text.h](../labs/native/score-series/topic-text.h) · [topic-text.c](../labs/native/score-series/topic-text.c) | First check the decimal digits. Then check the separator and the space available for the title, including its terminating zero. |
| [topic-file.h](../labs/native/score-series/topic-file.h) · [topic-file.c](../labs/native/score-series/topic-file.c) | Read the file into a temporary list. Replace the previous list only when every line and the final close have succeeded. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [493. Check a function against a known answer](../start/computer-to-c/caption-tests/01-one-decision.md) | `gcc -std=c17 -Wall -Wextra check-unchanged.c topic-list.c topic-diff.c -o check-unchanged` |
| [494. Test a refusal as a successful outcome](../start/computer-to-c/caption-tests/02-a-good-refusal.md) | `gcc -std=c17 -Wall -Wextra check-rejection.c topic-list.c topic-diff.c -o check-rejection` |
| [495. Run a table of five decisions](../start/computer-to-c/caption-tests/03-decision-cases.md) | `gcc -std=c17 -Wall -Wextra check-three-counts.c topic-list.c topic-diff.c -o check-three-counts` |
| [496. Shorten one title and check all three counts](../start/computer-to-c/caption-tests/04-one-word-change.md) | `gcc -std=c17 -Wall -Wextra check-title-edit.c topic-list.c topic-diff.c -o check-title-edit` |
| [497. Change only a lesson number](../start/computer-to-c/caption-tests/05-two-entrance-test.md) | `gcc -std=c17 -Wall -Wextra check-key-edit.c topic-list.c topic-diff.c -o check-key-edit` |
| [498. Exchange two entries and test the order](../start/computer-to-c/caption-tests/06-turn-the-pair.md) | `gcc -std=c17 -Wall -Wextra check-topic-swap.c topic-list.c topic-diff.c -o check-topic-swap` |
| [499. Check a failed reload against an independent copy](../start/computer-to-c/caption-tests/07-refuse-and-keep.md) | `gcc -std=c17 -Wall -Wextra check-failed-reload.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o check-failed-reload` |
| [500. Run five course file checks together](../start/computer-to-c/caption-tests/08-caption-checks.md) | `gcc -std=c17 -Wall -Wextra outline-suite.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o outline-suite` |

[Chapter contents](../start/computer-to-c/caption-tests/index.md)

<!-- The original description is retained with the earlier lesson below.

Interpret test reports and distinguish a failed prediction from an expected refusal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a caption test result

![An order can be refused while the check passes](../assets/illustrations/office-video/test-a-good-refusal-desk.png)

A **prediction** is what you expect to happen. A **result** is what the function actually returned. A **failure** means they disagree, or the example could not be prepared.

| On screen | First thing to check |
| --- | --- |
| PASS on a reply you would refuse | Read the prediction. The test may expect a refusal. |
| Expected and Received differ | Read the counts from left to right. They mean missing, extra and changed wording. |
| A fourth value appears | It is 1 only if every record and its position agree. |
| Could not prepare pictures | The test could not set up its inputs. The comparison has not run. |
| Check file access | Check the filename and current directory. The file may be missing. |
| Repeated number on line 4 | The sample deliberately uses 44 twice. Count the heading as line 1. |

## Where to look next

- If the counts look right but the decision is wrong, [check the decision](../start/computer-to-c/caption-tests/03-decision-cases.md).
- If only the words differ, [compare two small albums](../start/computer-to-c/caption-tests/04-one-word-change.md).
- If a replacement failed, [check what stayed in memory](../start/computer-to-c/caption-tests/07-refuse-and-keep.md).

[Add a case of your own](../simple-steps/test-the-caption-checker.md)

-->
