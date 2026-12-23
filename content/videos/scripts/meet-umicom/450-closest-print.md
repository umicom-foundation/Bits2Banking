<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/450-closest-print.md

PURPOSE:
Demonstrate the lesson with nearest-utc.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if two readings are equally close?

**Episode 450** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Put the readings on one line

*Sara and Sammy look at `nearest-utc.c` on the office monitor.*

**Sara** “I'm trying to find the nearest reading to twenty-two fifty in UTC. The program gave me two answers. I was expecting it to choose one.”

**Sammy** “For this comparison use a common local day and whole minutes. Place 22:50 at minute 1370. Mark the converted readings at 1479, 1370 and 1370. How far is each mark from the reference?”

## 0:25–1:15 · Measure from minute 1370

*Show [Measure from minute 1370](../../../assets/illustrations/c-workshop/score-series/offsets-06-trace.svg) on @image1. Trace each subtraction from the same reference point.*

**Sara** “The first is a hundred and nine minutes away. The other two land on the reference itself. They're written differently but both distances are zero.”

**Sammy** “The absolute value function abs gives a distance without a sign. One loop records the distances. The next finds the smallest value. The final loop prints every original reading at that distance, including ties.”

**Sara** “Why don't we print each answer as soon as we find a smaller distance?”

## 1:15–2:20 · Keep both exact matches

*Show [Keep both exact matches](../../../assets/illustrations/c-workshop/score-series/offsets-06-result.svg) on @image1. Read both original spellings of the matching minute.*

**Sammy** “Start with the first row. That's the best result we've seen so far. If we print it immediately, what happens when we get to the next row?”

**Sara** “We've already printed something that doesn't belong in the final answer. I see why you finish finding the minimum before you print anything.”

**Sammy** “Change the target to minute 1479, which is 00:39 on the next day. The first reading should now be the only exact match. Check what happens if you use 39 and leave out the day.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/06-closest-print.md) · [Previous episode](449-whose-camera.md) · [Next episode](451-tray-order.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which photograph is closest to ten o’clock?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which photograph is closest to ten o’clock?

**Episode 450** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the shortest distance and report both sides of an equal choice.

## 0:00–0:32 · An awkward request

*Islam (@image3) is on the phone. She covers the microphone and turns to Sammy (@image2).*

**Islam.** The designer wants the photograph we took at ten. Do we have one?

**Sammy.** Which folder have you got there?

**Islam.** The one with the close views of the sign. There are only three.

**Adam.** I’ve checked the times. Six minutes past ten, one minute to ten and one minute past ten.

**Islam.** She says the nearest one will do.

## 0:32–1:18 · Measure the gaps

**Screen shot · Office display**

Load [shoot-closest-print-desk.png](../../../assets/illustrations/office-video/shoot-closest-print-desk.png) as @image1.

![09:59 and 10:01 are both one minute from the request.](../../../assets/illustrations/office-video/shoot-closest-print-desk.png)

*Show @image1 on the office monitor. Move the pencil left and right from ten.*

*Adam (@image4) writes the three corrected times on the board. Sammy (@image2) draws a small mark at ten.*

**Sammy.** Which picture would you send her?

**Adam.** One minute to ten. That’s the first one I found that’s only a minute away.

**Sammy.** Put your pen on the mark for ten. Move it to the left until you reach that photograph. Now come back to ten and try the other direction.

**Adam.** One minute as well. I’ve got two answers.

**Sammy.** And the photograph taken six minutes past?

**Adam.** Too far away. I’ll leave it in the folder in case she asks for something later.

## 1:18–1:50 · Use the original labels

**Screen shot · Full-screen insert**

Load [shoot-closest-print-result.png](../../../assets/illustrations/office-video/shoot-closest-print-result.png) as @image1.

![B 09:56 and A 10:05 are the two closest original labels.](../../../assets/illustrations/office-video/shoot-closest-print-result.png)

*Cut to @image1 full screen. Hold both matches while Islam looks through the envelopes.*

*Islam (@image3) holds the three envelopes up to the screen. Adam (@image4) reads the two matches.*

**Islam.** If you tell me one minute to ten I can’t find it. Look at what’s actually written on the envelope.

**Adam.** Sorry. That was camera B. The one marked nine fifty six. And camera A says ten oh five.

**Sammy.** That’s why we kept the original labels beside the corrected readings.

## 1:50–2:15 · Back on the phone

*Islam (@image3) uncovers the microphone. Sammy (@image2) puts the two prints together.*

**Islam.** I’ve got two that are equally close. Would you like to see them both?

**Adam.** What did she say?

**Islam.** She wants the one where nobody’s standing in front of the sign.

**Sammy.** There’s a question our three times couldn’t possibly have answered.

[Work through the example](../../../start/computer-to-c/two-cameras/06-closest-print.md) · [Previous episode](449-whose-camera.md) · [Next episode](451-tray-order.md) · [Opening series](index.md)

-->
