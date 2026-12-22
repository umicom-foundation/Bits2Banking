<!--
Umicom Bits2Banking
File: content/wiki/long-lines.md

PURPOSE:
Choose the comparison rule and read a report for files with different lengths.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
