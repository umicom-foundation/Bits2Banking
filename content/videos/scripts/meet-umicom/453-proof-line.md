<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/453-proof-line.md

PURPOSE:
Demonstrate the lesson with utc-layout.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why include the day when the clock already shows the time?

**Episode 453** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the report from the left

*Sara and Sammy look at `utc-layout.c` on the office monitor.*

**Sara** “Sammy, I was going to save just the time and the letters UTC. Would I still be able to tell which reading came first?”

**Sammy** “Write 22:50 and 00:39 on separate lines. Look back at the previous calculation. Which reading carried into the next day? Put a signed day number in front of each reading.”

## 0:25–1:15 · Keep the day beside the clock

*Show [Keep the day beside the clock](../../../assets/illustrations/c-workshop/score-series/time-file-01-trace.svg) on @image1. Cover the day column briefly.*

**Sara** “The second reading crossed midnight. If I leave out the day I'd be tempted to put it first because the hour is zero.”

**Sammy** “The plus flag in the first conversion displays a sign even for zero. Each two-digit field reserves at least two places and fills an empty place with a zero. The words and spaces outside the conversions appear as written.”

**Sara** “Does the zero in front of the minutes have the same purpose as the zero after the plus sign?”

## 1:15–2:20 · Check the alignment

*Show [Check the alignment](../../../assets/illustrations/c-workshop/score-series/time-file-01-result.svg) on @image1. Read both rows from left to right.*

**Sammy** “Read the first line again. The zero after the plus tells us how many days to move. Now look at the hour field on the next line. How would we write midnight using two positions?”

**Sara** “Zero zero. The padding keeps the clock in the same place. The number at the start has a different job. It tells me which day the clock belongs to.”

**Sammy** “Change the first format from %+d to %d. Compare the left edges of the two clock fields. Restore the plus flag and predict how a day shift of minus one would appear.”

[Follow the written steps](../../../start/computer-to-c/print-report/01-proof-line.md) · [Previous episode](452-morning-proof.md) · [Next episode](454-measure-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What do you want me to save?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What do you want me to save?

**Episode 453** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print a short record containing both times, the camera and the original line number.

## 0:00–0:39 · A quick suggestion

*Sammy (@image2) turns the monitor towards Islam (@image3). Adam (@image4) has his phone out.*

**Islam.** Hey Sammy, have you had a chance to save that list for me?

**Adam.** I can do it for you now. I’ll take a picture of the screen.

**Islam.** Thank you, Adam. Could I search that picture for every photograph I took with camera B?

**Adam.** I suppose you’d have to look down the list yourself.

**Sammy.** Let’s ask Islam what she wants to do with it before we decide how to save it.

## 0:39–1:13 · Find a sleeve

**Screen shot · Office display**

Load [report-proof-line-desk.png](../../../assets/illustrations/office-video/report-proof-line-desk.png) as @image1.

![Two rows at 10:00 have different camera letters and source lines.](../../../assets/illustrations/office-video/report-proof-line-desk.png)

*Show @image1 on the office monitor. Point to the second camera letter.*

*Islam (@image3) opens the envelope. Sammy (@image2) points to the second row of the print list.*

**Islam.** Tomorrow I’ll be at the other office. Somebody will say, can I see that ten o’clock picture? I need enough information to go straight to the right sleeve.

**Adam.** We’ve got two ten o’clock pictures.

**Islam.** Exactly. Tell me about the second one.

**Adam.** Camera B. Nine fifty seven on the label. Line three on the original list.

## 1:13–1:46 · Keep four details

**Screen shot · Full-screen insert**

Load [report-proof-line-result.png](../../../assets/illustrations/office-video/report-proof-line-result.png) as @image1.

![The proposed record is 10:00 B 09:57 3.](../../../assets/illustrations/office-video/report-proof-line-result.png)

*Cut to @image1 full screen. Read the four fields across the bottom.*

*Sammy (@image2) types the four fields in the editor. Islam (@image3) reads them back.*

**Sammy.** If I put those details on one line and give you a line for each picture, would that do?

**Islam.** Yes. Leave a space between them for me.

**Adam.** Do you want the word camera on every line?

**Islam.** Just the letter. I can see what it means as soon as I open the file.

## 1:46–2:08 · Check the plan

*Adam (@image4) looks at the terminal. Sammy (@image2) points to the printed line.*

**Adam.** Have you saved it yet?

**Sammy.** No. I’m showing Islam exactly what I’m proposing to save.

**Islam.** That’s the line I want. Now all I need is a copy that’s still there when you close the terminal.

[Work through the example](../../../start/computer-to-c/print-report/01-proof-line.md) · [Previous episode](452-morning-proof.md) · [Next episode](454-measure-line.md) · [Opening series](index.md)

-->
