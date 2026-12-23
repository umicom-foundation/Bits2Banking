<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/420-include-both-days.md

PURPOSE:
Demonstrate the lesson with inclusive-days.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do the dates at both ends count?

**Episode 420** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · State the rule before coding

*Islam and Sammy look at `inclusive-days.c` on the office monitor.*

**Islam** “I'd like to list the saved dates from the twenty-ninth of February through the fourth of July. Should the first and last ones appear as well?”

**Sammy** “Mark 29 February and 4 July 2024 as the two boundaries. Write 19 April between them. We're including both boundaries. Where would you put 27 February 2026 on this line?”

## 0:25–1:15 · Include the two boundary dates

*Show [Include the two boundary dates](../../../assets/illustrations/c-workshop/score-series/calendar-20-trace.svg) on @image1. Draw a closed mark at each boundary.*

**Islam** “The 2026 date is well beyond the end. I expected February to come out first, though. Why do I see July at the top?”

**Sammy** “A date qualifies when it is on or after the start and on or before the end. day_order returns zero for equality. Including equality in both comparisons lets us keep the first and last dates.”

**Islam** “Have we accidentally put the comparisons the wrong way round?”

## 1:15–2:20 · Keep the order of the file

*Show [Keep the order of the file](../../../assets/illustrations/c-workshop/score-series/calendar-20-result.svg) on @image1. Compare the first printed row with the end of the range.*

**Sammy** “Look at the first line of the input file. We test every row where we find it. Which part of the program asks for the results to be sorted?”

**Islam** “None of it. We've selected the right dates and kept the order in which the file supplied them.”

**Sammy** “Set the start and end to 19 April 2024. Expect one result. Then put the later date first and the earlier date last. The guard returns one before the loop when the interval is reversed.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/20-include-both-days.md) · [Previous episode](419-one-visit.md) · [Next episode](421-latest-visit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does Friday count as well?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does Friday count as well?

**Episode 420** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare each date with a first and last allowed day.

## 0:00–0:39 · An extra day

*Sammy (@image2) is about to close the folder. Islam (@image3) puts her hand on the cover.*

**Islam.** Before you go, when I say I want the photographs from Monday to Friday, does Friday count as well?

**Sammy.** If I’m doing the printing I’d love to finish on Thursday. Why do you ask?

**Islam.** Because the last time I asked for the April pictures the one we took right at the end was missing.

**Sammy.** Let’s put the two dates you want on the screen and see where it went.

## 0:39–1:10 · Draw the line

**Screen shot · Office display**

Load [date-include-both-days-desk.png](../../../assets/illustrations/office-video/date-include-both-days-desk.png) as @image1.

![Keep the 3rd, the 30th and every day between them.](../../../assets/illustrations/office-video/date-include-both-days-desk.png)

*Show @image1 on the office monitor. Start at the left circle, then show the right circle.*

*Islam (@image3) points to the third and the thirtieth of April.*

**Sammy.** What do you want me to do with anything before the third?

**Islam.** Leave it out. But I definitely want the two pictures we took on the third.

**Sammy.** And after the thirtieth?

**Islam.** Leave those out as well. Keep the one on the thirtieth. That’s the ramp they finished that afternoon.

## 1:10–1:42 · Check the ends

**Screen shot · Full-screen insert**

Load [date-include-both-days-result.png](../../../assets/illustrations/office-video/date-include-both-days-result.png) as @image1.

![The ramp belongs to the last day.](../../../assets/illustrations/office-video/date-include-both-days-result.png)

*Cut to @image1 full screen. Hold on 30 April while Islam asks about the boundary.*

*Sammy (@image2) puts the three matching lines beside the calendar.*

**Sammy.** Picture twenty one. Is that the one you were looking for?

**Islam.** Yes. What happens if you ask it to leave out anything on or after the thirtieth?

**Sammy.** You’ve just answered your own question. Which word cost you that photograph?

**Islam.** On. I only wanted you to leave out anything after it.

## 1:42–2:11 · One morning only

*Islam (@image3) brings both markers to the same square.*

**Islam.** What if I give you the same day twice?

**Sammy.** Tell me which pictures are earlier than that day or later than it.

**Islam.** All except the ones taken that day. So I can still get just my two pictures from the third.

**Sammy.** Exactly. I’ll put both in the envelope for you.

[Work through the example](../../../start/computer-to-c/photo-dates/20-include-both-days.md) · [Previous episode](419-one-visit.md) · [Next episode](421-latest-visit.md) · [Opening series](index.md)

-->
