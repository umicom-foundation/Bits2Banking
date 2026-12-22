<!--
Umicom Bits2Banking
File: content/wiki/align-lines.md

PURPOSE:
Derive the possible range for a single extra line in two lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does one extra line explain a change?

The program looks for a line you could cover in the longer list so that all remaining lines agree in order. It reads both files without changing them. It cannot tell you who edited a file, when the edit happened or which copy is correct.

## Count the matching ends

Use *m* for the number of lines in the shorter list. Count matching lines from the top and call the result *front*. Count again from the bottom and call that result *back*. Start the second count from zero even if you have already matched a line at the top.

![The matching entrance comes before the gap. The lift and ramp come after it.](../assets/illustrations/office-video/walk-between-the-matches-desk.png)

| Quantity | How to find it | Desk example without heading |
| --- | --- | --- |
| Earliest possible index | `m - back` | 3 − 2 = 1 |
| Latest possible index | `front` | 1 |
| Printed line number | Add one to the index | 2 |

A gap after *k* lines needs *k* matching lines before it and *m − k* matching lines after it. Those two stretches account for the entire shorter list. In the file exercise the matching heading adds one to both printed positions, so the desk moves to line 3.

## Choose a reply

- If the lengths agree, the lists are either identical or require a different explanation.
- If the lengths differ by more than one, setting aside a single line cannot work.
- If the earliest index exceeds the latest one, another change remains.
- If the indices agree, one position fits.
- If the earliest index is smaller, several positions fit. Give the whole range.

A blank line is a line. The short reader treats LF and CRLF alike and accepts an unterminated final line of text. It compares punctuation, spaces and letter case as supplied.

[Check four proofs](../simple-steps/check-a-visitor-list.md) · [Return to the course](../start/computer-to-c/align-lines/index.md)
