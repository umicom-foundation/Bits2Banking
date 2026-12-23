<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/259-compare-piles.md

PURPOSE:
Show how to identify the seven C11 additions with new-keywords.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we find the new words without searching from the top every time?

**Episode 259** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Move the correct index

*Islam and Sammy look at `new-keywords.c` on the office monitor.*

**Islam** “Sammy, are we going to take every word from the new table and go all the way through the older table looking for it?”

**Sammy** “We could. But we've already checked that both lists are in order. Put your finger on the first word in each list. What's at the top?”

## 0:25–1:15 · Keep the first C99 word in place

*Show [Keep the first C99 word in place](../../../assets/illustrations/c-workshop/score-series/lookup-18-trace.svg) on @image1. Leave the left index fixed until the first equal pair.*

**Islam** “The older one starts with underscore Bool. The new one starts with underscore Alignas. So Alignas comes first.”

**Sammy** “Right. If it comes before the very first word in the older list, could it be hiding further down that list?”

**Islam** “No. Everything further down comes later. I can write that one down as new. Do I move both fingers now?”

## 1:15–2:20 · Read the seven additions

*Show [Read the seven additions](../../../assets/illustrations/c-workshop/score-series/lookup-18-result.svg) on @image1. Count the seven names, preserving capital letters and underscores.*

**Sammy** “Keep the older one where it is. Move down the new list one place at a time until you get to Bool. How many names did you write down before you got there?”

**Islam** “Three. Now I'm pointing to the same word on both sides, so this time I can move both fingers. I see why you've got two different counters.”

**Sammy** “Follow them to the end and check that we've accounted for every older word. Now count the names we printed. We can tell exactly which seven words were added between these two lists.”

[Follow the written steps](../../../start/computer-to-c/lookup/18-compare-piles.md) · [Previous episode](258-order-the-ids.md) · [Next episode](260-change-edition.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which picture numbers stayed on the list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which picture numbers stayed on the list?

**Episode 259** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Advance through two sorted arrays to separate retained, departing and arriving IDs.

## 0:00–0:38 · One finger on each list

*Islam (@image3) lines up the two sorted piles and covers the remaining numbers with a sheet of paper.*

**Islam.** You said we could check these without going back to the beginning every time. I’m going to hold you to that.

**Sammy.** Please do. What’s the smallest picture number you’ve got in the old pile?

**Islam.** Seventeen.

**Sammy.** And on the new one?

**Islam.** Thirty. We worked this one out yesterday. There’s no chance of seeing seventeen further down the new pile.

**Sammy.** Right. Take seventeen away. Leave your finger on thirty.

## 0:38–1:12 · Move one finger

**Screen shot · Office display**

Load [edition-compare-piles-desk.png](../../../assets/illustrations/office-video/edition-compare-piles-desk.png) as @image1.

![The first two numbers are 17 and 30. Only the first list advances.](../../../assets/illustrations/office-video/edition-compare-piles-desk.png)

*Show @image1 on the office monitor. Keep the right hand still as the first left number is passed.*

*Sammy (@image2) pulls the first slip out of the left pile. Islam (@image3) keeps the other hand still.*

**Islam.** Now I’ve got thirty on both sides.

**Sammy.** What would have happened if I’d taken both those first slips away?

**Islam.** You’d have missed the match. I’d be looking at thirty on the left and forty-two on the right.

**Sammy.** Good. Now that they’re the same, move both fingers.

**Islam.** Forty-two on both sides. I’ll keep that one as well.

## 1:12–1:40 · The last slip

**Screen shot · Full-screen insert**

Load [edition-compare-piles-result.png](../../../assets/illustrations/office-video/edition-compare-piles-result.png) as @image1.

![The first pile ends before the new ID 68 has been reported.](../../../assets/illustrations/office-video/edition-compare-piles-result.png)

*Cut to @image1 full screen. Point to the final slip before showing the last line.*

*Islam (@image3) turns her empty hand over. Sammy (@image2) points to the one remaining number.*

**Islam.** I’ve finished my old list. Is that it?

**Sammy.** What have you got under your other hand?

**Islam.** Sixty-eight. Oh, we’d have missed the new picture.

**Sammy.** Exactly. When one pile runs out, we still need to read whatever’s left on the other side.

## 1:40–2:12 · Check the wording

*Islam (@image3) points at the first word on the report.*

**Islam.** Left seventeen. That could sound as though we’ve taken it out of the guide altogether.

**Sammy.** Good point. Put the name of the heading on the report. Seventeen left the Lift group. It’s still there under North lift.

**Islam.** I’ll put both edition names beside it as well. Then we’ll know which way round we’ve done the comparison.

[Work through the example](../../../start/computer-to-c/lookup/18-compare-piles.md) · [Previous episode](258-order-the-ids.md) · [Next episode](260-change-edition.md) · [Opening series](index.md)

-->
