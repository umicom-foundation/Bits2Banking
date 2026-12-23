<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/424-visit-viewer.md

PURPOSE:
Demonstrate the lesson with calendar-query.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I try another date without reopening the file?

**Episode 424** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Separate loading from asking

*Sara and Sammy look at `calendar-query.c` on the office monitor.*

**Sara** “I keep opening the same four records every time I want to check another date. Could we load the list once and leave the program running?”

**Sammy** “Read the call to read_days and find the start of the loop. The file is loaded before the loop begins. Try a saved date, a valid date missing from the file and an impossible date, in that order.”

## 0:25–1:15 · Prepare the three requests

*Show [Prepare the three requests](../../../assets/illustrations/c-workshop/score-series/calendar-24-trace.svg) on @image1. Point to the two February dates and compare the day fields.*

**Sara** “I'll try the leap day first. Then January the thirty-first. I'll finish with February the thirtieth. I expect three different answers.”

**Sammy** “Each pass reads a new line. A blank line ends the session. A bad date produces a message and continue starts the next pass. A valid date goes to the lookup, which can return a record or report that none was saved.”

**Sara** “If the second date is missing, is there any reason to reopen the file before I try the third one?”

## 1:15–2:20 · Check the three replies

*Show [Check the three replies](../../../assets/illustrations/c-workshop/score-series/calendar-24-result.svg) on @image1. Read the last two messages and distinguish their causes.*

**Sammy** “The data haven't changed. All we need is a different request. Watch which variable receives the next line, and which one still holds the four saved records.”

**Sara** “The text array changes as I type. The list is still there until I finish the program.”

**Sammy** “Enter 2024-04-19 after an invalid request. Check that the program can still find day 110. Press Enter on an empty line to finish. If a valid request ends the session, check the loop's return statements.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/24-visit-viewer.md) · [Previous episode](423-ask-for-a-day.md) · [Next episode](425-compare-prints.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which pages should I print for that visit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which pages should I print for that visit?

**Episode 424** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine the date reader, the notes and the guide in one keyboard program.

## 0:00–0:36 · At the counter

*Islam (@image3) arrives with two empty frames. Sara (@image5) opens the guide. Sammy (@image2) turns the keyboard towards them.*

**Islam.** Good morning. I’ve come for those two photographs we took when the new sign went up.

**Sammy.** Certainly. Have you got a picture number for me?

**Islam.** No, but I can tell you the day. Third of April, twenty twenty four.

**Sammy.** Sara, would you mind looking that up for us?

**Sara.** I’ve got the year, zero four for April and zero three for the day. Let’s see.

## 0:36–1:10 · Read out both pages

**Screen shot · Office display**

Load [date-visit-viewer-desk.png](../../../assets/illustrations/office-video/date-visit-viewer-desk.png) as @image1.

![Two photographs from the same visit have different captions.](../../../assets/illustrations/office-video/date-visit-viewer-desk.png)

*Show @image1 on the office monitor. Follow both lines from photo number to page number.*

*Sara (@image5) holds the guide open while Islam (@image3) copies down the page numbers.*

**Sara.** Page one, East entry. Page five, Lift lobby.

**Islam.** Lovely. I’ll have both. I’d also like the one we took before the sign went up. The old entrance.

**Sammy.** What have you got written on the other envelope?

**Islam.** Well, if you remember, we managed to read it two different ways. This time I’ve written March out in full.

## 1:10–1:37 · Try the earlier date

**Screen shot · Full-screen insert**

Load [date-visit-viewer-result.png](../../../assets/illustrations/office-video/date-visit-viewer-result.png) as @image1.

![Compare the date and number before choosing a print.](../../../assets/illustrations/office-video/date-visit-viewer-result.png)

*Cut to @image1 full screen. Point to 55 as Islam checks the envelope.*

*Sara (@image5) types the fourth of March. Sammy (@image2) points to the photograph number.*

**Sara.** Page seven, East entry. It’s got the same caption as the one on the first page.

**Islam.** Read the number to me.

**Sara.** Fifty five.

**Islam.** That’s it. Somebody’s written fifty five in pencil on the back of this one as well.

## 1:37–2:09 · Three prints

*Sammy (@image2) puts the photographs beside the two frames.*

**Sammy.** Just one small problem. You’ve brought me two frames and you’ve asked for three pictures.

**Islam.** I know. I’m taking the old one back to the photographer. She wants to know if we can put the two views of the entrance side by side.

**Sammy.** Now that would make a good comparison.

**Sara.** I’ll keep both page numbers handy.

[Work through the example](../../../start/computer-to-c/photo-dates/24-visit-viewer.md) · [Previous episode](423-ask-for-a-day.md) · [Next episode](425-compare-prints.md) · [Opening series](index.md)

-->
