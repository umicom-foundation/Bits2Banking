<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/index.md

PURPOSE:
Teach line comparison exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two text files line by line in C

Open an entry from the [C course outline](../caption-tests/index.md). A lesson number identifies a topic. A line number tells you where to find it in a file. Here you will use both to locate a changed title.

**Start here** · [Prepare the line comparison exercises](00-files.md) · [Compare two complete lines](01-which-line.md)

## Lessons and practice

### Read a complete line

Compare two strings, open the inputs and see what happens when a line is longer than the buffer.

| Lesson | Video script |
| --- | --- |
| [01. Compare two complete lines](01-which-line.md) | [Episode 501](../../../videos/scripts/meet-umicom/501-which-line.md) |
| [02. Open two files for reading](02-open-the-pair.md) | [Episode 502](../../../videos/scripts/meet-umicom/502-open-the-pair.md) |
| [03. Read the first line with fgets](03-read-the-heading.md) | [Episode 503](../../../videos/scripts/meet-umicom/503-read-the-heading.md) |
| [04. Read a line in two pieces](04-half-a-heading.md) | [Episode 504](../../../videos/scripts/meet-umicom/504-half-a-heading.md) |
| [05. Count complete lines](05-count-whole-lines.md) | [Episode 505](../../../videos/scripts/meet-umicom/505-count-whole-lines.md) |



### Read the files together

Keep both results, handle a shorter file and distinguish an empty line from the end.

| Lesson | Video script |
| --- | --- |
| [06. Read a pair of lines](06-read-in-pairs.md) | [Episode 506](../../../videos/scripts/meet-umicom/506-read-in-pairs.md) |
| [07. Stop at the first changed line](07-first-changed-line.md) | [Episode 507](../../../videos/scripts/meet-umicom/507-first-changed-line.md) |
| [08. Find the shorter file](08-a-shorter-copy.md) | [Episode 508](../../../videos/scripts/meet-umicom/508-a-shorter-copy.md) |
| [09. Distinguish a blank line from the end](09-an-empty-line.md) | [Episode 509](../../../videos/scripts/meet-umicom/509-an-empty-line.md) |
| [10. Check both read results](10-paired-read-results.md) | [Episode 510](../../../videos/scripts/meet-umicom/510-paired-read-results.md) |



### Identify the first different byte

Number the columns, show an extra space and check where a shorter string ends.

| Lesson | Video script |
| --- | --- |
| [11. Find the first different byte](11-point-to-the-column.md) | [Episode 511](../../../videos/scripts/meet-umicom/511-point-to-the-column.md) |
| [12. Make an extra space visible](12-a-space-apart.md) | [Episode 512](../../../videos/scripts/meet-umicom/512-a-space-apart.md) |
| [13. Show where a shorter line ends](13-a-line-ends.md) | [Episode 513](../../../videos/scripts/meet-umicom/513-a-line-ends.md) |



### Report what changed

Trace an inserted line, diagnose a rejected read and compare two paths from the terminal.

| Lesson | Video script |
| --- | --- |
| [14. Trace a shift after a blank line](14-out-of-step.md) | [Episode 514](../../../videos/scripts/meet-umicom/514-out-of-step.md) |
| [15. Locate a line that exceeds the limit](15-which-input.md) | [Episode 515](../../../videos/scripts/meet-umicom/515-which-input.md) |
| [16. Compare two files from the terminal](16-compare-lines.md) | [Episode 516](../../../videos/scripts/meet-umicom/516-compare-lines.md) |

[Locate the first difference between two copies](../../../simple-steps/compare-two-copies.md)

## Check your understanding

If you insert an empty line, how many later pairs will still agree at the same line number?

