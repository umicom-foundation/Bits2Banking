<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/547-check-gap-positions.md

PURPOSE:
Demonstrate the lesson with check-extra-line.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the extra title is the very first line?

**Episode 547** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Walk through the boundary cases

*Sara and Sammy look at `check-extra-line.c` on the office monitor.*

**Sara** “I've checked the example in the middle. If the extra title is right at the top, there won't be a matching beginning. Does that cause a problem?”

**Sammy** “Let's try it on paper. Our short list contains forty-one and forty-three. Put forty-two in front. You have no match at the beginning, but how many titles can you match from the end?”

## 0:25–1:15 · Predict the interval

*Show [Predict the interval](../../../assets/illustrations/c-workshop/score-series/extra-row-07-trace.svg) on @image1. Mark the unchanged order of 41 and 43 in the first three rows.*

**Sara** “Both. That leaves the first row. If I put forty-two at the end, it's the other way round. I match both at the start and none at the back.”

**Sammy** “Good. Those are two useful boundaries. Look at the empty case as well. We've given the function a count of zero for the shorter list and a single title for the longer one. Which row can we leave out?”

**Sara** “The only row there is. So the answer is one at both ends. Why is the last case marked pass when it says No match?”

## 1:15–2:20 · Check both limits

*Show [Check both limits](../../../assets/illustrations/c-workshop/score-series/extra-row-07-result.svg) on @image1. Cover the second limit of Repeat and show what would be missed.*

**Sammy** “Try leaving out each title in turn. Can you get forty-one followed by forty-three? The order has been reversed. We're expecting the function to tell us there isn't a solution.”

**Sara** “I see. We check both zeros in that case. In the repeated case we need two different limits.”

**Sammy** “Change just the last limit of the repeated case. Run it and check which name appears next to FAIL. Then put the correct limit back.”

[Follow the written steps](../../../start/computer-to-c/align-lines/07-check-gap-positions.md) · [Previous episode](546-load-the-walk.md) · [Next episode](548-locate-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we test a gap at the very beginning?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we test a gap at the very beginning?

**Episode 547** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Test both ends, both directions and cases that a single gap cannot explain.

## 0:00–0:41 · An empty sheet

*Sara (@image5) hands Sammy (@image2) a blank sheet of paper. He turns it over and looks at the back.*

**Sammy.** You haven’t printed anything on it.

**Sara.** I know. I want you to find the extra line. Here’s the second sheet.

**Sammy.** You’ve put Lift on it. Is that the first line or the last line?

**Sara.** Both. That’s why I started with that one.

**Sammy.** I was going to start with the whole file. You’ve found a way of asking two awkward questions with just one word.

**Sara.** And you don’t even have to count very far.

## 0:41–1:16 · Count from nothing

**Screen shot · Office display**

Load [walk-check-gap-positions-desk.png](../../../assets/illustrations/office-video/walk-check-gap-positions-desk.png) as @image1.

![One extra line compared with an empty list belongs at line one.](../../../assets/illustrations/office-video/walk-check-gap-positions-desk.png)

*Show @image1 on the office monitor. Cover Lift to make the sheets agree.*

*Sammy (@image2) looks at the two lists on the monitor. Sara (@image5) covers the only word.*

**Sammy.** There’s nothing to match from the top. Nothing to match from the bottom either. How many entries do I need before the new one?

**Sara.** None. It goes in the first place.

**Sammy.** What if there were two words on separate lines instead?

**Sara.** Then covering one would still leave one behind. You can’t explain it by adding just one line.

## 1:16–1:53 · Change sides

**Screen shot · Full-screen insert**

Load [walk-check-gap-positions-result.png](../../../assets/illustrations/office-video/walk-check-gap-positions-result.png) as @image1.

![Tests check direction and every possible location.](../../../assets/illustrations/office-video/walk-check-gap-positions-result.png)

*Cut to @image1 full screen. Point to the two ends of the repeat range.*

*Sara (@image5) hands Sammy (@image2) the longer list first. He points to the result on the screen.*

**Sara.** Have you noticed I’m giving you the original and the copy the other way round this time?

**Sammy.** Yes. And I’m checking which sheet you put the extra line on as well as where you put it.

**Sara.** What about the two lifts?

**Sammy.** I want both ends of the range. If it only gives me the first position, this check will fail.

## 1:53–2:12 · A useful blank

*Sammy (@image2) files the empty page with the rest. Sara (@image5) looks at the label.*

**Sara.** You’re keeping my blank page?

**Sammy.** I am. It’s the one that tells me whether I’ve tried to read a line before I know there’s a line to read.

[Work through the example](../../../start/computer-to-c/align-lines/07-check-gap-positions.md) · [Previous episode](546-load-the-walk.md) · [Next episode](548-locate-gap.md) · [Opening series](index.md)

-->
