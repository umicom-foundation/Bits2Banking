<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/index.md

PURPOSE:
Teach date validation, record handling and elapsed days using calendar exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and compare calendar dates in C

How many days elapsed between 4 July 2024 and 27 February 2026? To answer that question in C, you first need a way to store a date, check it and count the days in each month.

You will use the two dates from the University of Texas at Austin calendar exercise. First compare the dates on paper. Then check each step in C and compare your answer with the program’s report.

**Start here** · [Prepare the files for the calendar exercises](00-files.md) · [Read the year, month and day](01-envelope-date.md)

## Lessons and practice

### Read the parts of a date

Identify the three fields, print each one and check how many days the month can have.

| Lesson | Video script |
| --- | --- |
| [01. Read the year, month and day](01-envelope-date.md) | [Episode 401](../../../videos/scripts/meet-umicom/401-envelope-date.md) |
| [02. Keep the three fields in one structure](02-photo-fields.md) | [Episode 402](../../../videos/scripts/meet-umicom/402-photo-fields.md) |
| [03. Print a date with leading zeros](03-date-width.md) | [Episode 403](../../../videos/scripts/meet-umicom/403-date-width.md) |
| [04. Compare two dates as text](04-october-first.md) | [Episode 404](../../../videos/scripts/meet-umicom/404-october-first.md) |
| [05. Check the last day of a month](05-last-day.md) | [Episode 405](../../../videos/scripts/meet-umicom/405-last-day.md) |
| [06. Work out the length of February](06-leap-day.md) | [Episode 406](../../../videos/scripts/meet-umicom/406-leap-day.md) |



### Check a date entered as text

Check the layout, convert the digits and test the date before keeping it.

| Lesson | Video script |
| --- | --- |
| [07. Check the layout before reading the digits](07-ten-characters.md) | [Episode 407](../../../videos/scripts/meet-umicom/407-ten-characters.md) |
| [08. Convert two digits to a number](08-read-the-digits.md) | [Episode 408](../../../videos/scripts/meet-umicom/408-read-the-digits.md) |
| [09. Keep the last valid date](09-keep-the-good-date.md) | [Episode 409](../../../videos/scripts/meet-umicom/409-keep-the-good-date.md) |
| [10. Check the date reader with six cases](10-calendar-cases.md) | [Episode 410](../../../videos/scripts/meet-umicom/410-calendar-cases.md) |
| [11. Compare years before months and days](11-which-print-first.md) | [Episode 411](../../../videos/scripts/meet-umicom/411-which-print-first.md) |



### Read calendar records from a file

Save a date alongside its expected day number. Find out what happens when the file contains a duplicate or an impossible date.

| Lesson | Video script |
| --- | --- |
| [12. Separate a date from its day number](12-separate-the-number.md) | [Episode 412](../../../videos/scripts/meet-umicom/412-separate-the-number.md) |
| [13. Read a date and an expected day number](13-one-note-per-print.md) | [Episode 413](../../../videos/scripts/meet-umicom/413-one-note-per-print.md) |
| [14. Read four calendar records from a file](14-read-the-insert.md) | [Episode 414](../../../videos/scripts/meet-umicom/414-read-the-insert.md) |
| [15. Reject a duplicate date without losing a valid list](15-refuse-the-copy.md) | [Episode 415](../../../videos/scripts/meet-umicom/415-refuse-the-copy.md) |
| [16. Look up the expected value for a date](16-dates-beside-names.md) | [Episode 416](../../../videos/scripts/meet-umicom/416-dates-beside-names.md) |
| [17. Recognise a valid date missing from the list](17-dates-missing.md) | [Episode 417](../../../videos/scripts/meet-umicom/417-dates-missing.md) |
| [18. Report the row that stopped a file load](18-no-such-page.md) | [Episode 418](../../../videos/scripts/meet-umicom/418-no-such-page.md) |



### Select and sort the dates

Select a range, sort a copy and look up dates from the keyboard.

| Lesson | Video script |
| --- | --- |
| [19. Select every record in a year](19-one-visit.md) | [Episode 419](../../../videos/scripts/meet-umicom/419-one-visit.md) |
| [20. Include the first and last dates of a range](20-include-both-days.md) | [Episode 420](../../../videos/scripts/meet-umicom/420-include-both-days.md) |
| [21. Find the latest date in one pass](21-latest-visit.md) | [Episode 421](../../../videos/scripts/meet-umicom/421-latest-visit.md) |
| [22. Sort a copy of the calendar records](22-date-order-copy.md) | [Episode 422](../../../videos/scripts/meet-umicom/422-date-order-copy.md) |
| [23. Enter a complete date at the keyboard](23-ask-for-a-day.md) | [Episode 423](../../../videos/scripts/meet-umicom/423-ask-for-a-day.md) |
| [24. Look up several dates in one run](24-visit-viewer.md) | [Episode 424](../../../videos/scripts/meet-umicom/424-visit-viewer.md) |



