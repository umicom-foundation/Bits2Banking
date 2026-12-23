<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/411-which-print-first.md

PURPOSE:
Demonstrate the lesson with earlier-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is February always earlier than July?

**Episode 411** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the most significant field

*Islam and Sammy look at `earlier-day.c` on the office monitor.*

**Islam** “I looked at the month numbers and put February first. Then I noticed that the years were different. Where should the comparison start?”

**Sammy** “Write 4 July 2024 and 27 February 2026 on separate lines. Cover the month and day in each row. Can you already decide which date comes first? When would you have to uncover the months?”

## 0:25–1:15 · Compare the year first

*Show [Compare the year first](../../../assets/illustrations/c-workshop/score-series/calendar-11-trace.svg) on @image1. Cover the month and day until the first decision is made.*

**Islam** “The year settles it. July in 2024 comes before any month in 2026. I'd need the month if the years were the same.”

**Sammy** “day_order compares the years first. It looks at the months only when the years agree. If the months agree as well, it compares the days. The result is negative for earlier, zero for equal and positive for later.”

**Islam** “I see two comparisons with a minus sign between them. How does that give us the three answers?”

## 1:15–2:20 · Reverse the comparison

*Show [Reverse the comparison](../../../assets/illustrations/c-workshop/score-series/calendar-11-result.svg) on @image1. Read the signs in order and then compare a date with itself.*

**Sammy** “Take the case where the first year is smaller. The greater-than test gives zero. The less-than test gives one. What is zero minus one? Now reverse the years.”

**Islam** “Minus one, then plus one. With two equal dates both tests on the final day give zero.”

**Sammy** “Keep both years at 2024 and compare 19 April with 4 July. The year check now passes to the month check. Which part of the function would run if you compared the same date with itself?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/11-which-print-first.md) · [Previous episode](410-calendar-cases.md) · [Next episode](412-separate-the-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which East entry picture came first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which East entry picture came first?

**Episode 411** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose the earlier of two known dates and recognise a tie.

## 0:00–0:35 · An unexpected page

*Islam (@image3) turns the printed guide back to the first page. Sammy (@image2) holds the place on page seven.*

**Islam.** Sammy, I’ve been telling people to look at the first picture if they want to see how the entrance looked before we put the sign up.

**Sammy.** Have a look at the date on page seven.

**Islam.** Fourth of March. What’s the one at the front?

**Sammy.** Third of April.

**Islam.** So the earlier picture’s on page seven. Well, I owe somebody a phone call.

## 0:35–1:07 · Line up the dates

**Screen shot · Office display**

Load [date-which-print-first-desk.png](../../../assets/illustrations/office-video/date-which-print-first-desk.png) as @image1.

![The month settles this comparison.](../../../assets/illustrations/office-video/date-which-print-first-desk.png)

*Show @image1 on the office monitor. Cover the day on both cards.*

*Sammy (@image2) covers the days with his thumbs.*

**Sammy.** Can you tell me which photograph came first without seeing the bit I’m covering?

**Islam.** They’re both in twenty twenty four. March comes before April. Yes, I can.

**Sammy.** If I’d let you see only the days, which one might you have picked?

**Islam.** The third. The very one I’ve been sending everybody to.

## 1:07–1:48 · One more photograph

**Screen shot · Full-screen insert**

Load [date-which-print-first-result.png](../../../assets/illustrations/office-video/date-which-print-first-result.png) as @image1.

![Equal dates do not establish the order within a day.](../../../assets/illustrations/office-video/date-which-print-first-result.png)

*Cut to @image1 full screen. Hold the second row while Islam looks for a time.*

*Islam (@image3) puts down a print taken on the fifth of April.*

**Sammy.** How far do you have to read this time?

**Islam.** All the way to the end. Same year, same month. Third beats fifth.

**Sammy.** And what do you want me to say if they both say the third?

**Islam.** I’d like to know which one came first in the morning.

**Sammy.** Do you see a time written anywhere?

**Islam.** No. All I can say is they were taken on the same day.

## 1:48–2:12 · Make the call

*Islam (@image3) picks up the phone.*

**Islam.** I’ll tell them page seven, picture fifty five. Do you think we could put that date beside the name in the guide?

**Sammy.** Yes. Let’s find a way of doing it without having to print the whole guide again.

[Work through the example](../../../start/computer-to-c/photo-dates/11-which-print-first.md) · [Previous episode](410-calendar-cases.md) · [Next episode](412-separate-the-number.md) · [Opening series](index.md)

-->
