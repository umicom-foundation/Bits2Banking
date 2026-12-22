<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/102-remove-prefix.md

PURPOSE:
Trace the C program in 16-move-overlapping-text.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the source and destination overlap?

**Episode 102** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace the overlapping ranges

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, you showed me how to display part of the greeting by starting at a different letter. What if I actually want the array itself to start with the next letter?”

**Sammy** “Let’s try removing just the first h. Where would you start reading from and where would you start writing?”

## 0:25–1:15 · Move the suffix one place left

*Show [Move the suffix one place left](../../../assets/illustrations/c-workshop/score-series/pointer-16-trace.svg) on @image1. Slide a finger across the two overlapping ranges.*

**Adam** “I’d start reading at the e and put it where the h used to be. Then I’d move the rest along one place.”

**Sammy** “Now have a look at the two ranges on the screen. Almost every place we want to write to is also part of the text we want to read. That’s called overlap.”

**Adam** “Could I use the same copy function we used when we had two separate arrays?”

## 1:15–2:20 · Check where the new string starts

*Show [Check where the new string starts](../../../assets/illustrations/c-workshop/score-series/pointer-16-result.svg) on @image1. Read from the start of the array after the move.*

**Sammy** “For that particular function, the two ranges have to be separate. Here we’ll use memmove. It gives us the same result we’d get if we first kept the source bytes separately and then wrote them into their new positions.”

**Adam** “And the length has a one added to it again. We need to move the terminating zero along with the letters.”

**Sammy** “Exactly. Run it and look at the beginning of the text. Now we’re printing from the original address and it starts with e. For another try, start the move at the w. What should the program print then?”

[Follow the written steps](../../../start/computer-to-c/pointers/16-move-overlapping-text.md) · [Previous episode](101-caption-too-long.md) · [Next episode](103-second-edit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we remove the prefix without losing the caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we remove the prefix without losing the caption?

**Episode 102** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use memmove when the source and destination share storage.

## 0:00–0:29 · The spare number

*@image5 shows @image2 a print with the number written twice.*

**Sara.** Sammy, I've already put the picture number in its own column. I've still got five, a colon and a space in front of East door. Can we take those off?

**Sammy.** Yes. Last time we started printing a little further along. Would that do?

**Sara.** I need the actual caption to start with E this time.

## 0:29–1:18 · Mark the shared positions

**Screen shot · Projector**

Load [record-overlap.png](../../../assets/illustrations/office-video/record-overlap.png) as @image1.

![Moving East door and its final zero to the front overlaps positions 3 through 9.](../../../assets/illustrations/office-video/record-overlap.png)

*Project @image1. @image2 marks the source and @image5 marks the destination on the same line.*

**Sammy.** All right. Where's that E now?

**Sara.** Index three. That's just after the colon and the space.

**Sammy.** Follow the letters all the way along. Nine bytes of text and one more for the zero. So we'll be reading from three through twelve. Where would you put those ten bytes?

**Sara.** Zero through nine. Hang on, some of those places are on both lines.

**Sammy.** Yes. Three through nine belong to both ranges. We say the ranges overlap. That's an important difference from copying into a completely separate array.

## 1:18–2:07 · Move the zero too

**Screen shot · Full-screen insert**

Load [record-move.png](../../../assets/illustrations/office-video/record-move.png) as @image1.

![After the move, index 9 terminates the string and puts displays East door.](../../../assets/illustrations/office-video/record-move.png)

*Switch @image1 to the result. @image5 points just beyond the new zero.*

**Sammy.** C gives us a function called memmove for this. Imagine copying the ten bytes onto a spare sheet first and then putting them back at the beginning. That's the result we're entitled to expect.

**Sara.** Why can I still see an o and an r over there on the right?

**Sammy.** Good spot. We moved ten bytes into positions zero through nine. What did we put at nine?

**Sara.** The zero. Oh, so printing stops there.

**Sammy.** Exactly. Moving a string doesn't mean clearing every spare byte in the array.

## 2:07–2:35 · A longer prefix

*@image2 changes the written number to 12. @image5 points just past the colon.*

**Sammy.** What happens if picture five becomes picture twelve?

**Sara.** The E moves along one. Do we have to change the program?

**Sammy.** Try it. We search for the colon and check for the space after it. As long as that separator is there, we know where the caption begins.

[Work through the example](../../../start/computer-to-c/pointers/16-move-overlapping-text.md) · [Previous episode](101-caption-too-long.md) · [Next episode](103-second-edit.md) · [Opening series](index.md)

-->
