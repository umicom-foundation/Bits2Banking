<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/544-between-the-matches.md

PURPOSE:
Demonstrate the lesson with outline-single-extra.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which row lies between the matching ends?

**Episode 544** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the rows on either side

*Sara and Sammy look at `outline-single-extra.c` on the office monitor.*

**Sara** “Sammy, I can see the extra row when I cover it up. How do we get the program to give us that same answer?”

**Sammy** “Let's work from what we've already measured. Two titles agree at the beginning. Could we skip a row after the third one and still have an exact match?”

## 0:25–1:15 · Find the inclusive limits

*Show [Find the inclusive limits](../../../assets/illustrations/c-workshop/score-series/extra-row-04-trace.svg) on @image1. Hide the third row and compare the other three in order.*

**Sara** “No. We'd have to keep the third pair and we know those titles differ. So the latest row we could skip is three.”

**Sammy** “Good. Now look from the other end. Only one title agrees at the back. We need to keep three titles in total. How many have to come before the row we leave out?”

**Sara** “At least two. So the earliest place I can leave one out is after the second title. That gives row three as well.”

## 1:15–2:20 · Read the one possible title

*Show [Read the one possible title](../../../assets/illustrations/c-workshop/score-series/extra-row-04-result.svg) on @image1. Trace row three to index two of the longer array.*

**Sammy** “There we are. Both limits give the same answer. Now we can read the title from the longer array. Notice how we take one away from the row number before using it as an index.”

**Sara** “It prints lesson forty-three, Nested loops. If I change the spelling of the last title as well, the match at the back will disappear.”

**Sammy** “Try that. With the spelling changed, leaving out one row can't restore the other list. The program should stop without naming a title.”

[Follow the written steps](../../../start/computer-to-c/align-lines/04-between-the-matches.md) · [Previous episode](543-back-agreement.md) · [Next episode](545-which-lift.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can one extra stop explain the whole report?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can one extra stop explain the whole report?

**Episode 544** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the matching prefix and suffix to check whether one extra line explains a change.

## 0:00–0:49 · A space on the route

*Sammy (@image2) leaves a gap in the old list. Islam (@image3) puts the new sheet alongside it.*

**Islam.** So I was right about the desk. Cover it up and everything else fits.

**Sammy.** It does. Now suppose I give you two lists with a hundred stops on each walk except for one extra on the new one. Would you want to try that piece of paper in a hundred different places?

**Islam.** I’d rather you told me where to put it.

**Sammy.** Try the short list with me first. We can see both ends without leaving our chairs.

**Islam.** I’ll keep my thumb on the entrance so we don’t lose our place.

## 0:49–1:22 · Work in from the ends

**Screen shot · Office display**

Load [walk-between-the-matches-desk.png](../../../assets/illustrations/office-video/walk-between-the-matches-desk.png) as @image1.

![The only unmatched stop is Desk on the second line.](../../../assets/illustrations/office-video/walk-between-the-matches-desk.png)

*Show @image1 on the office monitor. Hold the two lists level with the gap opposite Desk.*

*Sammy (@image2) puts one clip above the lift and another below the entrance. Islam (@image3) reads the names between the clips.*

**Sammy.** How many old stops have you got altogether?

**Islam.** Three.

**Sammy.** And how many have you matched at the bottom?

**Islam.** Two. That leaves one at the top.

**Sammy.** At least one has to come before that gap. How many did we manage to match from the top?

**Islam.** Just one. So I can’t put two before it either.

## 1:22–1:49 · Choose the position

**Screen shot · Full-screen insert**

Load [walk-between-the-matches-result.png](../../../assets/illustrations/office-video/walk-between-the-matches-result.png) as @image1.

![At least and at most one line can precede the gap.](../../../assets/illustrations/office-video/walk-between-the-matches-result.png)

*Cut to @image1 full screen. Reveal the printed line only after the two counts agree.*

*Islam (@image3) places her finger in the gap. Sammy (@image2) reveals the word Desk.*

**Islam.** One before it and two after it. That only leaves line two.

**Sammy.** Does anything else have to change?

**Islam.** No. They can use the rest of the signs exactly as they are.

**Sammy.** What if that last sign said Exit instead?

## 1:49–2:11 · Try the other ending

*Sammy (@image2) changes the last caption. Islam (@image3) tries moving the clips.*

**Islam.** I can cover up the desk but I still have to change the ramp. That’s two things.

**Sammy.** Exactly. We’ve done more than find the first word that’s different. We’ve checked the rest as well.

[Work through the example](../../../start/computer-to-c/align-lines/04-between-the-matches.md) · [Previous episode](543-back-agreement.md) · [Next episode](545-which-lift.md) · [Opening series](index.md)

-->
