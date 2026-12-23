<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/225-shorter-list.md

PURPOSE:
Show how to shorten the active part of the list with shorter-results.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a shorter list immediately use less storage?

**Episode 225** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Change the count first

*Islam and Sammy look at `shorter-results.c` on the office monitor.*

**Islam** “Sammy, there were five records in the list. I've taken the last one out. How come the program still says there's space for eight?”

**Sammy** “Let's look at the two numbers again. One tells us how much room we have and the other tells us how much we're using. Which one did we change?”

## 0:25–1:15 · Read the active range

*Show [Read the active range](../../../assets/illustrations/c-workshop/score-series/grow-27-trace.svg) on @image1. Point to the new end of the active range.*

**Islam** “The count. We took one away, so it's four. I thought the computer would automatically give some of that space back.”

**Sammy** “All we've done here is change an integer in our own structure. We haven't asked the library to resize the allocation. Watch what happens when we print the records.”

**Islam** “The last line now says four, a hundred. The five and zero have disappeared from the display. Does that mean the old bytes are gone?”

## 1:15–2:20 · Check the shorter list

*Show [Check the shorter list](../../../assets/illustrations/c-workshop/score-series/grow-27-result.svg) on @image1. Check that the last output position is 4.*

**Sammy** “No. We've told the loop to stop earlier. The slot is outside the list we're using. You wouldn't rely on changing a count to erase anything from memory.”

**Islam** “I noticed you've checked that the count isn't zero before taking one away. Is that because we could start with an empty list?”

**Sammy** “Exactly. The count is unsigned. Subtracting one from zero would give us a very large number. Try starting with an empty list and check the loop prints no records at all.”

[Follow the written steps](../../../start/computer-to-c/growing/27-shorter-list.md) · [Previous episode](224-handover-guide.md) · [Next episode](226-close-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the count changes, where does the last picture go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the count changes, where does the last picture go?

**Episode 225** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Shorten a temporary list by one record and compare its count with the unchanged original.

## 0:00–0:25 · A shorter proof

*Islam (@image3) places a strip of blank paper over the bottom row of the four-picture list. Sammy (@image2) looks across the desk.*

**Islam.** The designer wants to see what three pictures would look like on a folded sheet. Can I do that without losing the original?

**Sammy.** You’ve just done it.

**Islam.** I’ve only covered up the bottom row.

**Sammy.** Exactly. Read me the names you can see.

## 0:25–1:07 · The paper strip

**Screen shot · Office display**

Load [album-shorter-list-desk.png](../../../assets/illustrations/office-video/album-shorter-list-desk.png) as @image1.

![Only three rows are included in the copy. The original still has four.](../../../assets/illustrations/office-video/album-shorter-list-desk.png)

*Show @image1 on the office monitor. Cover the fourth row on the right.*

*Sammy (@image2) draws a line across a working copy on the office monitor.*

**Islam.** West door, loading bay and east entry. You’re not leaving the lift out of the visitor guide, are you?

**Sammy.** No. This is a separate proof for the designer. Look at the name of the list on the left. How many pictures are in the original?

**Islam.** Four. So you’ve taken a copy before you did anything.

**Sammy.** Yes. We can do that with this small sheet because all four records are inside it.

## 1:07–1:53 · What changed?

**Screen shot · Full-screen insert**

Load [album-shorter-list-result.png](../../../assets/illustrations/office-video/album-shorter-list-result.png) as @image1.

![Three captions are displayed from a four-place sheet.](../../../assets/illustrations/office-video/album-shorter-list-result.png)

*Cut to @image1 full screen. Circle the count and capacity separately.*

*Islam (@image3) points to the two fours on the terminal.*

**Islam.** If I’ve got three photographs in the proof, why is there still a four there?

**Sammy.** How many spaces did you draw?

**Islam.** Four. I only covered one.

**Sammy.** There you are. The count tells us when to stop showing pictures. The space is still there. In fact, the old letters could still be there as well.

**Islam.** So if somebody asked whether I’d erased that photograph, the answer’s no.

**Sammy.** Precisely. We’ve only left it out of the list we’re displaying.

## 1:53–2:08 · A different request

*Islam (@image3) moves the paper strip to the second row.*

**Islam.** Right. The designer’s decided. Keep the lift and leave out the loading bay.

**Sammy.** Ah. Now that little shortcut won’t do.

[Work through the example](../../../start/computer-to-c/growing/27-shorter-list.md) · [Previous episode](224-handover-guide.md) · [Next episode](226-close-gap.md) · [Opening series](index.md)

-->
