<!--
Umicom Bits2Banking
File: content/wiki/photo-approvals.md

PURPOSE:
Choose which order and comparison a photo list needs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
