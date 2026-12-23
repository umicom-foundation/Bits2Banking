<!--
Umicom Bits2Banking
File: content/wiki/photo-dates.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the calendar programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [civil-day.h](../labs/native/score-series/civil-day.h) · [civil-day.c](../labs/native/score-series/civil-day.c) | Start with is_leap. The month table uses its answer for February. The date check uses the month length before a date can be accepted. |
| [parse-day.h](../labs/native/score-series/parse-day.h) · [parse-day.c](../labs/native/score-series/parse-day.c) | Find the check for ten characters. Follow the year, month and day into the temporary structure and look for the single assignment to the destination. |
| [ordinal-row.h](../labs/native/score-series/ordinal-row.h) · [ordinal-row.c](../labs/native/score-series/ordinal-row.c) | Follow the characters after the comma into an integer. A value within the permitted range can still disagree with the date. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it has too many characters. Check the reply before using the string. |
| [day-file.h](../labs/native/score-series/day-file.h) · [day-file.c](../labs/native/score-series/day-file.c) | The file reader builds a temporary list. Look for the last assignment, after the file has been closed and every row has been checked. |
| [ordinal-day.h](../labs/native/score-series/ordinal-day.h) · [ordinal-day.c](../labs/native/score-series/ordinal-day.c) | The first function adds the lengths of earlier months. The second uses that result to count the days between two dates. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [401. Read the year, month and day](../start/computer-to-c/photo-dates/01-envelope-date.md) | `gcc -std=c17 -Wall -Wextra calendar-parts.c -o calendar-parts` |
| [402. Keep the three fields in one structure](../start/computer-to-c/photo-dates/02-photo-fields.md) | `gcc -std=c17 -Wall -Wextra calendar-value.c -o calendar-value` |
| [403. Print a date with leading zeros](../start/computer-to-c/photo-dates/03-date-width.md) | `gcc -std=c17 -Wall -Wextra calendar-width.c -o calendar-width` |
| [404. Compare two dates as text](../start/computer-to-c/photo-dates/04-october-first.md) | `gcc -std=c17 -Wall -Wextra calendar-order.c -o calendar-order` |
| [405. Check the last day of a month](../start/computer-to-c/photo-dates/05-last-day.md) | `gcc -std=c17 -Wall -Wextra calendar-limits.c -o calendar-limits` |
| [406. Work out the length of February](../start/computer-to-c/photo-dates/06-leap-day.md) | `gcc -std=c17 -Wall -Wextra calendar-february.c civil-day.c -o calendar-february` |
| [407. Check the layout before reading the digits](../start/computer-to-c/photo-dates/07-ten-characters.md) | `gcc -std=c17 -Wall -Wextra date-layout.c -o date-layout` |
| [408. Convert two digits to a number](../start/computer-to-c/photo-dates/08-read-the-digits.md) | `gcc -std=c17 -Wall -Wextra calendar-digits.c -o calendar-digits` |
| [409. Keep the last valid date](../start/computer-to-c/photo-dates/09-keep-the-good-date.md) | `gcc -std=c17 -Wall -Wextra keep-valid-day.c civil-day.c parse-day.c -o keep-valid-day` |
| [410. Check the date reader with six cases](../start/computer-to-c/photo-dates/10-calendar-cases.md) | `gcc -std=c17 -Wall -Wextra verify-calendar.c civil-day.c parse-day.c -o verify-calendar` |
| [411. Compare years before months and days](../start/computer-to-c/photo-dates/11-which-print-first.md) | `gcc -std=c17 -Wall -Wextra earlier-day.c civil-day.c -o earlier-day` |
| [412. Separate a date from its day number](../start/computer-to-c/photo-dates/12-separate-the-number.md) | `gcc -std=c17 -Wall -Wextra split-day-row.c -o split-day-row` |
| [413. Read a date and an expected day number](../start/computer-to-c/photo-dates/13-one-note-per-print.md) | `gcc -std=c17 -Wall -Wextra read-ordinal.c civil-day.c parse-day.c ordinal-row.c -o read-ordinal` |
| [414. Read four calendar records from a file](../start/computer-to-c/photo-dates/14-read-the-insert.md) | `gcc -std=c17 -Wall -Wextra load-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o load-ordinals` |
| [415. Reject a duplicate date without losing a valid list](../start/computer-to-c/photo-dates/15-refuse-the-copy.md) | `gcc -std=c17 -Wall -Wextra refuse-repeat-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o refuse-repeat-day` |
| [416. Look up the expected value for a date](../start/computer-to-c/photo-dates/16-dates-beside-names.md) | `gcc -std=c17 -Wall -Wextra look-up-ordinal.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o look-up-ordinal` |
| [417. Recognise a valid date missing from the list](../start/computer-to-c/photo-dates/17-dates-missing.md) | `gcc -std=c17 -Wall -Wextra unlisted-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o unlisted-day` |
| [418. Report the row that stopped a file load](../start/computer-to-c/photo-dates/18-no-such-page.md) | `gcc -std=c17 -Wall -Wextra invalid-day-row.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o invalid-day-row` |
| [419. Select every record in a year](../start/computer-to-c/photo-dates/19-one-visit.md) | `gcc -std=c17 -Wall -Wextra one-year-rows.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o one-year-rows` |
| [420. Include the first and last dates of a range](../start/computer-to-c/photo-dates/20-include-both-days.md) | `gcc -std=c17 -Wall -Wextra inclusive-days.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o inclusive-days` |
| [421. Find the latest date in one pass](../start/computer-to-c/photo-dates/21-latest-visit.md) | `gcc -std=c17 -Wall -Wextra latest-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o latest-day` |
| [422. Sort a copy of the calendar records](../start/computer-to-c/photo-dates/22-date-order-copy.md) | `gcc -std=c17 -Wall -Wextra sort-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o sort-ordinals` |
| [423. Enter a complete date at the keyboard](../start/computer-to-c/photo-dates/23-ask-for-a-day.md) | `gcc -std=c17 -Wall -Wextra enter-calendar-day.c bounded.c civil-day.c parse-day.c -o enter-calendar-day` |
| [424. Look up several dates in one run](../start/computer-to-c/photo-dates/24-visit-viewer.md) | `gcc -std=c17 -Wall -Wextra calendar-query.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o calendar-query` |
| [425. Keep the year with the day number](../start/computer-to-c/photo-dates/25-compare-prints.md) | `gcc -std=c17 -Wall -Wextra compare-ordinal-years.c civil-day.c -o compare-ordinal-years` |
| [426. Count elapsed days and included dates](../start/computer-to-c/photo-dates/26-count-midnights.md) | `gcc -std=c17 -Wall -Wextra elapsed-in-year.c -o elapsed-in-year` |
| [427. Calculate the day of the year](../start/computer-to-c/photo-dates/27-days-since-january.md) | `gcc -std=c17 -Wall -Wextra trace-ordinal.c civil-day.c ordinal-day.c -o trace-ordinal` |
| [428. Count days across the end of a year](../start/computer-to-c/photo-dates/28-across-new-year.md) | `gcc -std=c17 -Wall -Wextra span-years.c civil-day.c ordinal-day.c -o span-years` |
| [429. Check the results in both directions](../start/computer-to-c/photo-dates/29-check-the-gap.md) | `gcc -std=c17 -Wall -Wextra check-day-span.c civil-day.c ordinal-day.c -o check-day-span` |
| [430. Supply the two dates on the command line](../start/computer-to-c/photo-dates/30-choose-a-pair.md) | `gcc -std=c17 -Wall -Wextra choose-two-dates.c civil-day.c parse-day.c ordinal-day.c -o choose-two-dates` |
| [431. Find a wrong day number in a valid file](../start/computer-to-c/photo-dates/31-proof-the-pair.md) | `gcc -std=c17 -Wall -Wextra audit-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o audit-ordinals` |
| [432. Verify a date file and compare two entries](../start/computer-to-c/photo-dates/32-entrance-proof.md) | `gcc -std=c17 -Wall -Wextra calendar-report.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o calendar-report` |

[Chapter contents](../start/computer-to-c/photo-dates/index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the two photo viewers and explain the date insert messages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
