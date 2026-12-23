<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/418-no-such-page.md

PURPOSE:
Demonstrate the lesson with invalid-day-row.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the reader say row two when only one row passed?

**Episode 418** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Number the physical lines

*Sara and Sammy look at `invalid-day-row.c` on the office monitor.*

**Sara** “I've got one good record and one bad one. The error says two but the list count says zero. Which number am I supposed to use?”

**Sammy** “Open calendar-invalid.txt. Write one beside the July entry and two beside the February entry. Check the last day of February in 2024. Which line would you open in your editor to make a correction?”

## 0:25–1:15 · Locate the invalid date

*Show [Locate the invalid date](../../../assets/illustrations/c-workshop/score-series/calendar-18-trace.svg) on @image1. Point to the second physical line.*

**Sara** “I'd open line two. The first date looks fine. I thought I would still be able to use that first entry.”

**Sammy** “The reader has accepted one row into its temporary list when the second row fails. It reports the next physical row as the temporary count plus one. The caller's empty list is unchanged because the reader rejected the file.”

**Sara** “What if the program couldn't open the file in the first place? Would that give me a bad row number as well?”

## 1:15–2:20 · Distinguish a row from a count

*Show [Distinguish a row from a count](../../../assets/illustrations/c-workshop/score-series/calendar-18-result.svg) on @image1. Compare the reported location with the final list count.*

**Sammy** “There would be no line to point to. Check which branch handles a file error before printing the row. What does that message ask you to check?”

**Sara** “The file and the folder. That's different from opening the file and correcting the date on line two.”

**Sammy** “In a separate copy, change February 30 to February 29 and run the file reader with that filename. The copy should produce two good rows. Keep this rejection example for checking the original error.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/18-no-such-page.md) · [Previous episode](417-dates-missing.md) · [Next episode](419-one-visit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where does this loose print belong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does this loose print belong?

**Episode 418** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Start with the insert to identify a photograph missing from this edition.

## 0:00–0:32 · A print with no page

*Sara (@image5) brings a small photograph to Sammy (@image2). The number on the back has been written quite clearly.*

**Sara.** Sammy, I found the date for number one hundred and eight.

**Sammy.** Where did you find the picture?

**Sara.** Tucked in the back of the folder. Can you tell me which page I should put it back on?

**Sammy.** Let’s have a look. Has anybody got a page number written on there?

**Sara.** No. Just the date and a number.

## 0:32–1:09 · Swap the sheets

**Screen shot · Office display**

Load [date-no-such-page-desk.png](../../../assets/illustrations/office-video/date-no-such-page-desk.png) as @image1.

![Work from the three slips towards the printed guide.](../../../assets/illustrations/office-video/date-no-such-page-desk.png)

*Show @image1 on the office monitor. Move the insert to the left of the guide.*

*Sammy (@image2) moves the insert to the left and the guide to the right.*

**Sara.** We had those the other way round a minute ago.

**Sammy.** We did. Last time I had a page and I wanted a date. What have you got in your hand?

**Sara.** A dated picture. I want a page.

**Sammy.** Exactly. Give me the first number on your list.

**Sara.** One hundred and eight. Have a look at the end. They might have added it later.

## 1:09–1:45 · Try the other two

**Screen shot · Full-screen insert**

Load [date-no-such-page-result.png](../../../assets/illustrations/office-video/date-no-such-page-result.png) as @image1.

![Missing from one guide does not mean a picture should be discarded.](../../../assets/illustrations/office-video/date-no-such-page-result.png)

*Cut to @image1 full screen. Keep the loose print separate from page 1.*

*Sara (@image5) opens the guide as Sammy (@image2) reads the answers.*

**Sammy.** It isn’t in this copy. What else was in that envelope?

**Sara.** Eight and forty four.

**Sammy.** Page one and page five. Are those the right ones?

**Sara.** Yes. Shall I cross out one hundred and eight then?

**Sammy.** I wouldn’t. All we know is that it hasn’t got a page in this particular guide. It could belong to another edition.

## 1:45–2:08 · The next enquiry

*Sara (@image5) puts the loose print in a clear sleeve.*

**Sara.** I’ll put a note on that one. In the meantime, somebody downstairs wants all the pictures we took on the third of April.

**Sammy.** That’s a different question. We’ll need to keep looking even after we’ve found one.

[Work through the example](../../../start/computer-to-c/photo-dates/18-no-such-page.md) · [Previous episode](417-dates-missing.md) · [Next episode](419-one-visit.md) · [Opening series](index.md)

-->
