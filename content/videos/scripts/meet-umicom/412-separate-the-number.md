<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/412-separate-the-number.md

PURPOSE:
Demonstrate the lesson with split-day-row.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does 186 mean after the comma?

**Episode 412** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read one record

*Sara and Sammy look at `split-day-row.c` on the office monitor.*

**Sara** “I understand the date on the left. The number after the comma is much too big to be a day of the month. What are we saving there?”

**Sammy** “Look at 2024-07-04,186. The part before the comma is a calendar date. The number on the right is its expected position in the year, counting January the first as day one. This position is called the ordinal day.”

## 0:25–1:15 · Find the separator

*Show [Find the separator](../../../assets/illustrations/c-workshop/score-series/calendar-12-trace.svg) on @image1. Indicate the first character after the comma.*

**Sara** “So 186 counts from January. At the moment we've taken that number from the file. We haven't worked it out ourselves yet.”

**Sammy** “strchr finds the first comma. Once we know it exists we can subtract the start of the row to measure the date field. The pointer one place after the comma gives us the start of the second field.”

**Sara** “Could I put letters after the comma and still get past the check in this short program?”

## 1:15–2:20 · Print both parts and the original

*Show [Print both parts and the original](../../../assets/illustrations/c-workshop/score-series/calendar-12-result.svg) on @image1. Compare the last line with the original input.*

**Sammy** “Yes. Right now it asks whether there's something after the comma. It doesn't know yet whether that's a number. Which check would you add before using it in arithmetic?”

**Sara** “I'd go through the characters and make sure every one is a decimal digit before I convert it.”

**Sammy** “Replace the row with 2024-02-29,60. Check that the comma stays at the same offset although the last number is shorter. Remove the comma in a practice copy. The program should return one without printing a row.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/12-separate-the-number.md) · [Previous episode](411-which-print-first.md) · [Next episode](413-one-note-per-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the photograph number has three digits?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the photograph number has three digits?

**Episode 412** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find a separator instead of guessing the width of a photo number.

## 0:00–0:44 · The paper insert

*Islam (@image3) slips a narrow sheet between two pages of the guide. Sammy (@image2) reads the first line aloud.*

**Sammy.** Eight, equals, third of April. I like that. We can leave the guide as it is.

**Islam.** I’ve got one question. On the first line the date starts just after the second character. On the next line I’ve got two digits for the picture.

**Sammy.** And I’ve got another example here with three. Would you want me to leave empty spaces at the front?

**Islam.** I’d rather you didn’t. I’d be counting spaces every time I put a picture on the list.

## 0:44–1:08 · Follow the sign

**Screen shot · Office display**

Load [date-separate-the-number-desk.png](../../../assets/illustrations/office-video/date-separate-the-number-desk.png) as @image1.

![The date starts one place after the separator.](../../../assets/illustrations/office-video/date-separate-the-number-desk.png)

*Show @image1 on the office monitor. Slide down the equals signs, one line at a time.*

*Sammy (@image2) slides the edge of a card along each printed line.*

**Sammy.** Tell me when to stop.

**Islam.** There. Just where you’ve put the equals sign.

**Sammy.** And on the second line?

**Islam.** Exactly the same. Stop when you reach the sign. It doesn’t matter how long the number is.

## 1:08–1:44 · Two pieces to check

**Screen shot · Full-screen insert**

Load [date-separate-the-number-result.png](../../../assets/illustrations/office-video/date-separate-the-number-result.png) as @image1.

![108 is a valid number. February has no day 30.](../../../assets/illustrations/office-video/date-separate-the-number-result.png)

*Cut to @image1 full screen. Point to the number before revealing the date reply.*

*Islam (@image3) points to the figures on the left of the sign, then to the date on the right.*

**Sammy.** We’ve already got something that knows how to read a photograph number. How will it know where to finish?

**Islam.** Put that little end marker where the equals sign was. Like we did with the two words.

**Sammy.** Good. Where do you start reading the date?

**Islam.** One place further along. And there’s a problem with the third date. February again.

## 1:44–2:10 · A clean copy

*Sammy (@image2) puts a transparent sheet over the original.*

**Sammy.** What if we need to read the original message out to somebody?

**Islam.** You’d better do your cutting on a copy. I’m keeping this one.

**Sammy.** Good. We’ll take one copy at a time and leave your sheet exactly as you gave it to us.

[Work through the example](../../../start/computer-to-c/photo-dates/12-separate-the-number.md) · [Previous episode](411-which-print-first.md) · [Next episode](413-one-note-per-print.md) · [Opening series](index.md)

-->
