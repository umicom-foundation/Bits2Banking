<!--
Umicom Bits2Banking
File: content/wiki/match-photos.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the lookup programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [topic-list.h](../labs/native/score-series/topic-list.h) · [topic-list.c](../labs/native/score-series/topic-list.c) | The list stores the number of entries in use. The lookup examines those entries only. Inserting a record requires a free slot and an unused lesson number. |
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
| [461. Read a lesson number from the C outline](../start/computer-to-c/match-photos/01-number-on-the-back.md) | `gcc -std=c17 -Wall -Wextra topic-key.c -o topic-key` |
| [462. Put the number and title in a structure](../start/computer-to-c/match-photos/02-caption-card.md) | `gcc -std=c17 -Wall -Wextra topic-pair.c -o topic-pair` |
| [463. Distinguish a lesson number from an array index](../start/computer-to-c/match-photos/03-four-caption-cards.md) | `gcc -std=c17 -Wall -Wextra topic-index.c -o topic-index` |
| [464. Follow a linear search](../start/computer-to-c/match-photos/04-find-one-print.md) | `gcc -std=c17 -Wall -Wextra trace-topic.c topic-list.c -o trace-topic` |
| [465. Find every title containing the same text](../start/computer-to-c/match-photos/05-both-entrances.md) | `gcc -std=c17 -Wall -Wextra title-fragment.c topic-list.c -o title-fragment` |
| [466. Refuse a repeated lesson number](../start/computer-to-c/match-photos/06-conflicting-cards.md) | `gcc -std=c17 -Wall -Wextra repeat-topic.c topic-list.c -o repeat-topic` |
| [467. Use a pointer returned by a search](../start/computer-to-c/match-photos/07-borrow-a-card.md) | `gcc -std=c17 -Wall -Wextra borrow-topic.c topic-list.c -o borrow-topic` |
| [468. Read a numbered title with spaces](../start/computer-to-c/match-photos/08-album-caption.md) | `gcc -std=c17 -Wall -Wextra single-topic.c topic-list.c topic-text.c -o single-topic` |
| [469. Load four entries from the outline file](../start/computer-to-c/match-photos/09-read-the-guide.md) | `gcc -std=c17 -Wall -Wextra open-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o open-outline` |
| [470. Validate a number before looking it up](../start/computer-to-c/match-photos/10-number-request.md) | `gcc -std=c17 -Wall -Wextra check-topic-key.c topic-list.c topic-text.c -o check-topic-key` |
| [471. Look up a lesson at the keyboard](../start/computer-to-c/match-photos/11-ask-for-a-print.md) | `gcc -std=c17 -Wall -Wextra ask-topic.c bounded.c topic-list.c topic-text.c -o ask-topic` |
| [472. Compare a copy with a pointer to a row](../start/computer-to-c/match-photos/12-keep-the-caption.md) | `gcc -std=c17 -Wall -Wextra copy-topic.c topic-list.c -o copy-topic` |
| [473. Trace a match back to its file row](../start/computer-to-c/match-photos/13-trace-the-print.md) | `gcc -std=c17 -Wall -Wextra topic-position.c topic-list.c topic-text.c topic-file.c bounded.c -o topic-position` |
| [474. Measure the number and title fields](../start/computer-to-c/match-photos/14-read-one-sleeve.md) | `gcc -std=c17 -Wall -Wextra separate-topic.c topic-list.c topic-text.c -o separate-topic` |
| [475. Keep the last complete entry](../start/computer-to-c/match-photos/15-correct-a-sleeve.md) | `gcc -std=c17 -Wall -Wextra retain-topic.c topic-list.c topic-text.c -o retain-topic` |
| [476. Locate a duplicate number in a file](../start/computer-to-c/match-photos/16-two-sleeves.md) | `gcc -std=c17 -Wall -Wextra duplicate-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o duplicate-topic` |
| [477. Keep the order of the input file](../start/computer-to-c/match-photos/17-original-sheet.md) | `gcc -std=c17 -Wall -Wextra list-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o list-outline` |
| [478. Check a title against its lesson number](../start/computer-to-c/match-photos/18-compare-the-label.md) | `gcc -std=c17 -Wall -Wextra check-outline-row.c topic-list.c topic-text.c -o check-outline-row` |
| [479. Find every requested lesson that is missing](../start/computer-to-c/match-photos/19-check-the-set.md) | `gcc -std=c17 -Wall -Wextra requested-topics.c topic-list.c -o requested-topics` |
| [480. Display titles in the requested order](../start/computer-to-c/match-photos/20-caption-the-report.md) | `gcc -std=c17 -Wall -Wextra arrange-topics.c topic-list.c -o arrange-topics` |
| [481. Find two titles attached to the wrong numbers](../start/computer-to-c/match-photos/21-swapped-numbers.md) | `gcc -std=c17 -Wall -Wextra swapped-topics.c topic-list.c topic-text.c topic-file.c bounded.c -o swapped-topics` |
| [482. Locate the first difference in order](../start/computer-to-c/match-photos/22-check-the-backs.md) | `gcc -std=c17 -Wall -Wextra outline-order.c topic-list.c topic-text.c topic-file.c bounded.c -o outline-order` |
| [483. Check a complete title instead of its beginning](../start/computer-to-c/match-photos/23-approved-wording.md) | `gcc -std=c17 -Wall -Wextra exact-topic.c topic-list.c -o exact-topic` |
| [484. Verify the complete course extract](../start/computer-to-c/match-photos/24-meeting-labels.md) | `gcc -std=c17 -Wall -Wextra verify-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o verify-outline` |

[Chapter contents](../start/computer-to-c/match-photos/index.md)

<!-- The original description is retained with the earlier lesson below.

Identify the number to use at each step of a caption lookup.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which number should I use?

Take the second photograph in the meeting report. You can follow it through all four files.

| Read this | Find this | Use it for |
| --- | --- | --- |
| `desk-reference.txt` | `10:00 B 09:57 3` | The last digit points to original line 3. |
| `morning-shoot.txt` | `B 09:57` on line 3 | Check the original camera reading. |
| `sleeve-map.txt` | `B 09:57 44` on line 3 | Check both parts of the label. Take photo number 44. |
| `revised.csv` | `44,Lift lobby` on line 6 | Use the caption on page 5. Line 1 is a heading. |

![Photo 44 is on page five and file line six](../assets/illustrations/office-video/match-keep-the-caption-desk.png)

## If the program stops

| Message | Look here first |
| --- | --- |
| Check spacing | A sleeve starts with a seven-character camera label followed by a space and a number. |
| Check number | Use digits for 1 through 999. Check for extra spaces or a leading zero. |
| Repeated photo | Find the two sleeves carrying the same number. |
| Repeated label | Two entries use the same camera and original minute. Get a more precise reference before choosing a print. |
| Different counts | Count complete lines on the original and numbered sheets. |
| Different label | Compare camera and original time on the same original line. |
| Check back | Read the number from the physical print again. |
| No picture | Look for that exact number in the guide. |
| Check wording | Check spelling, spaces and capital letters against the approved note. |

The sleeve reader accepts up to eight entries. The signed sheet example is for the four prints in this exercise. Two cameras may have matching corrected times. The guide may use the same words for more than one picture.

[Check a meeting copy](../simple-steps/match-the-sleeves.md) · [Look up a photo at the keyboard](../start/computer-to-c/match-photos/11-ask-for-a-print.md)

-->
