<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/451-tray-order.md

PURPOSE:
Demonstrate the lesson with stable-utc.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which of two equal readings comes first after sorting?

**Episode 451** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow one insertion

*Islam and Sammy look at `stable-utc.c` on the office monitor.*

**Islam** “I want the times in order, but when two of them are equal I'd like to see them in the order I supplied them. Can we keep both?”

**Sammy** “Read the positions from top to bottom. Start with 1479. Insert the first 1370 before it. Now take the second 1370. Slide 1479 to the right. Should you slide the earlier 1370 as well?”

## 0:25–1:15 · Insert the last reading

*Show [Insert the last reading](../../../assets/illustrations/c-workshop/score-series/offsets-07-trace.svg) on @image1. Move the largest position to the right on paper.*

**Islam** “If I move the earlier one as well I'll put the last reading in front of it. I should stop when I meet the same number.”

**Sammy** “Insertion sort moves a record only when its position is greater than the new one. Equal keys keep their previous order. This property is called stability. The assignment moves the original text and the calculated position together.”

**Islam** “What stops the loop reading before the beginning when we insert the smallest entry?”

## 1:15–2:20 · Read the two equal keys

*Show [Read the two equal keys](../../../assets/illustrations/c-workshop/score-series/offsets-07-result.svg) on @image1. Compare the order of the two text fields with the first screen.*

**Sammy** “Follow the variable j down to zero. Look at the left side of the loop condition. Do we need to look at the previous row once that first test fails?”

**Islam** “No. There isn't a previous row at zero. The first test stops us before we try to use it.”

**Sammy** “In a practice copy, change the greater-than comparison to greater than or equal. Compile it again and compare the two lines beginning with 1370. Which has moved? Restore the strict comparison.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/07-tray-order.md) · [Previous episode](450-closest-print.md) · [Next episode](452-morning-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are these prints in the same order as before?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are these prints in the same order as before?

**Episode 451** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Insert one print at a time without separating a photograph from its source line.

## 0:00–0:37 · Three paper slips

*Sammy (@image2) clears a space on the desk. Adam (@image4) and Sara (@image5) each have a pencil.*

**Sammy.** I’ve got three prints here. Do me a favour and number them as they come out of the envelope.

**Adam.** One, two and three. Do you want the numbers on the photographs themselves?

**Sammy.** Write them on the sleeves. We’ll want to put them back the way we found them.

**Sara.** I’ve got the times in reception time. Ten o’clock, two minutes past ten and ten o’clock again.

## 0:37–1:18 · Where to make room

**Screen shot · Office display**

Load [shoot-tray-order-desk.png](../../../assets/illustrations/office-video/shoot-tray-order-desk.png) as @image1.

![Move number 2 later to fit a third print at 10:00.](../../../assets/illustrations/office-video/shoot-tray-order-desk.png)

*Show @image1 on the office monitor. Keep a finger on number 1.*

*Adam (@image4) lays the first two sleeves down. Sara (@image5) holds the third one above the desk.*

**Sammy.** Where would you like that last one, Sara?

**Sara.** Before the one at two minutes past. I need to move that one along a bit.

**Adam.** Do you want me to move number one as well?

**Sara.** No. Leave it there. It says ten o’clock too.

**Sammy.** What made you decide to leave it where it was?

**Sara.** It came out of the envelope first. I’d like to keep that order if I can.

## 1:18–1:51 · Follow the number

**Screen shot · Full-screen insert**

Load [shoot-tray-order-result.png](../../../assets/illustrations/office-video/shoot-tray-order-result.png) as @image1.

![The final order is 1, 3, 2 with both 10:00 prints in their original order.](../../../assets/illustrations/office-video/shoot-tray-order-result.png)

*Cut to @image1 full screen. Read down the right column.*

*Sammy (@image2) points at the two rows showing ten. Adam (@image4) reads the sleeve numbers.*

**Adam.** One, three, two. I thought we were supposed to put them in order.

**Sammy.** We did. Which column did we put in order?

**Adam.** The times. The numbers on the sleeves still tell me where the prints came from.

**Sara.** Have a look at the line that moves them. It only moves a later time.

## 1:51–2:12 · Return the prints

*Sara (@image5) hands the sleeves back to Adam (@image4). Sammy (@image2) picks up the empty envelope.*

**Sammy.** Can we say number one was taken before number three?

**Adam.** No. I can say I took it out of the envelope first.

**Sara.** And you know exactly how to put them back now.

[Work through the example](../../../start/computer-to-c/two-cameras/07-tray-order.md) · [Previous episode](450-closest-print.md) · [Next episode](452-morning-proof.md) · [Opening series](index.md)

-->
