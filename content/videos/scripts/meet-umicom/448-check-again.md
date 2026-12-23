<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/448-check-again.md

PURPOSE:
Demonstrate the lesson with offset-reverse.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the return trip have a day change of minus one?

**Episode 448** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace a negative minute

*Islam and Sammy look at `offset-reverse.c` on the office monitor.*

**Islam** “I've converted the December reading to UTC. Can we check our program by starting with the answer and working back to the original time?”

**Sammy** “Use the minute count from 00:39 on 20 December. Take away eight hours. The subtraction gives thirty-nine minus four hundred and eighty, which is −441. Write yesterday's midnight on the left and today's midnight on the right. Where does that place the reading?”

## 0:25–1:15 · Count back from midnight

*Show [Count back from midnight](../../../assets/illustrations/c-workshop/score-series/offsets-04-trace.svg) on @image1. Indicate the midnight that separates the two dates.*

**Islam** “It must be on the nineteenth again. The negative number is measured from the start of the twentieth, so I need a different starting point.”

**Sammy** “The function adds 1,440 to a negative result and records a shift of minus one day. The minute is now 999. The forward conversion advanced one day and the return conversion went back one. The two shifts must cancel.”

**Islam** “Would it be enough to check just the hour and minute at the end?”

## 1:15–2:20 · Check the round trip

*Show [Check the round trip](../../../assets/illustrations/c-workshop/score-series/offsets-04-result.svg) on @image1. Point to the two signs before revealing the net change.*

**Sammy** “Suppose we printed sixteen thirty-nine on the twentieth. The clock would look right. Would it mean we had recovered the time we started with?”

**Islam** “No. We'd still be a day out. That's why I have to check the two shifts as well as comparing the minute counts.”

**Sammy** “Read the final return expression. Change the second call so it uses the original sign again. The check should report a nonzero exit status. Restore the opposite sign before you continue.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/04-check-again.md) · [Previous episode](447-date-edge.md) · [Next episode](449-whose-camera.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is four minutes still the right correction?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is four minutes still the right correction?

**Episode 448** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Withhold a fixed correction when two observations disagree.

## 0:00–0:34 · Back at eleven

*Islam (@image3) holds a camera up to the clock again. Adam (@image4) looks up from the photographs.*

**Adam.** Didn’t we already do this at nine?

**Islam.** We did. Sammy asked me to do it again before I put the cameras away.

**Sammy.** Adam, what did we write on the card for camera B?

**Adam.** Three minutes behind. I’ve put plus three on all the working copies.

**Sammy.** Good. Leave those where they are for a moment. What does the clock say now?

## 0:34–1:15 · Make a prediction

**Screen shot · Office display**

Load [shoot-check-again-desk.png](../../../assets/illustrations/office-video/shoot-check-again-desk.png) as @image1.

![The second actual label is 10:56. A three-minute correction would have predicted 10:57.](../../../assets/illustrations/office-video/shoot-check-again-desk.png)

*Show @image1 on the office monitor. Cover 10:56 until Adam says 10:57.*

*Adam (@image4) covers the second label with the back of his hand. Islam (@image3) reads the reception clock.*

**Islam.** Eleven o’clock.

**Adam.** Then I’m expecting ten fifty seven on the camera. If I add my three minutes I’m back to eleven.

**Islam.** Have a look underneath your hand.

**Adam.** Ten fifty six. Did I write the wrong number down this morning?

**Sammy.** Possibly. Or somebody might have changed the clock. Or we could have read the two displays at slightly different times. Can you tell which one happened?

**Adam.** No. I’ll need to check.

## 1:15–1:44 · Three separate trials

**Screen shot · Full-screen insert**

Load [shoot-check-again-result.png](../../../assets/illustrations/office-video/shoot-check-again-result.png) as @image1.

![Only the middle example needs different corrections at the two checks.](../../../assets/illustrations/office-video/shoot-check-again-result.png)

*Cut to @image1 full screen. Hold the second row while Adam explains.*

*Sammy (@image2) lays out the practice sheets. Adam (@image4) compares the signs and the figures.*

**Sammy.** These are three different examples. Which one would make you stop?

**Adam.** The middle one. At nine I needed three minutes. At eleven I needed four.

**Islam.** What if the second picture had said ten fifty seven?

**Adam.** I’d have two readings that agreed with me.

## 1:44–2:08 · An honest caption

*Adam (@image4) turns his working sheet over. Sammy (@image2) hands him a pencil.*

**Adam.** Shall I put camera broken at the top?

**Sammy.** What have you actually found out about it?

**Adam.** The two checks disagree. I’ll write that instead and ask Islam for the original photographs.

**Islam.** Good. I’ve still got both of them.

[Work through the example](../../../start/computer-to-c/two-cameras/04-check-again.md) · [Previous episode](447-date-edge.md) · [Next episode](449-whose-camera.md) · [Opening series](index.md)

-->
