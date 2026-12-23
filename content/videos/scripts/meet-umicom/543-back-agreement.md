<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/543-back-agreement.md

PURPOSE:
Demonstrate the lesson with outline-back.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the last two lessons agree on different rows?

**Episode 543** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Start from each last entry

*Islam and Sammy look at `outline-back.c` on the office monitor.*

**Islam** “If I start from row three in both lists I get fifty and forty-three. How are you getting two fifties?”

**Sammy** “I'm starting at the end of each list. Put one finger on the last entry in the short one and another on the last entry in the longer one. Where are your fingers?”

## 0:25–1:15 · Use separate last indices

*Show [Use separate last indices](../../../assets/illustrations/c-workshop/score-series/extra-row-03-trace.svg) on @image1. Put one pointer at the end of each list, then step back together.*

**Islam** “On three and four. They both say fifty. When I move back one I get forty-two and forty-three. That's where I stop.”

**Sammy** “Exactly. We measure the distance from each end. The first time that distance is zero. After one match it becomes one. Look at where the program checks the lengths. Why do those comparisons come first?”

**Islam** “Because if I keep going backwards after the first element I'll try to subtract one from zero. These counters are unsigned.”

## 1:15–2:20 · Check the common suffix

*Show [Check the common suffix](../../../assets/illustrations/c-workshop/score-series/extra-row-03-result.svg) on @image1. Show the two row numbers before the matching count.*

**Sammy** “That's right. We have to know there's another element before doing the subtraction. Now put the extra number at the beginning of the longer array. What do you expect at the other end?”

**Islam** “The three original numbers are all at the end in their original order. So I should match three pairs, ending with row one on the left and row two on the right.”

**Sammy** “Run it. That's the case where the shorter list runs out while we're moving backwards. Check that the loop stops there.”

[Follow the written steps](../../../start/computer-to-c/align-lines/03-back-agreement.md) · [Previous episode](542-front-agreement.md) · [Next episode](544-between-the-matches.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do the last two signs still belong together?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do the last two signs still belong together?

**Episode 543** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the length of each array to find its own last entry safely.

## 0:00–0:33 · Start at the ramp

*Adam (@image4) walks into the office carrying the two lists. Sammy (@image2) turns them so that the bottom edges meet.*

**Adam.** I’ve tried putting them side by side. The lift’s in the wrong place.

**Sammy.** Come round the back with me for a minute. If you walked up the ramp and came into the building that way, what would you see next?

**Adam.** The lift.

**Sammy.** Which walk are you reading?

**Adam.** Both of them actually. They both finish the same way.

## 0:33–1:21 · Two starting places

**Screen shot · Office display**

Load [walk-back-agreement-desk.png](../../../assets/illustrations/office-video/walk-back-agreement-desk.png) as @image1.

![The final Ramp and Lift agree when the bottoms of the lists align.](../../../assets/illustrations/office-video/walk-back-agreement-desk.png)

*Show @image1 on the office monitor. Move the ruler from the bottom pair to the lift.*

*Adam (@image4) points to the ramp on each list. Sammy (@image2) writes the two line numbers down.*

**Sammy.** Read me the numbers beside the ramps.

**Adam.** Three on mine and four on yours. Oh, you’ve lined them up at the bottom.

**Sammy.** We can do that in C as well. We know how many entries we’ve got in each list. Where’s the last one if I have three?

**Adam.** At two in the array. The other one will be at three.

**Sammy.** What if your sheet were empty?

**Adam.** I’d stop before I tried to take one off nothing. There wouldn’t be a ramp to start with.

## 1:21–1:54 · One step back

**Screen shot · Full-screen insert**

Load [walk-back-agreement-result.png](../../../assets/illustrations/office-video/walk-back-agreement-result.png) as @image1.

![Two matches at the end followed by a mismatch.](../../../assets/illustrations/office-video/walk-back-agreement-result.png)

*Cut to @image1 full screen. Pause at the first disagreement working upwards.*

*Sammy (@image2) slides a ruler up one row. Adam (@image4) reads both pairs aloud.*

**Adam.** Ramp and Ramp. Lift and Lift. Then East and Desk. That’s where I stop.

**Sammy.** How many matches have you got from the end?

**Adam.** Two. But the numbers on the page were different both times.

**Sammy.** We’re comparing the words, remember. We can keep both numbers for anyone who has to find them later.

## 1:54–2:14 · A changed destination

*Adam (@image4) changes Ramp to Exit on the second list. Sammy (@image2) lines up the bottom edges again.*

**Adam.** Straight away those two are different. Can I still have the lift?

**Sammy.** You can go and look for it. You can’t count it as part of a matching end now.

[Work through the example](../../../start/computer-to-c/align-lines/03-back-agreement.md) · [Previous episode](542-front-agreement.md) · [Next episode](544-between-the-matches.md) · [Opening series](index.md)

-->
