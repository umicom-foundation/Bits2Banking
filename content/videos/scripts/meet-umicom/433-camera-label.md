<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/433-camera-label.md

PURPOSE:
Demonstrate the lesson with show-reading.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the clock print 9:5 instead of 09:05?

**Episode 433** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the two fields

*Sara and Sammy look at `show-reading.c` on the office monitor.*

**Sara** “Sammy, I gave the program nine for the hour and five for the minutes. The values look right, but the result doesn't look like a clock.”

**Sammy** “Write the time five minutes past nine in the morning. Draw a box around the hour and another around the minutes. In the 24-hour form 09:05, how many places do we allow for each field?”

## 0:25–1:15 · Read the digits in pairs

*Show [Read the digits in pairs](../../../assets/illustrations/c-workshop/score-series/minute-dial-01-trace.svg) on @image1. Point to the two positions on each side of the colon.*

**Sara** “Two places for each one. The hour already made sense to me as nine. It's the missing zero before the five that made me stop.”

**Sammy** “The first call to printf prints each integer using the digits it needs. In the second call, percent zero two d asks for at least two positions and uses a zero to fill a spare position. The colon is plain text between the fields.”

**Sara** “Has that second print statement changed what's in the two variables?”

## 1:15–2:20 · Read the same values twice

*Show [Read the same values twice](../../../assets/illustrations/c-workshop/score-series/minute-dial-01-result.svg) on @image1. Keep both lines on screen and compare the minutes.*

**Sammy** “Let's check. Add another copy of the first print statement after the second. If we had changed the integers, what would that last line look like?”

**Sara** “I get the short version again. The zeros belong to the way we display the time. The values in memory are still nine and five.”

**Sammy** “Change the time to 13:55. Save the program and compile it again. Predict which call will print a leading zero this time. Check both lines before changing the time back.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/01-camera-label.md) · [Previous episode](432-entrance-proof.md) · [Next episode](434-minute-scale.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which photograph did you take first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which photograph did you take first?

**Episode 433** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print an hour and a minute beside the correct photo number.

## 0:00–0:31 · Back at the desk

*Islam (@image3) hands Sammy (@image2) two photographs. Sara (@image5) has already opened the guide.*

**Islam.** Hey Sammy, do you remember what I asked you to do before I went out with the camera?

**Sammy.** I do. I checked the clock. Why, have I got it wrong again?

**Islam.** Have a look at these. Which picture did I take first?

**Sara.** The entrance. It’s the first picture when you open the book.

## 0:31–1:18 · Turn them over

**Screen shot · Office display**

Load [clock-camera-label-desk.png](../../../assets/illustrations/office-video/clock-camera-label-desk.png) as @image1.

![East entry is on page 1 and Lift lobby is on page 5. Both photos are dated 3 April.](../../../assets/illustrations/office-video/clock-camera-label-desk.png)

*Show @image1 on the office monitor. Let Sara point out the page numbers.*

*Sammy (@image2) turns the prints face down. Islam (@image3) puts the handwritten slips beside them.*

**Sammy.** Sara, who decided which picture went on the first page?

**Sara.** I did. I wanted people to see the building from outside before we showed them round.

**Islam.** Which is exactly why I’ve written the times on the back.

**Sammy.** Good. What does that one say?

**Sara.** Nine fifty eight. That’s the lift lobby.

**Sammy.** Why is there a zero in front of the nine?

**Islam.** Look at the labels side by side. If I leave the zero in, both sets of minutes line up under each other.

## 1:18–1:46 · The first two figures

**Screen shot · Full-screen insert**

Load [clock-camera-label-result.png](../../../assets/illustrations/office-video/clock-camera-label-result.png) as @image1.

![Photo 44 reads 09:58. Photo 8 reads 10:03.](../../../assets/illustrations/office-video/clock-camera-label-result.png)

*Cut to @image1 full screen. Hold on the two hours while Sara explains.*

*Sara (@image5) points to the hour on each label.*

**Sara.** And the entrance says ten oh three. You were already inside when you started.

**Islam.** I was. It was pouring with rain.

**Sammy.** Notice where Sara looked first. Fifty eight is a bigger number than three, but those minutes belong to two different hours.

## 1:46–2:13 · A space on the label

*Sammy (@image2) moves the two photographs together. Islam (@image3) uncaps a pen.*

**Islam.** I’ve got room for one more thing on the back. How long was I waiting for that rain to stop?

**Sammy.** Well, I can tell you how far apart the readings are. Were you actually waiting all that time?

**Islam.** Fair point. I did stop for a coffee.

[Work through the example](../../../start/computer-to-c/camera-clock/01-camera-label.md) · [Previous episode](432-entrance-proof.md) · [Next episode](434-minute-scale.md) · [Opening series](index.md)

-->
