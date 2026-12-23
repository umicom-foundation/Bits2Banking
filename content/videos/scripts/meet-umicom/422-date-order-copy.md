<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/422-date-order-copy.md

PURPOSE:
Demonstrate the lesson with sort-ordinals.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will sorting change the line numbers in my file?

**Episode 422** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict the first and last rows

*Adam and Sammy look at `sort-ordinals.c` on the office monitor.*

**Adam** “I want the dates in order on the screen. I'm still using the original file to check the line numbers. Can I keep the two orders?”

**Sammy** “Arrange the dates on paper from earliest to latest. Keep the expected day beside each one. The February date in 2026 has a smaller day number than the July date in 2024. Which comes last?”

## 0:25–1:15 · Compare two orders

*Show [Compare two orders](../../../assets/illustrations/c-workshop/score-series/calendar-22-trace.svg) on @image1. Point out that each year is compared before the day number.*

**Adam** “February 2026 belongs at the bottom. If I sorted on the number fifty-eight alone it would have gone to the top.”

**Sammy** “The array is part of the structure. Assigning list to copy gives us a second set of rows. qsort rearranges the occupied records in that copy. The comparison function receives pointers to two records and compares their dates, leaving each expected number attached.”

**Adam** “What stops the program from sorting the dates and leaving all the numbers behind in the wrong places?”

## 1:15–2:20 · Check the original after sorting

*Show [Check the original after sorting](../../../assets/illustrations/c-workshop/score-series/calendar-22-result.svg) on @image1. Follow July from the sorted copy back to the original.*

**Sammy** “Read the third argument to the sort. It gives the size of one complete record. Which fields are inside the piece of memory that gets moved each time?”

**Adam** “Both the date and the expected value. Now I can check the ordered list against the original without losing any pair.”

**Sammy** “Look at the last two lines of output. They should still identify July as the first entry in the original file. If February appears there instead, check which array you passed to the sorting function.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/22-date-order-copy.md) · [Previous episode](421-latest-visit.md) · [Next episode](423-ask-for-a-day.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I have the dates in order and still keep my original?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I have the dates in order and still keep my original?

**Episode 422** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Insert each note into its place while keeping photos from the same day in their original order.

## 0:00–0:34 · Two people want the list

*Sammy (@image2) is moving four slips of paper along the desk. Islam (@image3) reaches over to stop him.*

**Islam.** Hang on, Sammy. I’ve just told the photographer to check the third line. If you start moving everything about, what’s she going to be looking at?

**Sammy.** Good job you said something. Sara wants them in date order. You want them in the order you wrote them down.

**Islam.** There’s a photocopier behind you.

**Sammy.** Sometimes the answer’s right over your shoulder.

## 0:34–1:11 · Make a space

**Screen shot · Office display**

Load [date-date-order-copy-desk.png](../../../assets/illustrations/office-video/date-date-order-copy-desk.png) as @image1.

![Keep the number with its date as you move each card.](../../../assets/illustrations/office-video/date-date-order-copy-desk.png)

*Show @image1 on the office monitor. Hold the February card above the row, then insert it.*

*Sammy (@image2) holds the February slip up and moves the other three to the right.*

**Sammy.** Where does this one go?

**Islam.** Right at the front. You’ll have to move those three along.

**Sammy.** Which end shall I start moving from?

**Islam.** The right. Otherwise you’ll cover up the next one before you’ve had a chance to move it.

**Sammy.** And what have I got to remember while I’m doing that?

**Islam.** Keep hold of February. You still need to put it somewhere.

## 1:11–1:46 · Two pictures on the third

**Screen shot · Full-screen insert**

Load [date-date-order-copy-result.png](../../../assets/illustrations/office-video/date-date-order-copy-result.png) as @image1.

![Eight stays before forty four because their dates are equal.](../../../assets/illustrations/office-video/date-date-order-copy-result.png)

*Cut to @image1 full screen. Spot picture 44 on each sheet.*

*Islam (@image3) points at numbers eight and forty four.*

**Sammy.** These two have exactly the same date. Would you mind if I put forty four first?

**Islam.** I’d rather you kept them the way I gave them to you. We went through the entrance before we went into the lobby.

**Sammy.** All right. I’ll only move a picture out of the way if its date is later.

## 1:46–2:09 · The phone rings

*Islam (@image3) picks up her original page.*

**Islam.** Yes, line three. Number forty four. I’ve got it right here.

**Sammy.** And I’ve still got the February picture at the front of my copy. Everybody’s happy.

**Islam.** Just don’t put your copy back in my folder by mistake.

[Work through the example](../../../start/computer-to-c/photo-dates/22-date-order-copy.md) · [Previous episode](421-latest-visit.md) · [Next episode](423-ask-for-a-day.md) · [Opening series](index.md)

-->
