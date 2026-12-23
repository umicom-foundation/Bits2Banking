<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/329-look-again.md

PURPOSE:
Show how to look up the name again after a removal with relocate-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can an index still be valid and point to the wrong statement?

**Episode 329** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the old and new positions

*Adam and Sammy look at `relocate-label.c` on the office monitor.*

**Adam** “Sammy, I checked the index before I used it. It's inside the array and the program still showed me the wrong name. Have a look at this.”

**Sammy** “Let's go back to just before the change. You wanted average. Where did you find it in that first row of entries?”

## 0:25–1:15 · Read the same index twice

*Show [Read the same index twice](../../../assets/illustrations/c-workshop/score-series/named-17-trace.svg) on @image1. Keep a finger over index 1 while the names move.*

**Adam** “At index one. Then I removed sum from the beginning. I checked again and one is still less than the number of entries I've got left.”

**Sammy** “Leave your finger on index one while I move the remaining entries across. Which word have you got your finger on now?”

**Adam** “Output. Average is over at zero. So checking that I'm inside the array only tells me I can read that place. It doesn't tell me what's there.”

## 1:15–2:20 · Check the second lookup

*Show [Check the second lookup](../../../assets/illustrations/c-workshop/score-series/named-17-result.svg) on @image1. Read the new index and source line separately.*

**Sammy** “Exactly. Let's print the old index with the name we find there. Then ask for average again. Read the second line of output.”

**Adam** “New index zero, average, line ten. So my source line hasn't moved at all, even though my entry moved inside the table.”

**Sammy** “Try a different removal. Start with the same three names and remove the last one. Find average again. Can you explain why the old position happens to work that time, even though it let you down the first time?”

[Follow the written steps](../../../start/computer-to-c/named-marks/17-look-again.md) · [Previous episode](328-close-the-gap.md) · [Next episode](330-undo-one-edit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the same position open another photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the same position open another photograph?

**Episode 329** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show why a previously saved array position cannot identify a bookmark after a shift.

## 0:00–0:31 · A pencil circle

*Adam (@image4) holds the tip of a pencil over the second bookmark. Sammy (@image2) asks him to keep his hand still.*

**Sammy.** Which one are you pointing at?

**Adam.** The ramp. I hope you’re not going to keep me here all afternoon.

**Sammy.** Just until I’ve taken this first card away and moved the other two up. All right. What are you pointing at now?

**Adam.** East. I didn’t move.

**Sammy.** I know. That’s what I wanted you to see.

## 0:31–1:10 · Keep the circle still

**Screen shot · Office display**

Load [names-look-again-desk.png](../../../assets/illustrations/office-video/names-look-again-desk.png) as @image1.

![Position 1 remains in range and now points to east.](../../../assets/illustrations/office-video/names-look-again-desk.png)

*Show @image1 on the office monitor. Hold a pointer level with position 1.*

*Adam (@image4) draws a circle on the paper underneath the row. Sammy (@image2) repeats the move.*

**Adam.** I thought checking the position would be enough. You said always check before you use a number to look something up.

**Sammy.** We did check. You’re pointing at position one. There are still two cards, so you’re perfectly entitled to read the one under your pencil.

**Adam.** But that doesn’t tell me whether I’ve got the one I wanted.

**Sammy.** Exactly. What did you want in the first place?

## 1:10–1:38 · Ask by name

**Screen shot · Full-screen insert**

Load [names-look-again-result.png](../../../assets/illustrations/office-video/names-look-again-result.png) as @image1.

![A new search locates the ramp in its current position.](../../../assets/illustrations/office-video/names-look-again-result.png)

*Cut to @image1 full screen. Highlight the photograph number.*

*Adam (@image4) types ramp and points at the new position.*

**Adam.** The ramp. It’s here at zero now. If I’d written down one and come back tomorrow, I’d have opened the east entrance.

**Sammy.** Did anything happen to the photograph number?

**Adam.** No. That’s still twenty one. The card moved. The photograph didn’t.

## 1:38–2:12 · Try the other end

*Sammy (@image2) resets the row and takes the east card away instead.*

**Sammy.** What’s under the pencil this time?

**Adam.** Still the ramp. You took something away on the other side. I’d rather ask for ramp again than have to remember which end you started at.

**Sammy.** If I’d taken the ramp away instead, what answer would you want?

**Adam.** Tell me you couldn’t find it. I don’t want a picture of a different entrance.

[Work through the example](../../../start/computer-to-c/named-marks/17-look-again.md) · [Previous episode](328-close-the-gap.md) · [Next episode](330-undo-one-edit.md) · [Opening series](index.md)

-->
