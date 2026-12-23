<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/499-refuse-and-keep.md

PURPOSE:
Demonstrate the lesson with check-failed-reload.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Could the reader put back the wrong version of the list?

**Episode 499** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Begin with a different order

*Adam and Sammy look at `check-failed-reload.c` on the office monitor.*

**Adam** “I tried a bad file and the reader gave me four valid entries afterwards. How do I know it kept my order instead of just starting again from the original outline?”

**Sammy** “Load loop-order.txt. Its first lesson is 42. Save a complete copy of that list. Then attempt to load loop-repeat.txt. The third row repeats lesson 41. Which number should still appear first after the failed call?”

## 0:25–1:15 · Protect the current order

*Show [Protect the current order](../../../assets/illustrations/c-workshop/score-series/outline-test-07-trace.svg) on @image1. Point to the two different first entries.*

**Adam** “Forty-two must still come first. If I saw forty-one, I might be looking at the default list, even if every number and every title was valid.”

**Sammy** “The check requires a content error on row three and the same sequence as the saved copy. Beginning with a different order makes the check sensitive to a reader that resets the list to the built-in outline after an error.”

**Adam** “Why do we need to check that the bad row is three as well? Isn't any refusal enough?”

## 1:15–2:20 · Check the first entry and the rest

*Show [Check the first entry and the rest](../../../assets/illustrations/c-workshop/score-series/outline-test-07-result.svg) on @image1. Explain why the test also checks the remaining positions.*

**Sammy** “Suppose the reader stopped on line one because it couldn't recognise a perfectly good title. Would that prove it can detect a duplicate later in the file?”

**Adam** “No. I'd be seeing the wrong failure. I need the status, the line number and the previous contents to agree with the case I set up.”

**Sammy** “In a practice copy, compare the result with the built-in outline instead of the saved list. Expect the sequence check to fail. Put the independent copy back. What did that change tell you about the choice of reference?”

[Follow the written steps](../../../start/computer-to-c/caption-tests/07-refuse-and-keep.md) · [Previous episode](498-turn-the-pair.md) · [Next episode](500-caption-checks.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the reader keep the old list when it refused the new one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the reader keep the old list when it refused the new one?

**Episode 499** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the reason, file line and preserved records in a single exercise.

## 0:00–0:35 · Same count again

*Adam (@image4) brings two sheets over to Sammy (@image2). He has written a large four at the top of each.*

**Adam.** I think I’ve got an easier way to check that we kept the old album. There were four pictures before. I’ve still got four now.

**Sammy.** Give me a moment. I’ll change the caption on one of those pictures. How many have you got?

**Adam.** Four. All right, I’ll need to check the words as well.

**Sammy.** And the order. Let’s keep a separate copy.

## 0:35–1:09 · Two separate reads

**Screen shot · Office display**

Load [test-refuse-and-keep-desk.png](../../../assets/illustrations/office-video/test-refuse-and-keep-desk.png) as @image1.

![The original and active albums are loaded separately.](../../../assets/illustrations/office-video/test-refuse-and-keep-desk.png)

*Show @image1 on the office monitor. Show two physical sheets before the replacement.*

*Sammy (@image2) lays the two sheets apart. Adam (@image4) moves one over the other.*

**Adam.** Why do you read the same file twice? Can’t you just give it another name?

**Sammy.** Put two sticky notes on that sheet. Write original on one and active on the other. If I change the writing underneath them, how many sheets have we got?

**Adam.** Still one. We need a second copy we can leave alone.

## 1:09–1:47 · Ask why it stopped

**Screen shot · Full-screen insert**

Load [test-refuse-and-keep-result.png](../../../assets/illustrations/office-video/test-refuse-and-keep-result.png) as @image1.

![The duplicate must be found on line four and leave the previous album unchanged.](../../../assets/illustrations/office-video/test-refuse-and-keep-result.png)

*Cut to @image1 full screen. Pause on the reason before reading the line.*

*Sammy (@image2) points to the repeated number on the fourth line. Adam (@image4) reads the message.*

**Sammy.** Here’s the file with forty four in it twice. Where should it stop?

**Adam.** Line four, counting the heading. And it should tell me it’s a repeated number.

**Sammy.** What else?

**Adam.** Compare the list we’ve still got with the one we put aside.

**Sammy.** How much of it?

**Adam.** Every number and every caption, in the same order. I’m not falling for that count again.

## 1:47–2:08 · Try the wrong file

*Adam (@image4) covers the replacement filename. Sammy (@image2) looks at the two original sheets.*

**Sammy.** Suppose I gave you a filename that didn’t exist. The old pictures would still be there.

**Adam.** Yes, but you’d never have read the repeated number. I’d want the test to fail for that.

[Work through the example](../../../start/computer-to-c/caption-tests/07-refuse-and-keep.md) · [Previous episode](498-turn-the-pair.md) · [Next episode](500-caption-checks.md) · [Opening series](index.md)

-->
