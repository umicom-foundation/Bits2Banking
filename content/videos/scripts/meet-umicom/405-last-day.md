<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/405-last-day.md

PURPOSE:
Demonstrate the lesson with calendar-limits.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the program know when a month ends?

**Episode 405** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Align months with indexes

*Islam and Sammy look at `calendar-limits.c` on the office monitor.*

**Islam** “I want to check a day before I save a date. Thirty-one is fine in January. How do I find the limit for another month?”

**Sammy** “Write the month numbers one to twelve in order. Under them write the array indexes zero to eleven. Find the positions for January, February and April. Use the calendar for 2024 in this exercise.”

## 0:25–1:15 · Match a month with its position

*Show [Match a month with its position](../../../assets/illustrations/c-workshop/score-series/calendar-05-trace.svg) on @image1. Point from April to index three.*

**Islam** “January is at zero, February at one and April at three. I can see why using the month number directly would give me the wrong answer.”

**Sammy** “The table holds the number of days in each month of 2024. The function checks the month before subtracting one. If the month is outside one to twelve it returns zero without reading the array.”

**Islam** “If I enter thirteen, are we trying to look for an extra month at the end of the array?”

## 1:15–2:20 · Check the edge of the array

*Show [Check the edge of the array](../../../assets/illustrations/c-workshop/score-series/calendar-05-result.svg) on @image1. Stop before month thirteen and ask which branch runs.*

**Sammy** “Follow the return inside the condition. As soon as that runs, the function is finished. What do you think zero means here, considering that every real month has at least twenty-eight days?”

**Islam** “It's telling me the month number wasn't valid. It hasn't found a month with no days in it.”

**Sammy** “Try months zero and twelve. The first should give zero and the second thirty-one. Trace the condition that prevents the program from reading before the first element. The next lesson makes February depend on the year.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/05-last-day.md) · [Previous episode](404-october-first.md) · [Next episode](406-leap-day.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the camera have taken that on 31 April?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the camera have taken that on 31 April?

**Episode 405** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a month before using it to look up a length in an array.

## 0:00–0:40 · Look at the diary

*Islam (@image3) hands Sammy (@image2) a correction slip with the date circled.*

**Islam.** Hey Sammy, I can tell you exactly what happened here. Whoever wrote this turned two pages at once.

**Sammy.** How do you know?

**Islam.** It says the thirty first of April. I’m sitting here with the diary in front of me. I go from the thirtieth of April straight to the first of May.

**Sammy.** Would you change that to the first of May?

**Islam.** No. How do I know they didn’t mean the thirtieth?

## 0:40–1:16 · Make a shorter diary

**Screen shot · Office display**

Load [date-last-day-desk.png](../../../assets/illustrations/office-video/date-last-day-desk.png) as @image1.

![There is no 31 April between the two highlighted days.](../../../assets/illustrations/office-video/date-last-day-desk.png)

*Show @image1 on the office monitor. Trace the last day of April to the next morning.*

*Sammy (@image2) writes just the final day under each month on the screen.*

**Sammy.** What do you really need from each of those twelve pages to check the day?

**Islam.** Just the last number. I don’t need to know what day of the week it fell on.

**Sammy.** Good. I’ll keep those numbers in a row. Where would you go to look up April?

**Islam.** Four. You’ve left a spare place at the beginning so that works.

## 1:16–1:49 · An impossible month

**Screen shot · Full-screen insert**

Load [date-last-day-result.png](../../../assets/illustrations/office-video/date-last-day-result.png) as @image1.

![Check the number before reaching into the table.](../../../assets/illustrations/office-video/date-last-day-result.png)

*Cut to @image1 full screen. Point to the bounds first and the answer second.*

*Islam (@image3) points past the right edge of the row.*

**Islam.** What if I give you thirteen?

**Sammy.** Then I’d better stop before I try to read anything from there. There’s no place for thirteen on this list.

**Islam.** And if I put down zero for the day?

**Sammy.** I’ll ask you to choose a day from one up to the last day of the month.

## 1:49–2:10 · Turn back a page

*Islam (@image3) turns to February.*

**Islam.** You’ve got twenty eight down for February. There’s a photograph here I took on the twenty ninth.

**Sammy.** I’m going to need one more piece of information from you. Which year was it?

[Work through the example](../../../start/computer-to-c/photo-dates/05-last-day.md) · [Previous episode](404-october-first.md) · [Next episode](406-leap-day.md) · [Opening series](index.md)

-->