### Count elapsed days

Follow the count across February and the end of the year. Check the answer with the dates reversed.

| Lesson | Video script |
| --- | --- |
| [25. Keep the year with the day number](25-compare-prints.md) | [Episode 425](../../../videos/scripts/meet-umicom/425-compare-prints.md) |
| [26. Count elapsed days and included dates](26-count-midnights.md) | [Episode 426](../../../videos/scripts/meet-umicom/426-count-midnights.md) |
| [27. Calculate the day of the year](27-days-since-january.md) | [Episode 427](../../../videos/scripts/meet-umicom/427-days-since-january.md) |
| [28. Count days across the end of a year](28-across-new-year.md) | [Episode 428](../../../videos/scripts/meet-umicom/428-across-new-year.md) |
| [29. Check the results in both directions](29-check-the-gap.md) | [Episode 429](../../../videos/scripts/meet-umicom/429-check-the-gap.md) |



### Check the file and print a report

Supply the dates on the command line. Find a day number that looks plausible but fails the calculation.

| Lesson | Video script |
| --- | --- |
| [30. Supply the two dates on the command line](30-choose-a-pair.md) | [Episode 430](../../../videos/scripts/meet-umicom/430-choose-a-pair.md) |
| [31. Find a wrong day number in a valid file](31-proof-the-pair.md) | [Episode 431](../../../videos/scripts/meet-umicom/431-proof-the-pair.md) |
| [32. Verify a date file and compare two entries](32-entrance-proof.md) | [Episode 432](../../../videos/scripts/meet-umicom/432-entrance-proof.md) |

[Verify a date file and calculate elapsed days](../../../simple-steps/print-a-visit.md)

## Check your understanding

If you reverse the two dates, which part of the output changes sign? Try both orders in the [last program](32-entrance-proof.md).

[File and compiler reference](../../../wiki/photo-dates.md) · [Continue with clock readings](../camera-clock/index.md)

<!-- The original description is retained with the earlier lesson below.

Read, check and compare calendar dates using the existing office photograph guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Finding photographs by date in C

Someone has written `03/04/2024` on an envelope. Sara says the photograph was taken on 3 April. Adam says it was 4 March. What would you ask the photographer before you put that date in a file?

![March 4 and April 3 highlighted on two calendar pages](../../../assets/illustrations/office-video/date-envelope-date-desk.png)

In the first example you’ll write the confirmed date underneath a caption. Later you’ll take two photographs with the same name and find out which was taken first.

1. [Open your practice folder](00-files.md). You need a text editor, a terminal and a C compiler.
2. [Read the date on the envelope](01-envelope-date.md). The first eight programs each fit in one C file.
3. Choose **Next** for the following exercise. Each conversation has two screens showing what to look for.

The photo numbers come from [the bookmark exercises](../two-words/index.md). The dates in this chapter are practice data. Keep the [guide to the two viewers](../../../wiki/photo-dates.md) handy when you reach the keyboard examples.

## Read the writing on the envelope

Start with an ambiguous note, keep the numbers together and see how a leading zero affects the order.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 401 | [Read a date on a photograph](01-envelope-date.md) | [Sammy, is that March or April?](../../../videos/scripts/meet-umicom/401-envelope-date.md) |
| 402 | [Keep a photo number with its date](02-photo-fields.md) | [Can we keep the number and the date together?](../../../videos/scripts/meet-umicom/402-photo-fields.md) |
| 403 | [Print a month and a day in two places](03-date-width.md) | [Where did the zero go?](../../../videos/scripts/meet-umicom/403-date-width.md) |
| 404 | [Compare dates written as text](04-october-first.md) | [Why did October come before April?](../../../videos/scripts/meet-umicom/404-october-first.md) |

## Read the calendar

Find the end of the month, check a leap day and turn two digits into one number.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 405 | [Look up the last day of a month](05-last-day.md) | [Can the camera have taken that on 31 April?](../../../videos/scripts/meet-umicom/405-last-day.md) |
| 406 | [Decide whether February has an extra day](06-leap-day.md) | [Why was there a 29 February in that diary?](../../../videos/scripts/meet-umicom/406-leap-day.md) |
| 407 | [Check the outline of a date](07-ten-characters.md) | [Would you accept a date with a letter in it?](../../../videos/scripts/meet-umicom/407-ten-characters.md) |
| 408 | [Read a small decimal field](08-read-the-digits.md) | [How do the two digits become thirty one?](../../../videos/scripts/meet-umicom/408-read-the-digits.md) |

## Check a correction

