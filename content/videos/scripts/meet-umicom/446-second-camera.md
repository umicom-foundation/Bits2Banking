<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/446-second-camera.md

PURPOSE:
Demonstrate the lesson with same-instant.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Are these readings four hours apart or simultaneous?

**Episode 446** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the reference clock

*Adam and Sammy look at `same-instant.c` on the office monitor.*

**Adam** “I have one line ending in a Z and another ending in minus four hours. How do I tell whether they refer to the same time?”

**Sammy** “Place eighteen fifty with an offset of minus four hours beside twenty-two fifty Z. The letter Z tells us the second reading is already in UTC. Both readings here belong to the same date and have zero seconds. Convert only the first one.”

## 0:25–1:15 · Choose a common reference

*Show [Choose a common reference](../../../assets/illustrations/c-workshop/score-series/offsets-02-trace.svg) on @image1. Circle the Z, then trace the correction on the other line.*

**Adam** “So one clock reads four hours earlier, but that doesn't tell me how much time has actually passed between the two readings.”

**Sammy** “The first subtraction compares the numbers on the two clocks. The second applies the signed offset before subtracting the reference reading. The corrected difference is measured in minutes. Zero means the two readings agree at that precision.”

**Adam** “What happens if I change both of them by four hours just to be consistent?”

## 1:15–2:20 · Compare the differences

*Show [Compare the differences](../../../assets/illustrations/c-workshop/score-series/offsets-02-result.svg) on @image1. Cover the second result until the calculation is complete.*

**Sammy** “Try it on paper. Add four to each number. Does the distance between them get any smaller? Think about which reading already uses our reference clock.”

**Adam** “The distance stays the same. I'd be changing the reference as well. I only need to correct the local reading.”

**Sammy** “Change the reference minute from fifty to fifty-one, save the file and compile again. The corrected difference should be minus one. Which reading is now a minute earlier? Restore the original value afterwards.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/02-second-camera.md) · [Previous episode](445-clock-check.md) · [Next episode](447-date-edge.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the sign go up before it arrived?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the sign go up before it arrived?

**Episode 446** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the original times and compare two working copies.

## 0:00–0:33 · A very quick job

*Sara (@image5) catches Sammy (@image2) on his way past the noticeboard. Islam (@image3) is holding a small sign for the reception desk.*

**Sara.** Sammy, I know you said you wanted that sign put up quickly, but have you seen this?

**Sammy.** What have I missed?

**Sara.** According to these photographs Islam put the sign on the wall five minutes before it came through the door.

**Islam.** I’d love to be able to do that. Which camera did you use when I came in?

## 0:33–1:19 · Keep the two readings

**Screen shot · Office display**

Load [shoot-second-camera-desk.png](../../../assets/illustrations/office-video/shoot-second-camera-desk.png) as @image1.

![A recorded arrival at 10:04. B recorded mounting at 09:59.](../../../assets/illustrations/office-video/shoot-second-camera-desk.png)

*Show @image1 on the office monitor. Identify the camera before showing the correction.*

*Sara (@image5) writes A beside the delivery and B beside the picture of the wall.*

**Sara.** I had camera A at reception. You had B inside.

**Sammy.** What did we find out about A this morning?

**Sara.** It was four minutes ahead. Take four away from ten oh four. That gives me ten o’clock.

**Islam.** Leave the ten oh four on there as well. Just put the new time next to it.

**Sara.** Why keep the old one?

**Islam.** If I hand you a print from that camera later on, you’ll still be able to match its label to this sheet.

## 1:19–1:50 · Cross the hour

**Screen shot · Full-screen insert**

Load [shoot-second-camera-result.png](../../../assets/illustrations/office-video/shoot-second-camera-result.png) as @image1.

![On the reception clock the readings become 10:00 and 10:02.](../../../assets/illustrations/office-video/shoot-second-camera-result.png)

*Cut to @image1 full screen. Count forward across ten o’clock.*

*Sammy (@image2) points to the reading from camera B. Islam (@image3) counts the minutes on her fingers.*

**Sammy.** Now what are you going to do with the second one?

**Sara.** Add three. Nine fifty nine, ten o’clock, one minute past, two minutes past.

**Sammy.** How many steps did you take?

**Sara.** Three. So now the picture on the wall comes two minutes after the one at the door.

## 1:50–2:17 · Read the caption

*Sara (@image5) starts writing under the second photograph. Islam (@image3) leans over to read it.*

**Sara.** Sign fitted in two minutes.

**Islam.** I’d put that pen down if I were you. We’d already drilled the holes yesterday.

**Sammy.** What did we actually measure?

**Sara.** Two minutes between the corrected readings. All right, I’ll put the two times underneath and let you explain the drilling.

[Work through the example](../../../start/computer-to-c/two-cameras/02-second-camera.md) · [Previous episode](445-clock-check.md) · [Next episode](447-date-edge.md) · [Opening series](index.md)

-->
