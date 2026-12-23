<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/index.md

PURPOSE:
Teach longer title exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and compare longer titles in C

Lesson 82 in the C outline fits the [previous reader](../compare-lines/index.md) exactly. Lesson 11 needs more space. How can you read both titles without guessing how long the next one will be?

**Start here** · [Prepare the longer title exercises](00-files.md) · [Find the limit of a fixed array](01-beyond-sixteen.md)

## Lessons and practice

### Measure and store a longer title

Measure the actual entries in the C course, extend an allocation and reuse the space.

| Lesson | Video script |
| --- | --- |
| [01. Find the limit of a fixed array](01-beyond-sixteen.md) | [Episode 517](../../../videos/scripts/meet-umicom/517-beyond-sixteen.md) |
| [02. Count bytes without keeping the line](02-one-byte-forward.md) | [Episode 518](../../../videos/scripts/meet-umicom/518-one-byte-forward.md) |
| [03. Keep a prefix while growing a string](03-count-the-caption.md) | [Episode 519](../../../videos/scripts/meet-umicom/519-count-the-caption.md) |
| [04. Reuse memory for several titles](04-widest-print.md) | [Episode 520](../../../videos/scripts/meet-umicom/520-widest-print.md) |



### Locate a change in a pair of titles

Find a changed letter, an omitted suffix and an unpaired line.

| Lesson | Video script |
| --- | --- |
| [05. Inspect one byte by column](05-column-on-demand.md) | [Episode 521](../../../videos/scripts/meet-umicom/521-column-on-demand.md) |
| [06. Find a change beyond the old limit](06-two-long-captions.md) | [Episode 522](../../../videos/scripts/meet-umicom/522-two-long-captions.md) |
| [07. Locate the missing end of a title](07-hold-the-short-side.md) | [Episode 523](../../../videos/scripts/meet-umicom/523-hold-the-short-side.md) |
| [08. Count lines left on either side](08-two-more-prints.md) | [Episode 524](../../../videos/scripts/meet-umicom/524-two-more-prints.md) |



### Read to the end and check the report

Handle a missing newline, count the affected lines and check the exit status.

| Lesson | Video script |
| --- | --- |
| [09. Keep the last byte before EOF](09-last-letter.md) | [Episode 525](../../../videos/scripts/meet-umicom/525-last-letter.md) |
| [10. Choose whether line endings matter](10-ending-policy.md) | [Episode 526](../../../videos/scripts/meet-umicom/526-ending-policy.md) |
| [11. Count changed lines once](11-all-corrections.md) | [Episode 527](../../../videos/scripts/meet-umicom/527-all-corrections.md) |
| [12. Report every changed line from the terminal](12-review-lines.md) | [Episode 528](../../../videos/scripts/meet-umicom/528-review-lines.md) |

[Read a comparison report for longer titles](../../../simple-steps/check-a-long-proof.md)

## Check your understanding

When can the last line contain text even though the reader has reached the end of the file?

[File and compiler reference](../../../wiki/long-lines.md) · [Continue with testing a file comparison](../line-tests/index.md)

<!-- The original description is retained with the earlier lesson below.

Measure longer captions and give the printer one report for both files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Comparing long lines in C

Yesterday’s approved caption was East entry. Today the photographer has asked for East entrance lobby. That small change takes the line over the limit of the [short caption reader](../compare-lines/16-compare-lines.md).

![The first sixteen characters match, but the next letter is a capital on the printer’s proof.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-desk.png)

How would you check a caption if you didn’t know how long it was going to be? Have someone read you a line, one letter at a time. Keep your finger on your copy. You can spot a change without writing down a second copy of the line.

1. [Prepare the files](00-files.md) or use the source folder in the recording kit.
2. [Find the capital letter](01-beyond-sixteen.md). The first example uses two short strings so you can focus on what the program compares.
3. Work through the following examples in order. The finished program lists every line you need to check.

The illustrated screens use printable ASCII text. That makes each letter, space and punctuation mark occupy one byte in these examples.

## Measure a line without storing it

Find out why the old reader stopped. Read one byte at a time, measure the lines and settle a tie between two captions.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 517 | [Find a change beyond the first sixteen characters](01-beyond-sixteen.md) | [Why did the comparison stop at the entrance?](../../../videos/scripts/meet-umicom/517-beyond-sixteen.md) |
| 518 | [Read one byte at a time with fgetc](02-one-byte-forward.md) | [How can I read a line that won’t fit?](../../../videos/scripts/meet-umicom/518-one-byte-forward.md) |
| 519 | [Count the width of each line](03-count-the-caption.md) | [Where do I start counting again?](../../../videos/scripts/meet-umicom/519-count-the-caption.md) |
| 520 | [Remember the longest line](04-widest-print.md) | [Which caption needs the most room?](../../../videos/scripts/meet-umicom/520-widest-print.md) |

## Keep the lines together

Move to one position, compare the letters there and stop a shorter line from borrowing a character from the next one.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 521 | [Stop at a chosen line and column](05-column-on-demand.md) | [Can you show me just column seventeen?](../../../videos/scripts/meet-umicom/521-column-on-demand.md) |
| 522 | [Compare long lines without keeping a copy](06-two-long-captions.md) | [Did the printer use the same letter?](../../../videos/scripts/meet-umicom/522-two-long-captions.md) |
| 523 | [Keep a shorter line in step with a longer one](07-hold-the-short-side.md) | [What happened to the start of the next line?](../../../videos/scripts/meet-umicom/523-hold-the-short-side.md) |
| 524 | [Report every extra line at the end](08-two-more-prints.md) | [Are there any more pictures on the second sheet?](../../../videos/scripts/meet-umicom/524-two-more-prints.md) |

## Finish the report

Decide how to handle a missing newline. Give the printer one list of all the positions that need attention.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 525 | [Recognise text at the end of a file](09-last-letter.md) | [Can a line finish without a newline?](../../../videos/scripts/meet-umicom/525-last-letter.md) |
| 526 | [Compare two kinds of line endings](10-ending-policy.md) | [Should I report a missing newline?](../../../videos/scripts/meet-umicom/526-ending-policy.md) |
| 527 | [Count each changed line once](11-all-corrections.md) | [How many lines shall I ask them to check?](../../../videos/scripts/meet-umicom/527-all-corrections.md) |
| 528 | [Run a complete comparison from the terminal](12-review-lines.md) | [Can I take a list of corrections to the printer?](../../../videos/scripts/meet-umicom/528-review-lines.md) |

[Check a proof with long captions](../../../simple-steps/check-a-long-proof.md)

## How do we know the comparison works?

[Testing a file comparison in C](../line-tests/index.md).

-->