[File and compiler reference](../../../wiki/compare-lines.md) · [Continue with long lines](../long-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Find the first changed line in two copies of a photo list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Comparing files line by line in C

“Which line do you want me to change?” asks the printer. Islam has the number on the back of the photograph. The printer has a list of captions. They need two different numbers.

![The fourth line of the approved sheet reads 44,Lift lobby. The printer has 44,Lift.](../../../assets/illustrations/office-video/line-which-line-desk.png)

Put your finger on the first line of each list. Move down one line at a time until the words change. Keep your place. You’ve just worked out what the program will have to do.

1. [Prepare a practice folder](00-files.md). The sample lists are on that page.
2. [Find the first changed line](01-which-line.md). You can do this first exercise with the two lists on the screen.
3. Follow **Next** to write a small program that compares files on your computer.

In the [previous exercise](../caption-tests/08-caption-checks.md) you checked which photograph a caption belonged to. Here every character counts. Two files can describe the same photograph and still use different punctuation. The screens below each step illustrate the example, so you can compare them with what you see.

## Find the first change on paper

Count the heading. Open the two files and see how much text fits into one read.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 501 | [Find the first line that differs](01-which-line.md) | [Which line do you want me to change?](../../../videos/scripts/meet-umicom/501-which-line.md) |
| 502 | [Open two files for reading](02-open-the-pair.md) | [Can we read both files without touching the originals?](../../../videos/scripts/meet-umicom/502-open-the-pair.md) |
| 503 | [See what fgets keeps](03-read-the-heading.md) | [Why is there a gap after the heading?](../../../videos/scripts/meet-umicom/503-read-the-heading.md) |
| 504 | [Spot a line split across two reads](04-half-a-heading.md) | [Can one line take two reads?](../../../videos/scripts/meet-umicom/504-half-a-heading.md) |

## Keep both readers together

Read a complete line from each file. Work out what to do when one file ends before the other.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 505 | [Count complete lines with the course reader](05-count-whole-lines.md) | [When is it safe to count another line?](../../../videos/scripts/meet-umicom/505-count-whole-lines.md) |
| 506 | [Read a pair of lines together](06-read-in-pairs.md) | [How do I keep my place in both files?](../../../videos/scripts/meet-umicom/506-read-in-pairs.md) |
| 507 | [Stop on the first changed line](07-first-changed-line.md) | [Which line should I read back to the printer?](../../../videos/scripts/meet-umicom/507-first-changed-line.md) |
| 508 | [Check which file ended first](08-a-shorter-copy.md) | [Why did the program miss the last photograph?](../../../videos/scripts/meet-umicom/508-a-shorter-copy.md) |

## Show exactly where the text changes

Count blank lines, check both read results and point to a space that is hard to see.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 509 | [Keep a blank line in its place](09-an-empty-line.md) | [Is a blank line the end of the file?](../../../videos/scripts/meet-umicom/509-an-empty-line.md) |
| 510 | [Read the result of a paired comparison](10-paired-read-results.md) | [Can we give each outcome a name?](../../../videos/scripts/meet-umicom/510-paired-read-results.md) |
| 511 | [Find the first different character](11-point-to-the-column.md) | [Where exactly does Lift become Left?](../../../videos/scripts/meet-umicom/511-point-to-the-column.md) |
| 512 | [Reveal a second space](12-a-space-apart.md) | [Why do both captions look the same?](../../../videos/scripts/meet-umicom/512-a-space-apart.md) |

## Give the printer a useful answer

Follow a shortened caption and a missing row. Put both filenames on the command line and explain each result.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 513 | [Describe the end of a shorter string](13-a-line-ends.md) | [What can I print when one line runs out?](../../../videos/scripts/meet-umicom/513-a-line-ends.md) |
| 514 | [Recognise when a line has been inserted](14-out-of-step.md) | [Did somebody really change three captions?](../../../videos/scripts/meet-umicom/514-out-of-step.md) |
| 515 | [Name the file that needs attention](15-which-input.md) | [Which file couldn’t you read?](../../../videos/scripts/meet-umicom/515-which-input.md) |
| 516 | [Compare two named files from the terminal](16-compare-lines.md) | [Can I check the next copy without changing the program?](../../../videos/scripts/meet-umicom/516-compare-lines.md) |

[Compare two copies of a print list](../../../simple-steps/compare-two-copies.md)

## What if a caption is longer than sixteen characters?

[Comparing long lines in C](../long-lines/index.md).

-->
