<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/241-left-edge.md

PURPOSE:
Show how to find the first possible match with first-call.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes this search stop at the first printf?

**Episode 241** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Keep the left part on equality

*Adam and Sammy look at `first-call.c` on the office monitor.*

**Adam** “Sammy, we've landed on the second printf again. How do we get back to the first one without starting the whole search from scratch?”

**Sammy** “Watch the two ends of the search. We start at zero and the far end is three. The middle index is one. What can we say about that entry?”

## 0:25–1:15 · Follow the left boundary

*Show [Follow the left boundary](../../../assets/illustrations/c-workshop/score-series/grow-45-trace.svg) on @image1. Point to the equal middle element and continue to the left.*

**Adam** “It's a match. There could be another one before it. We don't need to look at anything after it if we want the first one.”

**Sammy** “Right. Set the upper boundary to one. That's still a possible answer. We're checking whether an earlier position will do. Which entry do we compare next?”

**Adam** “The one at zero. That's printf as well, so the upper boundary comes down to zero. Now both ends have met. Is that the answer?”

## 1:15–2:20 · Check the first occurrence

*Show [Check the first occurrence](../../../assets/illustrations/c-workshop/score-series/grow-45-result.svg) on @image1. Compare an actual match with a possible insertion point.*

**Sammy** “It's the first place the name could go. Let's try a different word. Where would puts fit in this list if we wanted to insert it?”

**Adam** “After the two printf entries and before scanf, so that would be index two. But if I read index two, it says scanf.”

**Sammy** “That's why we check the name as well as the position. And if the position equals the length of the list, stop there. We can't read an element beyond the last one.”

[Follow the written steps](../../../start/computer-to-c/growing/45-left-edge.md) · [Previous episode](240-one-answer.md) · [Next episode](242-both-edges.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “We found Lift. Why are you still looking?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# We found Lift. Why are you still looking?

**Episode 241** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the first position whose caption is at least the requested title.

## 0:00–0:35 · A finger on the answer

*Adam (@image4) points to the second Lift on the monitor. Sammy (@image2) puts a note just above it.*

**Adam.** There it is, Sammy. We can stop looking now.

**Sammy.** What was the question you wrote down for me?

**Adam.** Find the first photograph of a lift.

**Sammy.** Read the line just above your finger.

**Adam.** Oh, that’s a lift as well. So how would I know if I’d found the first one?

**Sammy.** Let’s walk through it together. We’ll keep two marks on this list.

## 0:35–1:10 · Place the markers

**Screen shot · Office display**

Load [album-left-edge-desk.png](../../../assets/illustrations/office-video/album-left-edge-desk.png) as @image1.

![Middle position 2 holds the second Lift. Move the upper marker to 2.](../../../assets/illustrations/office-video/album-left-edge-desk.png)

*Show @image1 on the office monitor. Point to both Lift entries before moving the right marker.*

*Sammy (@image2) marks the beginning and the space after the last slip. Adam (@image4) numbers the four rows.*

**Sammy.** Where’s your first mark?

**Adam.** Zero. And I’ve put the other one at four, just off the end.

**Sammy.** Halfway between zero and four?

**Adam.** Two. That’s the one I was pointing at.

**Sammy.** Good. We know it’s a lift. Keep that position as our right hand mark. Can there be an earlier lift?

**Adam.** Yes. I’ll look between zero and two.

## 1:10–1:53 · Narrow the search

**Screen shot · Full-screen insert**

Load [album-left-edge-result.png](../../../assets/illustrations/office-video/album-left-edge-result.png) as @image1.

![The two markers meet at index 1, which points to page 2.](../../../assets/illustrations/office-video/album-left-edge-result.png)

*Cut to @image1 full screen. Keep the array index and the printed page in view.*

*Adam (@image4) reads the terminal from top to bottom. Sammy (@image2) moves the marks with him.*

**Adam.** The middle’s one. Another lift. I’ll bring the right hand mark back to one.

**Sammy.** That leaves one slip to read.

**Adam.** East entry. That comes before Lift. So I can move past it.

**Sammy.** Where are your two marks now?

**Adam.** They’ve met at one. And we didn’t have to go back and start the search from the top of the list.

**Sammy.** Look at that slip again. What does it say?

**Adam.** Lift. Page two.

## 1:53–2:14 · A missing name

*Sammy (@image2) writes Ramp on the back of the note.*

**Sammy.** Try this one for me. Your marks will still meet somewhere.

**Adam.** Even though there’s no ramp in this edition?

**Sammy.** They will. That’s why we read the word before handing anyone a page number.

[Work through the example](../../../start/computer-to-c/growing/45-left-edge.md) · [Previous episode](240-one-answer.md) · [Next episode](242-both-edges.md) · [Opening series](index.md)

-->
