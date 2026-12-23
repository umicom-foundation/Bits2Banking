<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/419-one-visit.md

PURPOSE:
Demonstrate the lesson with one-year-rows.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the search stop after July?

**Episode 419** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count before you filter

*Adam and Sammy look at `one-year-rows.c` on the office monitor.*

**Adam** “I reused our earlier search. It found July in 2024 and returned immediately. I still need all the other dates in that year.”

**Sammy** “Read the year at the start of each row. Mark every occurrence of 2024. There's a row from another year between two matches. Do we still need to read the last row?”

## 0:25–1:15 · Read every year in file order

*Show [Read every year in file order](../../../assets/illustrations/c-workshop/score-series/calendar-19-trace.svg) on @image1. Cover the month and day while checking the year.*

**Adam** “Yes. The date at the bottom is in April 2024. If I stopped at the first different year I'd lose that one too.”

**Sammy** “An exact lookup can stop when it finds a unique date. Several records can share a year. Here the loop visits all the rows and increases count only after displaying a matching record.”

**Adam** “How does the loop know whether to stop when it sees a different year?”

## 1:15–2:20 · Check the selected rows

*Show [Check the selected rows](../../../assets/illustrations/c-workshop/score-series/calendar-19-result.svg) on @image1. Read the April row after the skipped entry.*

**Sammy** “Look at the order in the file. Is there anything there that guarantees every later date belongs to a different year? Read the loop condition aloud.”

**Adam** “It only checks whether there are rows left. The condition inside decides which ones to print.”

**Sammy** “Select 2026 instead of 2024. Expect just the February record. Then select 2025. The program should finish with a count of zero. Check for an early return if a later record never appears.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/19-one-visit.md) · [Previous episode](418-no-such-page.md) · [Next episode](420-include-both-days.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we take anything else that day?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we take anything else that day?

**Episode 419** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check all the dates even after the first match.

## 0:00–0:33 · A photograph for the wall

*Sara (@image5) is holding a frame up against the wall. Sammy (@image2) steps back to see how it looks.*

**Sara.** Hey Sammy, did we take anything else the day we took this one?

**Sammy.** Which day was that?

**Sara.** Third of April. I’m trying to find the photograph of the lobby. I want one on each side of the door.

**Sammy.** Let me see. I’ve found the entrance. There you are.

**Sara.** You’ve just given me the one I’m already holding.

## 0:33–1:05 · One line further down

**Screen shot · Office display**

Load [date-one-visit-desk.png](../../../assets/illustrations/office-video/date-one-visit-desk.png) as @image1.

![The two matching notes have another date between them.](../../../assets/illustrations/office-video/date-one-visit-desk.png)

*Show @image1 on the office monitor. Pause at 55 before continuing to 44.*

*Sammy (@image2) moves the pointer to the line below the first answer.*

**Sammy.** Fourth of March. Different day. Are we finished?

**Sara.** Only if you’ve put them all in date order. Look at the line underneath.

**Sammy.** Third of April again. Number forty four. What happens if I stop as soon as I get my first answer?

**Sara.** You leave me with two copies of the same photograph.

## 1:05–1:35 · Finish reading

**Screen shot · Full-screen insert**

Load [date-one-visit-result.png](../../../assets/illustrations/office-video/date-one-visit-result.png) as @image1.

![Read six notes and count two photographs.](../../../assets/illustrations/office-video/date-one-visit-result.png)

*Cut to @image1 full screen. Point out that the two counts finish on different numbers.*

*Sara (@image5) puts a tick next to each matching date as Sammy (@image2) reads all six.*

**Sammy.** How many lines have I asked you to look at?

**Sara.** Six.

**Sammy.** And how many prints do you want me to bring back?

**Sara.** Two. I’m glad you asked. I’m running out of wall.

**Sammy.** That’s why we keep a separate count for the ones you actually wanted.

## 1:35–2:08 · Put the pair together

*Sara (@image5) puts the frames on the desk side by side.*

**Sara.** Would the same idea work if I wanted everything from April? We might have taken a better one later that month.

**Sammy.** It would. Tell me where you want April to start and where you want me to stop looking.

**Sara.** The whole month, right up to the last day. That’s when they finished the ramp outside the building.

[Work through the example](../../../start/computer-to-c/photo-dates/19-one-visit.md) · [Previous episode](418-no-such-page.md) · [Next episode](420-include-both-days.md) · [Opening series](index.md)

-->
