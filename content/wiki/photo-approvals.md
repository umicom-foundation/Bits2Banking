<!--
Umicom Bits2Banking
File: content/wiki/photo-approvals.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the file comparison programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [topic-list.h](../labs/native/score-series/topic-list.h) · [topic-list.c](../labs/native/score-series/topic-list.c) | The list stores the number of entries in use. The lookup examines those entries only. Inserting a record requires a free slot and an unused lesson number. |
| [topic-text.h](../labs/native/score-series/topic-text.h) · [topic-text.c](../labs/native/score-series/topic-text.c) | First check the decimal digits. Then check the separator and the space available for the title, including its terminating zero. |
| [topic-file.h](../labs/native/score-series/topic-file.h) · [topic-file.c](../labs/native/score-series/topic-file.c) | Read the file into a temporary list. Replace the previous list only when every line and the final close have succeeded. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer. |
| [topic-diff.h](../labs/native/score-series/topic-diff.h) · [topic-diff.c](../labs/native/score-series/topic-diff.c) | Look up each expected number to count missing entries and changed titles. Reverse the lookup to count extra entries. Check the sequence separately. |
| [topic-export.h](../labs/native/score-series/topic-export.h) · [topic-export.c](../labs/native/score-series/topic-export.c) | The writer uses the order in memory and creates a new file. Check both the write and the close before relying on its contents. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [485. Read a reference and a second file](../start/computer-to-c/photo-approvals/01-read-the-note.md) | `gcc -std=c17 -Wall -Wextra read-reference.c topic-list.c topic-text.c topic-file.c bounded.c -o read-reference` |
| [486. Count the positions that differ](../start/computer-to-c/photo-approvals/02-compare-lists.md) | `gcc -std=c17 -Wall -Wextra position-count.c topic-list.c topic-text.c topic-file.c bounded.c -o position-count` |
| [487. Separate a missing lesson from a changed title](../start/computer-to-c/photo-approvals/03-check-the-words.md) | `gcc -std=c17 -Wall -Wextra missing-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o missing-topic` |
| [488. Look for entries found only in the second file](../start/computer-to-c/photo-approvals/04-extra-prints.md) | `gcc -std=c17 -Wall -Wextra extra-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o extra-topic` |
| [489. Return three counts from one comparison](../start/computer-to-c/photo-approvals/05-approved-set.md) | `gcc -std=c17 -Wall -Wextra count-changes.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o count-changes` |
| [490. Check the current list after a failed reload](../start/computer-to-c/photo-approvals/06-last-good-list.md) | `gcc -std=c17 -Wall -Wextra keep-reference.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o keep-reference` |
| [491. Save a different order with the same titles](../start/computer-to-c/photo-approvals/07-export-captions.md) | `gcc -std=c17 -Wall -Wextra export-outline.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o export-outline` |
| [492. Reopen the saved list and check the requested order](../start/computer-to-c/photo-approvals/08-verify-export.md) | `gcc -std=c17 -Wall -Wextra verify-exported-topics.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o verify-exported-topics` |

[Chapter contents](../start/computer-to-c/photo-approvals/index.md)

<!-- The original description is retained with the earlier lesson below.

Choose which order and comparison a photo list needs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Comparing a pair of photo lists

A **record** is the photo number and its caption. A **position** is where that record appears in a particular list. A record can move without its contents changing.

| Question | C function | What to check |
| --- | --- | --- |
| Could we read the file? | `load_album` | The heading, fields, unique numbers and a complete read. |
| Where is this picture? | `album_find` | A matching number gives a pointer into that album. |
| Which details differ? | `check_labels` | Count missing numbers, extras and changes of wording. |
| Do the labels agree? | `labels_agree` | All three counts are zero. Order may differ. |
| Are they in the same order? | `same_album` | Each position must have the same number and title. |

![Check the numbers before saving. Compare positions after reading back.](../assets/illustrations/office-video/approval-verify-export-desk.png)

## How to read the sample files

The first line is `id,title`. Use numbers 1 to 999 without leading zeroes. A title holds 1 to 11 printable ASCII characters with no leading or trailing space. The sample reader accepts a quoted title with a comma inside it. A pair of double quotes inside a quoted title represents one quote. A title cannot extend onto another line.

If the file reader reports a repeated number, check that line and the earlier occurrence against the actual photographs. If a new file fails to load, check the name of the album still in memory. Look up a picture again after a successful replacement.

[Read the note](../start/computer-to-c/photo-approvals/01-read-the-note.md) · [Review a reply](../simple-steps/review-the-printer-copy.md)

-->
