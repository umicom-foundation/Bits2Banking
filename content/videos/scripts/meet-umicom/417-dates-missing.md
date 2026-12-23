<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/417-dates-missing.md

PURPOSE:
Demonstrate the lesson with unlisted-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why didn't the program find 31 January?

**Episode 417** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Ask two questions

*Islam and Sammy look at `unlisted-day.c` on the office monitor.*

**Islam** “I know January has thirty-one days. Why does the program tell me it hasn't got an answer for the thirty-first?”

**Sammy** “First check 2024-01-31 against the calendar. Then open calendar-checks.txt and look for that exact date. Does every possible date in the year have a row in this short file?”

## 0:25–1:15 · Check validity and membership

*Show [Check validity and membership](../../../assets/illustrations/c-workshop/score-series/calendar-17-trace.svg) on @image1. Check the date before reading the four saved rows.*

**Islam** “No. There's a February date, an April date and a July date from 2024. The other entry is in 2026. There's no January row.”

**Sammy** “valid_day checks the month and day against the year. find_day asks whether a matching record exists in this particular list. When it returns the count, there's no matching array element to display.”

**Islam** “If we know the date is valid, why can't we go straight to the position the search returned?”

## 1:15–2:20 · Read the two replies

*Show [Read the two replies](../../../assets/illustrations/c-workshop/score-series/calendar-17-result.svg) on @image1. Point to the separate answer for each question.*

**Sammy** “Count the entries and write the index of the last one next to the count. Which of those numbers would take us one position past the last entry?”

**Islam** “The count would. I'll check that first and show a message if the search didn't find anything.”

**Sammy** “Use the February leap day as the key. It is valid and present. Now put the January date back and add 2024-01-31,31 to a separate copy of the input file. Point the reader at the copy and compare the results.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/17-dates-missing.md) · [Previous episode](416-dates-beside-names.md) · [Next episode](418-no-such-page.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I put today’s date in the empty spaces?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I put today’s date in the empty spaces?

**Episode 417** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print the guide entries that have no corresponding date note.

## 0:00–0:41 · An automatic date

*Adam (@image4) has a sheet of labels open. Sammy (@image2) stops beside his chair.*

**Adam.** Hey Sammy, I can fill in the dates on all these empty ones for you. There’s a button here that puts today’s date in.

**Sammy.** What happened today?

**Adam.** We’re printing the labels.

**Sammy.** When did you take the pictures?

**Adam.** I didn’t. Oh, I see. That would tell you when I printed them.

**Sammy.** That might be useful one day. But I’m trying to find out when somebody stood in front of that lift with a camera.

## 0:41–1:14 · Choose the starting sheet

**Screen shot · Office display**

Load [date-dates-missing-desk.png](../../../assets/illustrations/office-video/date-dates-missing-desk.png) as @image1.

![The guide includes pictures the insert does not mention.](../../../assets/illustrations/office-video/date-dates-missing-desk.png)

*Show @image1 on the office monitor. Tick 8 and 17. Leave 30 unticked.*

*Sammy (@image2) puts the guide on the left and the six dates on the right.*

**Sammy.** Which one of these lists do you want to work down?

**Adam.** I’ll start with the dates. No, wait. If I start there, I’m only going to see the ones I’ve already got.

**Sammy.** So pick up the guide. First picture?

**Adam.** Eight. Got a date for that. Thirty. Nothing there. I’ll put thirty on my list.

## 1:14–1:43 · Read the gaps

**Screen shot · Full-screen insert**

Load [date-dates-missing-result.png](../../../assets/illustrations/office-video/date-dates-missing-result.png) as @image1.

![Pictures 30 and 68 even have the same capital L.](../../../assets/illustrations/office-video/date-dates-missing-result.png)

*Cut to @image1 full screen. Show how the numbers distinguish the two captions.*

*Adam (@image4) reads the four entries to Sammy (@image2) over the partition.*

**Adam.** Lift, lift, bay lift and lift. That’s going to be a very interesting phone call.

**Sammy.** You might want to give them the numbers as well.

**Adam.** Thirty, forty two, nine and sixty eight. Even the two that are written exactly the same have different numbers.

## 1:43–2:08 · One more question

*Sammy (@image2) picks a loose print out of an envelope.*

**Sammy.** Now I’ve got a date here with a number I can’t find in the guide. Would your program spot that one?

**Adam.** No. I’d have to work the other way round.

**Sammy.** Exactly. Bring that little sheet over and we’ll see where it belongs.

[Work through the example](../../../start/computer-to-c/photo-dates/17-dates-missing.md) · [Previous episode](416-dates-beside-names.md) · [Next episode](418-no-such-page.md) · [Opening series](index.md)

-->
