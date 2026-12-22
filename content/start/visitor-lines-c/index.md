<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise the end of an input line

Distinguish a newline, a final line without a newline and a line too long for the buffer.

Represent the newline by a small arrow and the string terminator by a zero. Place both in their own cells. Repeat with the second group of text.

[Prepare the program](00-practice.md) · [Download line_end.c](../../labs/native/c-workshop/line_end.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/line_end/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where does the first line end?](01-line-first.md) · [Episode 821](../../videos/scripts/meet-umicom/821-line-first.md)
2. [Why can five bytes hold only four input bytes?](02-line-blank.md) · [Episode 822](../../videos/scripts/meet-umicom/822-line-blank.md)
3. [How do we find a newline?](03-line-last.md) · [Episode 823](../../videos/scripts/meet-umicom/823-line-last.md)
4. [Why replace the newline?](04-line-capacity.md) · [Episode 824](../../videos/scripts/meet-umicom/824-line-capacity.md)
5. [Does a full buffer mean the line is too long?](05-line-resume.md) · [Episode 825](../../videos/scripts/meet-umicom/825-line-resume.md)
6. [What happens without a final newline?](06-line-zero.md) · [Episode 826](../../videos/scripts/meet-umicom/826-line-zero.md)
7. [What is the first length that cannot fit?](07-line-priority.md) · [Episode 827](../../videos/scripts/meet-umicom/827-line-priority.md)
8. [How is an empty file different from an empty line?](08-line-desk.md) · [Episode 828](../../videos/scripts/meet-umicom/828-line-desk.md)

[Check the line boundary](repeat-repairs.md)

## Review

The first buffer holds the newline. The second buffer needs another read to determine where the line ends. If you see two blank lines, check which function is adding each newline.

<!-- The original description is retained with the earlier lesson below.

Trace complete, unfinished and rejected answers, then check whether the next visitor’s request can still be read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test a C line reader with small files

A badge order arrives on one line. The line underneath belongs to someone else. If the first order is too long, can the reader still find the next one?

We'll practise with small files whose contents you can draw byte by byte. Each program prepares its own example so that a text editor cannot quietly add a final line ending.

![Prepare one line, look for its end, check the last byte, fill the array, recover from an error and read another request.](../../assets/illustrations/visitor-lines/lines-route.png)

[Prepare the reader and the samples](00-practice.md) · [Review the form field](../visitor-fields-c/index.md)

## Read one line at a time

- [1. Where does the first line end?](01-line-first.md) · [Episode 821](../../videos/scripts/meet-umicom/821-line-first.md)
- [2. Is a blank line the end of the file?](02-line-blank.md) · [Episode 822](../../videos/scripts/meet-umicom/822-line-blank.md)
- [3. What if the final line has no line feed?](03-line-last.md) · [Episode 823](../../videos/scripts/meet-umicom/823-line-last.md)
- [4. Will three characters fit in three bytes?](04-line-capacity.md) · [Episode 824](../../videos/scripts/meet-umicom/824-line-capacity.md)

### Protect the next visitor’s answer

- [5. Can we still read the next request?](05-line-resume.md) · [Episode 825](../../videos/scripts/meet-umicom/825-line-resume.md)
- [6. Can a zero byte hide part of a line?](06-line-zero.md) · [Episode 826](../../videos/scripts/meet-umicom/826-line-zero.md)
- [7. Which error should the reader report first?](07-line-priority.md) · [Episode 827](../../videos/scripts/meet-umicom/827-line-priority.md)
- [8. From a file to a checked order](08-line-desk.md) · [Episode 828](../../videos/scripts/meet-umicom/828-line-desk.md)

## Practise with CTest

[Run the visitor checks](repeat-repairs.md). Compare an intentional failure with the correction and learn to recognise an unexpected disagreement.

## What would reach the printer?

[Test a print request without a printer in C](../visitor-printer-c/index.md). Use a local function to watch what the program would send.

-->
