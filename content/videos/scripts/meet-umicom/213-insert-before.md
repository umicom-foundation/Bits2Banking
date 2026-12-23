<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/213-insert-before.md

PURPOSE:
Show how to insert a record between two rows with open-gap.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I write into a place that is already occupied?

**Episode 213** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Make the opening first

*Islam and Sammy look at `open-gap.c` on the office monitor.*

**Islam** “Sammy, I want this new result to come just before position one. There's already a score there. If I type over it, I'm going to lose the 72.”

**Sammy** “Let's keep the 72 where it is for a moment. Look at everything from that row to the end. How many records do we need to move?”

## 0:25–1:15 · Trace by original position

*Show [Trace by original position](../../../assets/illustrations/c-workshop/score-series/grow-13-trace.svg) on @image1. Follow the three records to their new indexes.*

**Islam** “The 72, the 73 and the hundred. Three altogether. We've only got four places and they're all in use.”

**Sammy** “Exactly. So we ask for room first. After that's worked, we can shift those three records one place to the right. Have a look at the middle line on the screen.”

**Islam** “I can see position one twice. Did we make a mistake there, or is that the place I'm going to write into?”

## 1:15–2:20 · Check both neighbours

*Show [Check both neighbours](../../../assets/illustrations/c-workshop/score-series/grow-13-result.svg) on @image1. Compare the entries above and below the new result.*

**Sammy** “That's the opening. The copy we want to keep has already moved across. Now we can put position five and its score of zero into the space at index one.”

**Islam** “Let me read them back. Three, five, one, two, four. And the 72's still with position one. What happens if I put the new record right at the end?”

**Sammy** “Then there's nothing to shift. The program can skip that copy altogether. Try it once each way and check the two neighbours around the new result.”

[Follow the written steps](../../../start/computer-to-c/growing/13-insert-before.md) · [Previous episode](212-add-fifth.md) · [Next episode](214-borrow-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we put the ramp just before the lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we put the ramp just before the lift?

**Episode 213** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Insert at an occupied index by shifting the following records one place to the right.

## 0:00–0:33 · A visitor’s route

*Sara (@image5) has a paper copy of the guide open at the last two pages. Sammy (@image2) pulls up a chair.*

**Sara.** If I followed this, I’d get to the steps and then find out there was a ramp after I’d got to the lift.

**Sammy.** You’re right. Let’s turn back a page. Where would you like the photograph?

**Sara.** Just before the lift.

**Sammy.** All right. I’ll start from the original four so we can watch what happens to that last one.

## 0:33–1:14 · One occupied place

**Screen shot · Office display**

Load [album-insert-before-desk.png](../../../assets/illustrations/office-video/album-insert-before-desk.png) as @image1.

![The first three pages stay where they were. The lift goes from fourth to fifth.](../../../assets/illustrations/office-video/album-insert-before-desk.png)

*Show @image1 on the office monitor. Follow picture 17 from index 3 to index 4.*

*Adam (@image4) holds the lift photograph over the fourth row on the display.*

**Adam.** If I put the ramp here it covers the lift.

**Sammy.** Before we do that, have we got somewhere for the lift to go?

**Adam.** We need the extra place first.

**Sammy.** Yes. Once the program has made room, slide the lift one place to your right.

**Sara.** And now the ramp goes where the lift was.

**Sammy.** That’s it. Did we have to move the first three?

**Adam.** No. They’re still where they were.

## 1:14–1:52 · Change the starting point

**Screen shot · Full-screen insert**

Load [album-insert-before-result.png](../../../assets/illustrations/office-video/album-insert-before-result.png) as @image1.

![Subtracting the index from four gives one record or three records to move.](../../../assets/illustrations/office-video/album-insert-before-result.png)

*Cut to @image1 full screen. Count the three affected photographs aloud.*

*Sammy (@image2) points to the page numbers while Sara (@image5) reads them aloud.*

**Sara.** Page four, side ramp. Page five, lift.

**Sammy.** Lovely. Suppose I asked you to put the ramp straight after the west door instead. How many pictures would you have to slide across?

**Adam.** Loading bay, east entry and lift. Three.

**Sammy.** That’s the little subtraction in the program. Count from the place where you want to put the new photograph through to the end.

## 1:52–2:08 · A useful check

*Sara (@image5) holds the two photographs side by side.*

**Sara.** The page number on the lift changed but the photograph’s still seventeen.

**Sammy.** Exactly. Remember that number. We’re going to need it again.

[Work through the example](../../../start/computer-to-c/growing/13-insert-before.md) · [Previous episode](212-add-fifth.md) · [Next episode](214-borrow-again.md) · [Opening series](index.md)

-->
