<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/226-close-gap.md

PURPOSE:
Show how to close a gap in the middle of an array with close-result-gap.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which records have to move when I take out the middle one?

**Episode 226** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the tail

*Adam and Sammy look at `close-result-gap.c` on the office monitor.*

**Adam** “Sammy, taking the last one out was easy. What do I do if the one I want is right in the middle? I don't want to leave an empty line there.”

**Sammy** “Let's put the five records back in front of us. We're going to take out the one at index two. What's actually stored there?”

## 0:25–1:15 · Count the rows to move

*Show [Count the rows to move](../../../assets/illustrations/c-workshop/score-series/grow-28-trace.svg) on @image1. Trace positions 4 and 5 into the gap.*

**Adam** “Position two, score 73. I'll keep those two numbers somewhere first. To the right I've got position four and position five.”

**Sammy** “Good. How many records need to move to close that space? Start with five. Take away the two before it and the one we've just saved.”

**Adam** “That leaves two. So I need the fourth and fifth records to come across one place. Part of that space overlaps, doesn't it?”

## 1:15–2:20 · Inspect the saved row

*Show [Inspect the saved row](../../../assets/illustrations/c-workshop/score-series/grow-28-result.svg) on @image1. Compare both saved fields with the earlier record.*

**Sammy** “It does. Remember the function we used to move overlapping records? We'll use it here. Give it the address of the gap, the address of the next record and the size of those two records together.”

**Adam** “I can see the saved 73 at the top. Then the positions read three, one, four, five. What if I picked the last one instead?”

**Sammy** “Then the number following it is zero. We can skip the move completely and just shorten the list. Try that next and check the position that comes back.”

[Follow the written steps](../../../start/computer-to-c/growing/28-close-gap.md) · [Previous episode](225-shorter-list.md) · [Next episode](227-select-picture.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the lift disappear instead of the loading bay?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the lift disappear instead of the loading bay?

**Episode 226** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy following records towards the front in order before reducing the count.

## 0:00–0:27 · Wrong photograph

*Adam (@image4) counts the first three rows of the list while Sammy (@image2) holds the designer’s note.*

**Adam.** There we are. Three photographs. Finished.

**Sammy.** Adam, would you read me the note from the designer?

**Adam.** Please leave out the loading bay. Oh, I’ve still got it. I’ve lost the lift instead.

**Sammy.** How did you manage that?

**Adam.** I stopped after three like we did yesterday.

## 0:27–1:10 · Start at the gap

**Screen shot · Office display**

Load [album-close-gap-desk.png](../../../assets/illustrations/office-video/album-close-gap-desk.png) as @image1.

![The second picture is omitted. East entry and Lift keep their order.](../../../assets/illustrations/office-video/album-close-gap-desk.png)

*Show @image1 on the office monitor. Point to number 5 before following number 8.*

*Sammy (@image2) takes the picture of the loading bay out of the row and hands it to Adam (@image4).*

**Sammy.** Let’s start with the one we actually want to leave out. Hold that for me. Where’s the gap?

**Adam.** Second place.

**Sammy.** What’s immediately after it?

**Adam.** East entry. I’ll move that across.

**Sammy.** Good. Now where’s your gap?

**Adam.** I’ve got the east entry twice now. Is that right?

**Sammy.** Just for a moment. Which copy do you still need to change?

**Adam.** It’s moved along one. I’ll put the lift there.

**Sammy.** Lovely. Now we can stop after three.

## 1:10–1:48 · Which way do we copy?

**Screen shot · Full-screen insert**

Load [album-close-gap-result.png](../../../assets/illustrations/office-video/album-close-gap-result.png) as @image1.

![Two forward steps move the last two pictures into place.](../../../assets/illustrations/office-video/album-close-gap-result.png)

*Cut to @image1 full screen. Trace the source of the first copy.*

*Adam (@image4) points to the first line in the terminal.*

**Adam.** Why didn’t you start at the end like you did when we put the ramp in?

**Sammy.** Try it on paper. Put the lift over the east entry first. Where’s the original east entry gone?

**Adam.** I’ve covered it. I still needed that one.

**Sammy.** Exactly. This time we’re copying towards the front. We start where the gap is and work our way down.

## 1:48–2:18 · A different copy

*Sammy (@image2) places a second print with the first two rows swapped beside the guide.*

**Adam.** That’s fine until somebody changes the order. On this one the loading bay’s first.

**Sammy.** Good spot. On that copy my check stops us straight away. The second place holds the west door. Do we really need the designer to tell us which page it’s on when we’ve got the photograph number?

[Work through the example](../../../start/computer-to-c/growing/28-close-gap.md) · [Previous episode](225-shorter-list.md) · [Next episode](227-select-picture.md) · [Opening series](index.md)

-->
