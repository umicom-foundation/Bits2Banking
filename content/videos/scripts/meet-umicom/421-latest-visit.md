<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/421-latest-visit.md

PURPOSE:
Demonstrate the lesson with latest-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do I have to sort the whole file to find the latest date?

**Episode 421** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep one position

*Sara and Sammy look at `latest-day.c` on the office monitor.*

**Sara** “I'm only interested in the most recent date. It isn't the last line in the file. Can I find it without changing the order?”

**Sammy** “Start with the first row as the latest you've seen so far. Compare it with the second. Keep the later of the two, then compare that choice with the third row and finally the fourth.”

## 0:25–1:15 · Track the best position so far

*Show [Track the best position so far](../../../assets/illustrations/c-workshop/score-series/calendar-21-trace.svg) on @image1. Move the marker only when the comparison changes the choice.*

**Sara** “July stays ahead of February in 2024. The third row is in 2026 so that takes over. The April date on the last row can't beat it.”

**Sammy** “The reader rejects an empty file, so we can start at index zero after a successful load. The loop replaces latest only when a later date appears. That position tells us which record to print at the end.”

**Sara** “We're storing two in the variable, but the result says row three. Did the index change just before printing?”

## 1:15–2:20 · Read the selected file row

*Show [Read the selected file row](../../../assets/illustrations/c-workshop/score-series/calendar-21-result.svg) on @image1. Compare row three with the later position in the file.*

**Sammy** “The array still starts at zero. Look at the one we add in the print call. Are we using that extra one to read from the array as well?”

**Sara** “No. It's just for the line number I can find in the text editor.”

**Sammy** “Change the comparison from greater than zero to less than zero. Predict the earliest date and its file row. Check for 29 February 2024 on row two. Which position stays unchanged if the next date is later?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/21-latest-visit.md) · [Previous episode](420-include-both-days.md) · [Next episode](422-date-order-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which one was the last picture we took?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which one was the last picture we took?

**Episode 421** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use one pass to find the last date and a second to collect ties.

## 0:00–0:36 · A deadline

*Sammy (@image2) is reading an email aloud. Adam (@image4) is looking at the four prints from the last visit.*

**Sammy.** They want the last photograph we took. Which one would you send?

**Adam.** The one at the bottom. Forty four.

**Sammy.** I’ve just dropped that pile and picked it up again. Would you still send the one at the bottom?

**Adam.** You could have told me that before I put it in the envelope.

**Sammy.** See what you can do with just the dates on the backs.

## 0:36–1:04 · One finger on the best answer

**Screen shot · Office display**

Load [date-latest-visit-desk.png](../../../assets/illustrations/office-video/date-latest-visit-desk.png) as @image1.

![The last note ties with an earlier one.](../../../assets/illustrations/office-video/date-latest-visit-desk.png)

*Show @image1 on the office monitor. Move a finger only when the date advances.*

*Adam (@image4) starts at the top of the list. Sammy (@image2) reads each date.*

**Sammy.** Fourth of March.

**Adam.** That’s the latest one I’ve seen so far.

**Sammy.** Third of April.

**Adam.** I’ll move my finger down to that one.

**Sammy.** Twenty ninth of February.

**Adam.** I’ll stay where I am.

**Sammy.** Third of April.

**Adam.** Same day. I don’t know which one you took last.

## 1:04–1:40 · Go through again

**Screen shot · Full-screen insert**

Load [date-latest-visit-result.png](../../../assets/illustrations/office-video/date-latest-visit-result.png) as @image1.

![There is no time of day on either note.](../../../assets/illustrations/office-video/date-latest-visit-result.png)

*Cut to @image1 full screen. Present both answers together.*

*Sammy (@image2) writes the third of April on a slip and covers the rest of the screen.*

**Sammy.** Right. Now we know the day. Can you give me every print you’ve got from that day?

**Adam.** Eight and forty four. I had to come back to the first part of the list to get eight.

**Sammy.** If you’d kept just the number of the last picture you looked at, what would you have missed?

**Adam.** Half the visit.

## 1:40–2:08 · Reply to the message

*Adam (@image4) takes a second envelope out of the drawer.*

**Adam.** I’ll send both and tell them why. Unless you happen to have the time written down as well?

**Sammy.** No, but I remember taking one on the way in. Let’s ask Islam before we promise them which came last.

**Adam.** I’ll leave a space for her answer at the top.

[Work through the example](../../../start/computer-to-c/photo-dates/21-latest-visit.md) · [Previous episode](420-include-both-days.md) · [Next episode](422-date-order-copy.md) · [Opening series](index.md)

-->
