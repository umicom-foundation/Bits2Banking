<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/426-count-midnights.md

PURPOSE:
Demonstrate the lesson with elapsed-in-year.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do I count the starting day as well?

**Episode 426** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Decide what you are counting

*Islam and Sammy look at `elapsed-in-year.c` on the office monitor.*

**Islam** “I subtracted the day numbers and got twenty-nine. Then I counted the dates including both ends and got thirty. Which answer should I use?”

**Sammy** “Start at 31 January 2024, day 31. Finish at 29 February, day 60. First count how many times you have to move to the next date. Then include the date you started on in your list.”

## 0:25–1:15 · Count the steps between dates

*Show [Count the steps between dates](../../../assets/illustrations/c-workshop/score-series/calendar-26-trace.svg) on @image1. Move from January to February before counting the first step.*

**Islam** “I don't move at all on the starting date. My first move takes me to the first of February. That's different from writing January the thirty-first at the top of a list.”

**Sammy** “Subtracting the starting ordinal from the ending ordinal gives the elapsed days within the year. To count all dates from the first through the last, including both ends, add one to that difference.”

**Islam** “What happens when the start and end are the same day? That's where I usually lose track of the extra one.”

## 1:15–2:20 · Compare the two totals

*Show [Compare the two totals](../../../assets/illustrations/c-workshop/score-series/calendar-26-result.svg) on @image1. Compare each answer with the wording beside it.*

**Sammy** “Put your finger on the leap day and leave it there. How many times did you move? How many dates would be on a list that includes the start and the end?”

**Islam** “I didn't move, but I still have one date to write down. Now I can tell which total I need.”

**Sammy** “Use day sixty for both variables. You should get zero elapsed days and one included date. This is a useful check whenever you're unsure whether a calculation needs the extra one.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/26-count-midnights.md) · [Previous episode](425-compare-prints.md) · [Next episode](427-days-since-january.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is that one day or two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is that one day or two?

**Episode 426** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a difference in calendar days from a count that includes both dates.

## 0:00–0:37 · A disagreement at the printer

*Adam (@image4) has written one day on the back of an envelope. Sara (@image5) has written two. Sammy (@image2) holds up both.*

**Sammy.** I went to get some paper. I’ve come back and we’ve got two different answers. What did I miss?

**Adam.** You asked how many days apart they were. Wednesday and Thursday. One day.

**Sara.** You asked me how many dates to put on the sheet. I need Wednesday and Thursday. Two.

**Sammy.** Well, I’m going to have to be a bit more careful how I ask that question.

## 0:37–1:06 · Count the arrow

**Screen shot · Office display**

Load [date-count-midnights-desk.png](../../../assets/illustrations/office-video/date-count-midnights-desk.png) as @image1.

![Two dates are marked. The calendar changes once.](../../../assets/illustrations/office-video/date-count-midnights-desk.png)

*Show @image1 on the office monitor. Trace the step from 3 to 4.*

*Sammy (@image2) draws an arrow between the two dates. Adam (@image4) traces it with his finger.*

**Sammy.** How many times did the date change while you went from this square to that square?

**Adam.** Once. Wednesday became Thursday.

**Sammy.** Sara, how many dates have you written down?

**Sara.** Two. There’s one at each end of his arrow.

**Sammy.** Good. Now put both pictures on Wednesday afternoon.

## 1:06–1:35 · Stay on Wednesday

**Screen shot · Full-screen insert**

Load [date-count-midnights-result.png](../../../assets/illustrations/office-video/date-count-midnights-result.png) as @image1.

![Include the starting date when counting all dates on the sheet.](../../../assets/illustrations/office-video/date-count-midnights-result.png)

*Cut to @image1 full screen. Hold the two answers for 3 to 4 together.*

*Sara (@image5) moves the second print back to the first day.*

**Sara.** I’ve still got a date to write down. Just the one this time.

**Adam.** I’ve got no arrow at all. So mine’s zero.

**Sammy.** That’s exactly what I’d expect if I took one picture outside and walked straight into the lobby to take another one.

## 1:35–2:08 · A longer gap

*Sammy (@image2) points to the last day of April.*

**Adam.** I can just take three away from thirty for that one.

**Sara.** And I need one more than you do.

**Sammy.** All right. What happens if I put the second picture on the first of May?

**Adam.** I’m going to need a longer line of numbers.

**Sara.** Why don’t we start counting in January and carry on right through to December?

[Work through the example](../../../start/computer-to-c/photo-dates/26-count-midnights.md) · [Previous episode](425-compare-prints.md) · [Next episode](427-days-since-january.md) · [Opening series](index.md)

-->
