<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/432-entrance-proof.md

PURPOSE:
Demonstrate the lesson with calendar-report.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I trust the interval if a different row is wrong?

**Episode 432** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the report requirements

*Islam and Sammy look at `calendar-report.c` on the office monitor.*

**Islam** “I want to compare the July date with the one in February 2026. There's an error on another line in the file. Should I still get a report?”

**Sammy** “Open calendar-checks.txt and locate 4 July 2024 and 27 February 2026. This report checks the entire file before it uses either entry. Predict what should happen when the second row has an incorrect day number.”

## 0:25–1:15 · Check the whole file

*Show [Check the whole file](../../../assets/illustrations/c-workshop/score-series/calendar-32-trace.svg) on @image1. Identify the selected rows and then inspect the other two.*

**Islam** “If we're checking the entire file, that one bad number should stop the report even though neither of my chosen dates is wrong.”

**Sammy** “The program checks the command arguments, loads the rows and compares every expected day with a fresh calculation. Only then does it find the two requested entries and print their signed difference. A missing date and a wrong day number produce different messages.”

**Islam** “Would we get a different answer if we put the two requested rows next to each other in the file?”

## 1:15–2:20 · Read the completed report

*Show [Read the completed report](../../../assets/illustrations/c-workshop/score-series/calendar-32-result.svg) on @image1. Compare the final number with the three-part calculation.*

**Sammy** “Look at how the program finds them. It uses the two dates in the command. It doesn't count rows between them. Which order determines whether the final number is positive or negative?”

**Islam** “The order I give the dates on the command line. The file just supplies the records we check and display.”

**Sammy** “Use calendar-wrong.txt in the same command. Expect a warning for row two and no interval. Return to the checked file and try 31 January 2024 as the first date. Why is that request valid but unavailable?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/32-entrance-proof.md) · [Previous episode](431-proof-the-pair.md) · [Next episode](433-camera-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see the entrance before and after?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see the entrance before and after?

**Episode 432** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a caption and present a dated comparison only when the two pictures are identified.

## 0:00–0:28 · A final call from reception

*Islam (@image3) sits at the keyboard with Sammy (@image2). Sara (@image5) has the guide and Adam (@image4) is holding two empty sleeves.*

**Islam.** Can I see the entrance before and after they changed the sign?

**Sammy.** Certainly. What have you got written on the envelope?

**Islam.** East entry. Do I have to remember which letters I put in capitals?

**Sammy.** No. Type the words just as you’d say them. Leave one space between them.

## 0:28–1:09 · Read from left to right

**Screen shot · Office display**

Load [date-entrance-proof-desk.png](../../../assets/illustrations/office-video/date-entrance-proof-desk.png) as @image1.

![The photographs were taken 30 calendar days apart.](../../../assets/illustrations/office-video/date-entrance-proof-desk.png)

*Show @image1 on the office monitor. Match each sleeve to its date before revealing the gap.*

*Sara (@image5) opens the guide at page seven. Adam (@image4) puts the older print in the left sleeve.*

**Sara.** Fourth of March. Picture fifty five. You can see the screw holes above the door where they took the old sign down.

**Adam.** Page one has the new sign. Third of April. Thirty days apart.

**Sammy.** Can I tell the photographer it took them thirty days to put that sign up?

**Islam.** Absolutely not. I was there when they fitted it. You can tell her the photographs were taken thirty days apart.

## 1:09–1:37 · Try the lift

**Screen shot · Full-screen insert**

Load [date-entrance-proof-result.png](../../../assets/illustrations/office-video/date-entrance-proof-result.png) as @image1.

![Three pictures leave more than one possible pair.](../../../assets/illustrations/office-video/date-entrance-proof-result.png)

*Cut to @image1 full screen. Leave the middle row visible as Adam explains.*

*Islam (@image3) asks for Lift. Sammy (@image2) leaves the two counts on the monitor.*

**Islam.** I’d like the same thing for the lift, please.

**Adam.** Three pictures and two dates. I know where the other picture is.

**Sammy.** Good. Does that tell us which two she wants?

**Adam.** No. I’ll have to show her all three and ask.

## 1:37–2:09 · On the way out

*Sara (@image5) hands over the two sleeves. Islam (@image3) reaches for the envelope.*

**Sara.** Anything else you want written across the top this time?

**Islam.** Both dates, both numbers and the name of the entrance.

**Sammy.** Anything else?

**Islam.** Yes. Next time you ask me to take the photographs, remind me to set the clock on the camera.

**Adam.** I’ll write that on the back of the envelope before we forget it again.

[Work through the example](../../../start/computer-to-c/photo-dates/32-entrance-proof.md) · [Previous episode](431-proof-the-pair.md) · [Opening series](index.md)

[Next episode · Which photograph did you take first?](433-camera-label.md)

-->
