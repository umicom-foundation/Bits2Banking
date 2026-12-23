<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/444-night-shift.md

PURPOSE:
Demonstrate the lesson with interval-file.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I find the first incorrect time in a file?

**Episode 444** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Number the lines

*Islam and Sammy look at `interval-file.c` on the office monitor.*

**Islam** “I can check one pair on the screen. Once I have several pairs in a file I'd like to know exactly which line to open if the program stops.”

**Sammy** “Open minute-pairs.txt in the editor. Number the lines from one. Calculate the first interval on the same day and the second across midnight. Remember that each line describes a separate interval shorter than twenty-four hours.”

## 0:25–1:15 · Check the source lines

*Show [Check the source lines](../../../assets/illustrations/c-workshop/score-series/minute-dial-12-trace.svg) on @image1. Follow the first two lines and predict the result for the third.*

**Islam** “I have forty-five minutes, then sixty. On the last line the times agree, so the answer is zero. It still needs a line of output.”

**Sammy** “We read one complete line, increase the row number and check the pair. A valid row produces one line of output. A bad row prints its number and stops the loop. The program closes the file before returning its status.”

**Islam** “If I see the first result and then a warning, can I assume the rest of the file was all right?”

## 1:15–2:20 · Read the interval report

*Show [Read the interval report](../../../assets/illustrations/c-workshop/score-series/minute-dial-12-result.svg) on @image1. Match each result to the corresponding editor line.*

**Sammy** “Look for the break immediately after the warning. It leaves the loop at the first incorrect line. Which rows did the program actually reach if the warning mentions row two?”

**Islam** “It read the first two. I know nothing yet about the third. I'll correct the second row in a copy and run the program again.”

**Sammy** “Run the same command with minute-error.txt. The first interval still prints. Look for Check row 2 and status one. Compare the second lines in the two files. Which digit would you need to change to correct the minute?”

[Follow the written steps](../../../start/computer-to-c/camera-clock/12-night-shift.md) · [Previous episode](443-confirmed-slip.md) · [Next episode](445-clock-check.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we check the whole night’s photographs before we print them?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check the whole night’s photographs before we print them?

**Episode 444** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare neighbouring readings and flag the exact line that needs attention.

## 0:00–0:36 · One more envelope

*Islam (@image3) brings a list to the desk. Sammy (@image2) moves the keyboard so Sara (@image5) can reach it.*

**Islam.** Before I send these photographs off to be printed, can you check the times for me?

**Sara.** I’ve got six here. Which ones do you want checked?

**Islam.** All of them. They’re supposed to be in the order I took them.

**Sammy.** Let’s start with the first one. What can you compare it with?

**Sara.** Nothing yet. I need to keep it until I’ve read the second one.

## 0:36–1:07 · Follow the sheet

**Screen shot · Office display**

Load [clock-night-shift-desk.png](../../../assets/illustrations/office-video/clock-night-shift-desk.png) as @image1.

![The six readings run from 23:58 to 00:03, 00:09, 00:10, 00:10 and 00:08.](../../../assets/illustrations/office-video/clock-night-shift-desk.png)

*Show @image1 on the office monitor. Move the ruler down after each comparison.*

*Sammy (@image2) slides a ruler down the list. Sara (@image5) keeps two lines visible at a time.*

**Sara.** There’s our five minutes across midnight. Now I’ve got three minutes past and nine minutes past. That’s six.

**Sammy.** Which reading did you leave behind?

**Sara.** The one before midnight. I only need the one immediately above the line I’m reading.

**Islam.** Keep going. There’s something near the bottom I’m not sure about.

## 1:07–1:47 · Stop at the last line

**Screen shot · Full-screen insert**

Load [clock-night-shift-result.png](../../../assets/illustrations/office-video/clock-night-shift-result.png) as @image1.

![Line five shares the previous minute. Line six goes backwards by two minutes.](../../../assets/illustrations/office-video/clock-night-shift-result.png)

*Cut to @image1 full screen. Pause on the final reply while Islam checks the prints.*

*Sara (@image5) holds the ruler under the last two entries. Islam (@image3) looks at the original prints.*

**Sara.** Two pictures at ten past. I can’t settle those from this list. And the very last one says eight minutes past.

**Sammy.** What does that tell you?

**Sara.** Somewhere the order goes backwards. I’d like to see those last few photographs.

**Islam.** Good thing I brought the whole envelope.

**Sammy.** Leave them in the order they came in. That way we can check the list against the original prints.

## 1:47–2:15 · A note for tomorrow

*Sammy (@image2) closes the file. Islam (@image3) writes a question on the envelope.*

**Islam.** This worked nicely with my camera. Tomorrow there’ll be two of us taking photographs.

**Sara.** Can we just put both lists together?

**Sammy.** Tell me something first. If I hold both cameras up to the same clock, what time will each one show?

**Islam.** I’ll check that before we go out.

[Work through the example](../../../start/computer-to-c/camera-clock/12-night-shift.md) · [Previous episode](443-confirmed-slip.md) · [Opening series](index.md)

[Next episode · Why have we got three different times in one photograph?](445-clock-check.md)

-->
