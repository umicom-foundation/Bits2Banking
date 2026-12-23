<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/429-check-the-gap.md

PURPOSE:
Demonstrate the lesson with check-day-span.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should happen when I reverse the dates?

**Episode 429** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write the expected sign

*Islam and Sammy look at `check-day-span.c` on the office monitor.*

**Islam** “I want to know whether the function is counting from the first date to the second or just taking the larger date first. How can we tell?”

**Sammy** “Put the earlier date first and write down 603. Now swap the dates. We define the result as the end minus the start, so the distance stays the same and the sign changes. What should happen for equal dates?”

## 0:25–1:15 · Set the expected direction

*Show [Set the expected direction](../../../assets/illustrations/c-workshop/score-series/calendar-29-trace.svg) on @image1. Point at the first and second date in each pair.*

**Islam** “The same date should give zero. Swapping the other two should give minus six hundred and three. If both were positive, we'd lose the direction.”

**Sammy** “Each test stores two dates and a signed result. The loop calls day_difference and compares the answer with the independently supplied expectation. The long interval from 1 January 2000 to 1 January 2026 also checks several leap years.”

**Islam** “What does the row with three hundred and sixty-six check? The two dates there both fall in December.”

## 1:15–2:20 · Check five intervals

*Show [Check five intervals](../../../assets/illustrations/c-workshop/score-series/calendar-29-result.svg) on @image1. Compare the two signs before reading the long interval.*

**Sammy** “Trace from the end of 2023 to the end of 2024. That interval contains a whole year. Does it pass through the twenty-ninth of February?”

**Islam** “Yes, it covers the leap day in 2024. A function that treated every year as three hundred and sixty-five days would fail that row.”

**Sammy** “Change the expected value of the reversed pair to positive 603. The printed numbers should now disagree on that row and the exit status should be one. Restore the negative sign to repeat the original checks.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/29-check-the-gap.md) · [Previous episode](428-across-new-year.md) · [Next episode](430-choose-a-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What would tell us we counted February twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What would tell us we counted February twice?

**Episode 429** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare signed day differences with values you worked out on paper.

## 0:00–0:37 · A suspiciously good answer

*Sara (@image5) is showing Sammy (@image2) her notebook. Almost every line has a tick beside it.*

**Sara.** I’ve checked a whole week in May and I’ve got every answer right.

**Sammy.** That’s good. Shall I tell you something that might surprise you? I could miss out the twenty ninth of February altogether and still get every one of those answers right.

**Sara.** How? May comes after February. All the day numbers would be wrong.

**Sammy.** They would. How far out would each of them be?

## 0:37–1:10 · Move both dates

**Screen shot · Office display**

Load [date-check-the-gap-desk.png](../../../assets/illustrations/office-video/date-check-the-gap-desk.png) as @image1.

![Both May dates moved. Their distance stayed the same.](../../../assets/illustrations/office-video/date-check-the-gap-desk.png)

*Show @image1 on the office monitor. Cover the two totals until Sara predicts the gap.*

*Sammy (@image2) slides both markers one place to the left on the calendar strip.*

**Sara.** One day each. Oh, I see it. If you move them both the same amount, the gap stays the same.

**Sammy.** Where could you put one marker so I can’t get away with that?

**Sara.** Before the extra day. I’ll put one on the twenty eighth of February and the other on the first of March.

## 1:10–1:40 · A different century

**Screen shot · Full-screen insert**

Load [date-check-the-gap-result.png](../../../assets/illustrations/office-video/date-check-the-gap-result.png) as @image1.

![The two years have different last days in February.](../../../assets/illustrations/office-video/date-check-the-gap-result.png)

*Cut to @image1 full screen. Read the year before giving the answer.*

*Sara (@image5) writes the two years in the margin of the sheet.*

**Sara.** In two thousand I’ve got two steps. Nineteen hundred only gives me one.

**Sammy.** Good. Now tell the program you expect one for both of them. Does it complain about the right line?

**Sara.** Second line. It tells me it got two. I’ll put the right answer back.

## 1:40–2:08 · Check the order

*Sammy (@image2) turns the March and April slips round.*

**Sammy.** One more. Which way did I move this time?

**Sara.** Backwards. If you give me thirty without the minus sign I’m going to ask you to have another look at it.

**Sammy.** That’s the sort of check I was hoping for.

**Sara.** I’ll keep the backwards journey on the list.

[Work through the example](../../../start/computer-to-c/photo-dates/29-check-the-gap.md) · [Previous episode](428-across-new-year.md) · [Next episode](430-choose-a-pair.md) · [Opening series](index.md)

-->
