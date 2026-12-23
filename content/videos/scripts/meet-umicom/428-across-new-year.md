<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/428-across-new-year.md

PURPOSE:
Demonstrate the lesson with span-years.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many days separate July 2024 and February 2026?

**Episode 428** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Break the interval into three parts

*Adam and Sammy look at `span-years.c` on the office monitor.*

**Adam** “I can't subtract the two day numbers because the years are different. How do we account for the whole year in between them?”

**Sammy** “Start on 4 July 2024 and finish on 27 February 2026. Mark the end of 2024 and the end of 2025. We'll count the part left in the first year, the whole middle year and the part used in the last year.”

## 0:25–1:15 · Divide the interval at year ends

*Show [Divide the interval at year ends](../../../assets/illustrations/c-workshop/score-series/calendar-28-trace.svg) on @image1. Put a marker at each year boundary.*

**Adam** “The first part starts after the fourth of July. The whole middle year is 2025. For the last part I need January and twenty-seven days of February.”

**Sammy** “The first year has 366 days. Subtract day 186 to get 180 remaining. The whole of 2025 adds 365. The first 58 days of 2026 take us through 27 February. The result has type long, printed with %ld.”

**Adam** “Why do we use all fifty-eight days in the last part when we left the starting day out of the first part?”

## 1:15–2:20 · Check the three contributions

*Show [Check the three contributions](../../../assets/illustrations/c-workshop/score-series/calendar-28-result.svg) on @image1. Add the three parts before revealing the final line.*

**Sammy** “The first part ends on the last day of 2024. The next step is the first of January. The same thing happens at the next year boundary. Where would we lose a day if we subtracted one again?”

**Adam** “We'd leave out the first step into the final year. The three parts already fit together.”

**Sammy** “Reverse the arguments to day_difference in the last print call only. The first three lines still describe the original direction. The final result should be minus 603. Which branch reverses the order and changes the sign?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/28-across-new-year.md) · [Previous episode](427-days-since-january.md) · [Next episode](429-check-the-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How far is New Year’s Day from the night before?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How far is New Year’s Day from the night before?

**Episode 428** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count completed years once so the day numbers continue across January.

## 0:00–0:32 · Two diaries

*Adam (@image4) walks in carrying the old diary and a new one still wrapped in paper. Sammy (@image2) clears the last corner of the desk.*

**Adam.** I’ve found a problem. This says today’s day one, and yesterday was day three hundred and sixty six.

**Sammy.** Quite a long walk backwards for somebody who’s just gone to bed and got up again.

**Adam.** Can we keep numbering the days without starting again?

**Sammy.** We can. We’ll have to agree on a day to start counting from.

## 0:32–1:15 · One place to start

**Screen shot · Office display**

Load [date-across-new-year-desk.png](../../../assets/illustrations/office-video/date-across-new-year-desk.png) as @image1.

![The number within a year starts over. The calendar count continues.](../../../assets/illustrations/office-video/date-across-new-year-desk.png)

*Show @image1 on the office monitor. Move from 31 December to the next morning.*

*Sammy (@image2) lays the two diaries end to end.*

**Sammy.** Let’s start with one for the first of January in year one. By the time I open this new diary, how many complete years am I putting behind me?

**Adam.** The new diary says twenty twenty five. So I’ve finished twenty twenty four years.

**Sammy.** Good. Give me three hundred and sixty five days for each of those. What have I missed?

**Adam.** Every extra day in February. Including the one in the diary you’ve just closed.

## 1:15–1:50 · One step across

**Screen shot · Full-screen insert**

Load [date-across-new-year-result.png](../../../assets/illustrations/office-video/date-across-new-year-result.png) as @image1.

![The continuing count increases by one.](../../../assets/illustrations/office-video/date-across-new-year-result.png)

*Cut to @image1 full screen. Cover the matching digits on the right.*

*Sammy (@image2) shows the two totals. Adam (@image4) covers the matching figures at the front.*

**Adam.** Those numbers are enormous.

**Sammy.** Cover up the bit that’s the same. What’s happened at the end?

**Adam.** Fifty one has become fifty two. One step. That’s better.

**Sammy.** Do I need to count the extra day in the new year before I’ve even reached February?

**Adam.** No. Just add the part of the new year we’ve actually used.

## 1:50–2:08 · Put away the diaries

*Adam (@image4) leaves one diary on the desk.*

**Adam.** Can I take the old one back now?

**Sammy.** Yes. Leave me a copy of those two dates. They’ll make a very good check.

**Adam.** I’ll mark the pages.

[Work through the example](../../../start/computer-to-c/photo-dates/28-across-new-year.md) · [Previous episode](427-days-since-january.md) · [Next episode](429-check-the-gap.md) · [Opening series](index.md)

-->
