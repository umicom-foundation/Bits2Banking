<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/390-verify-highlights.md

PURPOSE:
Demonstrate the lesson with check-offsets.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the count be right and the highlight wrong?

**Episode 390** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict a position for each name

*Adam and Sammy look at `check-offsets.c` on the office monitor.*

**Adam** “The search found both names, but I think the brackets start one letter too soon on output. Our last check said the count was right.”

**Sammy** “Write input, output and prompt on separate lines. Look for put and count the bytes before the p in each successful match. Use minus one in this test table when there's no match.”

## 0:25–1:15 · Mark the start of put

*Show [Mark the start of put](../../../assets/illustrations/c-workshop/score-series/fragment-38-trace.svg) on @image1. Align the p in each name with its offset.*

**Adam** “Two bytes before the p in input. Three before it in output. Prompt has a p but doesn't have all three letters in order.”

**Sammy** “A successful strstr gives a pointer into the same string. Only then do we subtract the start address. The small offsets in this fixed example fit in an int. The other branch supplies the special value minus one.”

**Adam** “Why use minus one here? Wouldn't zero be easier to remember when there's no match?”

## 1:15–2:20 · Check the offsets

*Show [Check the offsets](../../../assets/illustrations/c-workshop/score-series/fragment-38-result.svg) on @image1. Read minus one as no match, never as an array index.*

**Sammy** “Imagine the search starts at the very first letter of a name. How many bytes are there before that letter? We need to keep that answer available for a successful search.”

**Adam** “Zero. Minus one is a separate result for this test. I mustn't use that value to read a character from the array.”

**Sammy** “Change the expected position for output from three to two. The printed positions should stay the same but the program should return one. Restore three and check the status again. A count alone wouldn't catch that error.”

[Follow the written steps](../../../start/computer-to-c/partial-names/38-verify-highlights.md) · [Previous episode](389-count-the-replies.md) · [Next episode](391-two-readers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are the brackets around the right word?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are the brackets around the right word?

**Episode 390** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare each ordered answer with a photo number and a character position.

## 0:00–0:34 · A very short lift

*Sara (@image5) shows Sammy (@image2) a printout. She has drawn a box round the space before lift and the first three letters.*

**Sara.** Hey Sammy, would you have noticed that if I hadn’t drawn the box?

**Sammy.** Honestly? I looked at the numbers down the side. They were all there. I didn’t even look at the space.

**Sara.** So my four pictures can be right and the bit I’m pointing to can still be wrong.

**Sammy.** Yes. Let’s give that space a number of its own.

## 0:34–1:08 · Count the gap

**Screen shot · Office display**

Load [find-verify-highlights-desk.png](../../../assets/illustrations/office-video/find-verify-highlights-desk.png) as @image1.

![The space is at position 3. The l is at 4.](../../../assets/illustrations/office-video/find-verify-highlights-desk.png)

*Show @image1 on the office monitor. Count from zero and pause on the gap.*

*Sammy (@image2) puts the tip of his pen under the b. Sara (@image5) counts along the name.*

**Sammy.** Start at zero for me.

**Sara.** B is zero, A is one, Y is two. The gap is three. So the L is four.

**Sammy.** Which picture is that?

**Sara.** Number nine. Shall I write nine and four together?

**Sammy.** Please. When that name moves up or down the list I want those two numbers to travel with it.

## 1:08–1:45 · An experiment

**Screen shot · Full-screen insert**

Load [find-verify-highlights-result.png](../../../assets/illustrations/office-video/find-verify-highlights-result.png) as @image1.

![The four positions belong to the names, even after the list changes order.](../../../assets/illustrations/office-video/find-verify-highlights-result.png)

*Cut to @image1 full screen. Trace the second name to the pair 9 and 4.*

*Sara (@image5) changes the starting position for bay lift from four to three.*

**Sara.** All I’ve done is start one place earlier. I’ve left the picture number alone.

**Sammy.** And what do you expect it to tell us?

**Sara.** Check row two. I nearly said one because that’s what I typed between the square brackets.

**Sammy.** One is the second place in the array. Two is what you put on the screen for the person reading it.

## 1:45–2:08 · Put it back

*Sammy (@image2) points to the longest name on the printout.*

**Sammy.** Can you tell me where the last box should start without counting all the way across?

**Sara.** North has five letters. Allow one for the space. Six.

**Sammy.** I think you’ve just saved me a few more printouts.

[Work through the example](../../../start/computer-to-c/partial-names/38-verify-highlights.md) · [Previous episode](389-count-the-replies.md) · [Next episode](391-two-readers.md) · [Opening series](index.md)

-->
