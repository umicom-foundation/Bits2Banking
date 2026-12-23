<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/212-add-fifth.md

PURPOSE:
Show how to add a fifth score to the list with append-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can a score of zero increase the count?

**Episode 212** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Trace the insert call

*Sara and Sammy look at `append-result.c` on the office monitor.*

**Sara** “Sammy, I'm putting a zero in as the fifth score. How will I know it's actually been added? The total's going to be exactly the same.”

**Sammy** “Good point. We wouldn't learn very much by adding the numbers again. Let's look at the other two things we know about the list before we start.”

## 0:25–1:15 · Trace the fifth result

*Show [Trace the fifth result](../../../assets/illustrations/c-workshop/score-series/grow-12-trace.svg) on @image1. Pause on the zero score and name the original position.*

**Sara** “I've got four results and room for four. So the first thing we need is another place. Is that where the call to reserve comes in?”

**Sammy** “Yes. But before we do that, check the position. We're asking for five. Has that position already been used? And is zero within the range we agreed on?”

**Sara** “Five's new. Zero's allowed. Now we can make room. The index where we're going to write is four, isn't it?”

## 1:15–2:20 · Look at both numbers

*Show [Look at both numbers](../../../assets/illustrations/c-workshop/score-series/grow-12-result.svg) on @image1. Point to the count that increased by one.*

**Sammy** “That's right. We'll put the position and the zero there together. Now watch what happens to the count. Read the two lines out for me.”

**Sara** “Four out of four. Then five out of eight. There it is. So even though the total hasn't changed, I've got one more score to include in the average.”

**Sammy** “Exactly. Try asking for position four with the same zero score. This time the position is already in use. See whether we ever get as far as printing that second line.”

[Follow the written steps](../../../start/computer-to-c/growing/12-add-fifth.md) · [Previous episode](211-reserve-only.md) · [Next episode](213-insert-before.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we finally put the ramp in the guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we finally put the ramp in the guide?

**Episode 212** · Target 2:23 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Append the four original records and the waiting photograph to a growing album.

## 0:00–0:31 · The waiting photograph

*Sara (@image5) walks up to Sammy (@image2) holding the side ramp photograph.*

**Sara.** Sammy, I’ve carried this photograph round the office so many times I think everybody knows where the ramp is except the people who need the guide.

**Sammy.** You’re quite right. Put it here. We’re going to add it now.

**Sara.** And I want to see the lift afterwards.

**Sammy.** Fair enough. Keep an eye on number seventeen.

## 0:31–1:17 · The first four

**Screen shot · Office display**

Load [album-add-fifth-desk.png](../../../assets/illustrations/office-video/album-add-fifth-desk.png) as @image1.

![The four fixed places appear above a growing album with five pictures and three free places.](../../../assets/illustrations/office-video/album-add-fifth-desk.png)

*Show @image1 on the office monitor. Keep the lift visible as the request arrives.*

*Sammy (@image2) shows the four entries beside an empty album.*

**Sammy.** As each photograph comes across, I’m asking the program to put it at the end. What does the display say when we get to the lift?

**Sara.** Four out of four. That’s where we got stuck last time.

**Sammy.** Yes. Now give me the ramp. We’re asking for exactly the same thing. Put this photograph at the end.

**Sara.** But that would be position four and we haven’t got one.

**Sammy.** We haven’t yet. Let’s see what happens before we write anything there.

## 1:17–2:03 · Number twenty-one

**Screen shot · Full-screen insert**

Load [album-add-fifth-result.png](../../../assets/illustrations/office-video/album-add-fifth-result.png) as @image1.

![The fifth entry appears after Lift with three unused places.](../../../assets/illustrations/office-video/album-add-fifth-result.png)

*Cut to @image1 full screen. Find number 17 before revealing the ramp.*

*Sara (@image5) traces the last two entries on the terminal.*

**Sara.** Five out of eight. I can see the lift. And the ramp’s underneath it.

**Sammy.** Good. How many rows have we printed?

**Sara.** Five. Do you leave the last three blank?

**Sammy.** I don’t even read them. I stop when I’ve shown you all the pictures we’ve put in.

**Sara.** So you don’t print everything you have room for.

**Sammy.** Exactly.

**Sara.** Could we give it the same ramp twice?

**Sammy.** It checks the number first. If it finds twenty-one, it’ll refuse the second copy.

## 2:03–2:23 · The problem with the order

*Sara (@image5) turns the paper guide over.*

**Sara.** We’ve got the photograph in. Now can we move it? If you need the ramp you need to see it before you get to the lift.

**Sammy.** That’s a very good point.

[Work through the example](../../../start/computer-to-c/growing/12-add-fifth.md) · [Previous episode](211-reserve-only.md) · [Next episode](213-insert-before.md) · [Opening series](index.md)

-->