Keep the last good date, test the difficult days and separate a photograph number from a date.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 409 | [Keep the last date until a correction is valid](09-keep-the-good-date.md) | [Did that mistake change the date we saved?](../../../videos/scripts/meet-umicom/409-keep-the-good-date.md) |
| 410 | [Check the boundaries of a calendar](10-calendar-cases.md) | [How would we catch a mistake that only happens in February?](../../../videos/scripts/meet-umicom/410-calendar-cases.md) |
| 411 | [Compare the year, month and day in order](11-which-print-first.md) | [Which East entry picture came first?](../../../videos/scripts/meet-umicom/411-which-print-first.md) |
| 412 | [Separate the photo number from its date](12-separate-the-number.md) | [What if the photograph number has three digits?](../../../videos/scripts/meet-umicom/412-separate-the-number.md) |

## Use a separate insert

Read a file, spot a repeated number and discover which photographs still need dates.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 413 | [Tell a repeated number from a shared date](13-one-note-per-print.md) | [Two dates for photo eight. Which one do we keep?](../../../videos/scripts/meet-umicom/413-one-note-per-print.md) |
| 414 | [Load a page of photo dates](14-read-the-insert.md) | [How do we read the dates from the file?](../../../videos/scripts/meet-umicom/414-read-the-insert.md) |
| 415 | [Find a bad line without losing the current list](15-refuse-the-copy.md) | [Did the first two lines sneak through?](../../../videos/scripts/meet-umicom/415-refuse-the-copy.md) |
| 416 | [Look up the date of each picture with a shared caption](16-dates-beside-names.md) | [Could you put the date beside East entry?](../../../videos/scripts/meet-umicom/416-dates-beside-names.md) |
| 417 | [List photographs that still need dates](17-dates-missing.md) | [Do I put today’s date in the empty spaces?](../../../videos/scripts/meet-umicom/417-dates-missing.md) |
| 418 | [Find a date note that has no page](18-no-such-page.md) | [Where does this loose print belong?](../../../videos/scripts/meet-umicom/418-no-such-page.md) |

## Find the pictures from a visit

Ask for one day, a range or the last visit. Sort a working copy and use the keyboard viewer.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 419 | [Find every picture from one day](19-one-visit.md) | [Did we take anything else that day?](../../../videos/scripts/meet-umicom/419-one-visit.md) |
| 420 | [Include both ends of a date range](20-include-both-days.md) | [Does Friday count as well?](../../../videos/scripts/meet-umicom/420-include-both-days.md) |
| 421 | [Return every picture on the latest date](21-latest-visit.md) | [Which one was the last picture we took?](../../../videos/scripts/meet-umicom/421-latest-visit.md) |
| 422 | [Put a copy of the notes in date order](22-date-order-copy.md) | [Can I have the dates in order and still keep my original?](../../../videos/scripts/meet-umicom/422-date-order-copy.md) |
| 423 | [Ask for a date at the keyboard](23-ask-for-a-day.md) | [Can I try the date again without starting over?](../../../videos/scripts/meet-umicom/423-ask-for-a-day.md) |
| 424 | [Open the right guide pages from a date](24-visit-viewer.md) | [Which pages should I print for that visit?](../../../videos/scripts/meet-umicom/424-visit-viewer.md) |

## Compare two days

Put two prints in order. Count day changes across the end of a month, February and New Year.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 425 | [Look up two dated prints without losing the first](25-compare-prints.md) | [Can we see the two entrances side by side?](../../../videos/scripts/meet-umicom/425-compare-prints.md) |
| 426 | [Count day changes between two dates](26-count-midnights.md) | [Is that one day or two?](../../../videos/scripts/meet-umicom/426-count-midnights.md) |
| 427 | [Give each day a number within the year](27-days-since-january.md) | [What comes after the last day of March?](../../../videos/scripts/meet-umicom/427-days-since-january.md) |
| 428 | [Compare dates in different years](28-across-new-year.md) | [How far is New Year’s Day from the night before?](../../../videos/scripts/meet-umicom/428-across-new-year.md) |
| 429 | [Check a calendar calculation against known gaps](29-check-the-gap.md) | [What would tell us we counted February twice?](../../../videos/scripts/meet-umicom/429-check-the-gap.md) |

## Prepare a comparison sheet

Check the number of pictures and dates. Print the pages for the two views of an entrance.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 430 | [Count dated photographs for a caption](30-choose-a-pair.md) | [What if we’ve got three prints of the lift?](../../../videos/scripts/meet-umicom/430-choose-a-pair.md) |
| 431 | [Check the numbers, pages and dates together](31-proof-the-pair.md) | [What should we check before we send those pictures?](../../../videos/scripts/meet-umicom/431-proof-the-pair.md) |
| 432 | [Prepare a two-picture comparison from the keyboard](32-entrance-proof.md) | [Can I see the entrance before and after?](../../../videos/scripts/meet-umicom/432-entrance-proof.md) |

[Prepare a print request](../../../simple-steps/print-a-visit.md)

## Two photographs from the same day

[Read the time on each photograph](../camera-clock/index.md).

-->
