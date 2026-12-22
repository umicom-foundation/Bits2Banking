<!--
Umicom Bits2Banking
File: content/wiki/compare-lines.md

PURPOSE:
Explain line numbers, columns and read results for the short file comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
