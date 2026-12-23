<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/416-dates-beside-names.md

PURPOSE:
Demonstrate the lesson with look-up-ordinal.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I find the entry for leap day?

**Episode 416** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose the key

*Adam and Sammy look at `look-up-ordinal.c` on the office monitor.*

**Adam** “I want the number for the twenty-ninth of February. Do I have to remember where it was in the file before I can look it up?”

**Sammy** “Write the year, month and day of 2024-02-29 in one structure. Look through the four rows in file order. Stop at the first one where all three fields agree. Which position did you reach?”

## 0:25–1:15 · Match all three fields

*Show [Match all three fields](../../../assets/illustrations/c-workshop/score-series/calendar-16-trace.svg) on @image1. Compare the year first, then month and day.*

**Adam** “The second position. The first date is in the right year, but the month is July. The second matches all three fields.”

**Sammy** “find_day compares the requested date with each stored date. A zero from day_order means the dates agree. The function returns an index for a match or the count if it reaches the end without finding one.”

**Adam** “The function gives me one. Is that a yes or is it the position where it found the date?”

## 1:15–2:20 · Read the matching record

*Show [Read the matching record](../../../assets/illustrations/c-workshop/score-series/calendar-16-result.svg) on @image1. Trace index one back to the second row in the file.*

**Sammy** “Read the name of the value next to the one on the screen. If we searched for the very first row, what number would we get back?”

**Adam** “Zero for the first index. That would be a successful search as well. I need to compare the answer with the count.”

**Sammy** “Change the key to 19 April 2024. The index should be three and the saved value should be 110. Check that the number is read from the matching row rather than from the first record.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/16-dates-beside-names.md) · [Previous episode](415-refuse-the-copy.md) · [Next episode](417-dates-missing.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Could you put the date beside East entry?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Could you put the date beside East entry?

**Episode 416** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the guide and the insert using the picture number.

## 0:00–0:30 · One name on two pages

*Islam (@image3) places two fingers between the pages of the guide. Sammy (@image2) has the list of dates open beside her.*

**Islam.** Can you read me the date for East entry, please?

**Sammy.** Certainly. Which East entry?

**Islam.** That’s the whole point. I’ve got the same caption twice. I want the date printed next to each one so I can tell them apart.

**Sammy.** Would you mind reading me the number on the first page?

**Islam.** Eight.

## 0:30–1:03 · Follow the number

**Screen shot · Office display**

Load [date-dates-beside-names-desk.png](../../../assets/illustrations/office-video/date-dates-beside-names-desk.png) as @image1.

![The page and the line can differ. The photograph number agrees.](../../../assets/illustrations/office-video/date-dates-beside-names-desk.png)

*Show @image1 on the office monitor. Trace 55 across the two columns.*

*Sammy (@image2) points to number eight in the guide and follows it across to the insert.*

**Sammy.** There’s the third of April. Now what have you got on page seven?

**Islam.** Fifty five. I’ll go down to the seventh line on your sheet.

**Sammy.** You’ll have a job. I’ve only got six lines.

**Islam.** Of course. I need to find fifty five wherever it is. There it is, second line. Fourth of March.

## 1:03–1:49 · Read the combined lines

**Screen shot · Full-screen insert**

Load [date-dates-beside-names-result.png](../../../assets/illustrations/office-video/date-dates-beside-names-result.png) as @image1.

![The March print appears later in the book.](../../../assets/illustrations/office-video/date-dates-beside-names-result.png)

*Cut to @image1 full screen. Hold both dates while Islam checks them.*

*Sammy (@image2) brings up both captions with their dates. Islam (@image3) closes the printed guide.*

**Islam.** That’s just what I wanted. Have you had to change all the captions to get it to do that?

**Sammy.** We haven’t changed a single one. We read a number from one file, look for it in the other and print the answer beside the name.

**Islam.** So tomorrow if you move my picture to the back of the book, it keeps its date?

**Sammy.** As long as it keeps its number and we use the right list for that guide.

## 1:49–2:10 · A gap in the list

*Islam (@image3) opens the guide to a page showing a lift.*

**Islam.** What are you going to put beside this one?

**Sammy.** Good question. Can you find its number anywhere on my sheet?

**Islam.** No. I can see exactly why you left that space for a message.

[Work through the example](../../../start/computer-to-c/photo-dates/16-dates-beside-names.md) · [Previous episode](415-refuse-the-copy.md) · [Next episode](417-dates-missing.md) · [Opening series](index.md)

-->
