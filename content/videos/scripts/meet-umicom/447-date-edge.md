<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/447-date-edge.md

PURPOSE:
Demonstrate the lesson with offset-midnight.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the twentieth of December come from?

**Episode 447** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Mark midnight on the calculation

*Sara and Sammy look at `offset-midnight.c` on the office monitor.*

**Sara** “Sammy, the date starts on the nineteenth. When I check the answer it says the twentieth. All we did was change the time. How did the date change?”

**Sammy** “Start with 19 December 1996 at sixteen thirty-nine and fifty-seven seconds, with an offset of minus eight hours. The T separates the date and time. Set the 57 seconds aside while you add eight hours. Which part of the result belongs to the following day?”

## 0:25–1:15 · Mark the end of 19 December

*Show [Mark the end of 19 December](../../../assets/illustrations/c-workshop/score-series/offsets-03-trace.svg) on @image1. Keep the seconds visible as the hour crosses midnight.*

**Sara** “It's thirty-nine minutes and fifty-seven seconds past midnight. If I only write down the reading on the clock, I've lost a whole day.”

**Sammy** “Sixteen hours and thirty-nine minutes give 999 minutes. Adding 480 gives 1,479. One complete day accounts for 1,440 of them. The remaining 39 minutes belong to 20 December. The offset contains whole minutes, so the seconds stay at 57.”

**Sara** “Could I just keep adding one to the day whenever that happens?”

## 1:15–2:20 · Read the date as well as the time

*Show [Read the date as well as the time](../../../assets/illustrations/c-workshop/score-series/offsets-03-result.svg) on @image1. Compare the date on the first screen with the final date.*

**Sammy** “What date would that give us if we started on 31 December? Go back to the calendar exercise. Which other two fields would you need to change?”

**Sara** “I'd need January and the following year. This calculation tells me when to advance the date. I still need the calendar to tell me what date comes next.”

**Sammy** “Change the offset to zero. The result should stay on 19 December at 16:39:57. This example adds to the day of the month only because both dates are in December. A month boundary needs a calendar calculation.”

[Follow the written steps](../../../start/computer-to-c/two-cameras/03-date-edge.md) · [Previous episode](446-second-camera.md) · [Next episode](448-check-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is last night’s picture in today’s folder?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is last night’s picture in today’s folder?

**Episode 447** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the change of day when a corrected reading falls outside today.

## 0:00–0:30 · The wrong folder

*Islam (@image3) opens two folders of prints. Sammy (@image2) holds the office diary open at Thursday.*

**Islam.** I thought we’d lost this one. I’ve spent ten minutes looking through Wednesday’s photographs and here it is under Thursday.

**Sammy.** Which camera did you have?

**Islam.** A. It says two minutes past midnight on Thursday.

**Sara.** But we’d gone home by midnight. I remember because I looked at the clock when we left.

## 0:30–1:21 · Go back four minutes

**Screen shot · Office display**

Load [shoot-date-edge-desk.png](../../../assets/illustrations/office-video/shoot-date-edge-desk.png) as @image1.

![Taking four minutes off 00:02 on Thursday gives 23:58 on Wednesday.](../../../assets/illustrations/office-video/shoot-date-edge-desk.png)

*Show @image1 on the office monitor. Move back through the four minute marks.*

*Sammy (@image2) runs a pencil back from the second mark after midnight. Sara (@image5) turns a page of the diary.*

**Sammy.** Let’s go back together. Two minutes past. One minute past. Midnight. How many have we used?

**Sara.** Two. We’ve still got another two to take off.

**Islam.** Which means I have to turn the page back now.

**Sara.** Eleven fifty nine. Eleven fifty eight on Wednesday.

**Sammy.** And if Wednesday happened to be the last day of the month?

**Sara.** I’d have to change the month on the working copy as well.

**Sammy.** What would happen if we just wrote eleven fifty eight beside the original date?

**Islam.** I’d be looking through the wrong folder again tomorrow.

## 1:21–1:55 · Try the other direction

**Screen shot · Full-screen insert**

Load [shoot-date-edge-result.png](../../../assets/illustrations/office-video/shoot-date-edge-result.png) as @image1.

![The three examples give previous day, next day and same day respectively.](../../../assets/illustrations/office-video/shoot-date-edge-result.png)

*Cut to @image1 full screen. Compare the last two day labels.*

*Islam (@image3) puts a second label on the desk. Sara (@image5) points to the last minute of the day.*

**Islam.** Camera B this time. One minute before midnight.

**Sara.** We add three to that one. One minute takes me to tomorrow. Another two and I’ve got two minutes past.

**Sammy.** Now compare that with taking four minutes away from four minutes past midnight.

**Sara.** That brings me to midnight exactly. I stay on the same page.

## 1:55–2:17 · Leave a note

*Sammy (@image2) closes the diary. Islam (@image3) puts a card in the folder.*

**Islam.** I’ll put the day beside the corrected time. Just looking at the clock would have cost me another ten minutes.

**Sammy.** And leave the original date there as well so we know where you found it.

[Work through the example](../../../start/computer-to-c/two-cameras/03-date-edge.md) · [Previous episode](446-second-camera.md) · [Next episode](448-check-again.md) · [Opening series](index.md)

-->
