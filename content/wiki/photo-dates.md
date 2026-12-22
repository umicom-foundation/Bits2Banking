<!--
Umicom Bits2Banking
File: content/wiki/photo-dates.md

PURPOSE:
Distinguish the two photo viewers and explain the date insert messages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Photo dates and print requests

| Program | Files to put beside it | Type at the keyboard |
| --- | --- | --- |
| [visit-viewer](../start/computer-to-c/photo-dates/24-visit-viewer.md) | `revised.csv` and `print-dates.txt` | `2024-04-03` |
| [entrance-proof](../start/computer-to-c/photo-dates/32-entrance-proof.md) | `revised.csv` and `lift-visits.txt` | `East entry` |

Press Enter after a request. An empty line ends either program. Leave out any extra spaces. The second program ignores differences between English capitals and lowercase letters, but it checks the full caption.

## Read a line in the insert

For `55=2024-03-04`, 55 is the picture number, 2024 is the year, 03 means March and 04 is the day. A page number belongs to a particular guide. Follow the picture number when the guide is reordered.

The example insert holds up to twelve different photo numbers from 1 to 999. Write one number per line without leading zeros. A second note for the same number is refused. Dates can repeat. Use four digits for the year, from 0001 through 9999, and two each for the month and day. The example applies Gregorian leap years throughout.

## Read a reply

| Message | What to check |
| --- | --- |
| Use YYYY-MM-DD | Count ten characters. Put dashes after the year and month. |
| Check day | Look at the length of that month in that year. |
| Check file | Check the folder, filename and access to the insert. |
| No notes for this day | The date is valid. The insert has no entry for it. |
| Photo 108 has no page | Check the edition of the guide before using the loose print. |
| Need two of each | Read both counts. A comparison requires exactly two pictures and two dates. |

A difference of zero means the same calendar day. The notes have no time of day. They cannot tell you which picture came first within that day.

[Practise at the desk](../simple-steps/print-a-visit.md) · [All date lessons](../start/computer-to-c/photo-dates/index.md)
