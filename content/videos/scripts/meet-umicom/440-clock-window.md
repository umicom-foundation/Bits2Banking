<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/440-clock-window.md

PURPOSE:
Demonstrate the lesson with shift-dial.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should the clock show an hour after 23:30?

**Episode 440** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the next midnight

*Sara and Sammy look at `shift-dial.c` on the office monitor.*

**Sara** “I've added one to twenty-three and printed twenty-four thirty. I know what time I meant. How can I make the clock show it properly?”

**Sammy** “Convert 23:30 to minutes from midnight. Write down the number of minutes in a full day. Add sixty minutes to the first number and mark the point where you cross into the following day.”

## 0:25–1:15 · Cross the day boundary

*Show [Cross the day boundary](../../../assets/illustrations/c-workshop/score-series/minute-dial-08-trace.svg) on @image1. Place the midnight mark between the start and finish.*

**Sara** “The first thirty minutes bring me to midnight. There are another thirty to add, so I'd expect half past twelve in the morning.”

**Sammy** “There are 1,440 minutes in this model of a day. For a nonnegative total, dividing by the number of minutes in a day counts complete days. Taking the remainder gives the position on the new day. We use that remainder to print the hour and minute.”

**Sara** “Why do we keep the number of days? The last line already shows the time I was expecting.”

## 1:15–2:20 · Read the day and the clock

*Show [Read the day and the clock](../../../assets/illustrations/c-workshop/score-series/minute-dial-08-result.svg) on @image1. Keep the day count visible when the clock returns to zero hours.*

**Sammy** “Suppose I show you just half past midnight. Can you tell from the clock alone whether I started at midnight today or at half past eleven the night before?”

**Sara** “No, the reading doesn't carry a date. The extra line tells me that adding the hour took me into a different day.”

**Sammy** “Change the starting time to 00:30 and add the same hour. Check for zero days advanced and 01:30. Compare the total with the earlier result. Which number controls whether a new day has started?”

[Follow the written steps](../../../start/computer-to-c/camera-clock/08-clock-window.md) · [Previous episode](439-signed-gap.md) · [Next episode](441-midnight-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do you want the picture taken at ten as well?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do you want the picture taken at ten as well?

**Episode 440** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Include the first minute and leave the end minute for the next folder.

## 0:00–0:30 · Two people and one print

*Adam (@image4) is sorting the morning prints with Sara (@image5). Sammy (@image2) brings over one more envelope.*

**Sammy.** I’ve found another photograph for you.

**Adam.** What time was it taken?

**Sammy.** Ten o’clock on the dot.

**Adam.** I’ve just finished doing everything up to ten.

**Sara.** And I’ve just started doing everything from ten.

**Sammy.** Good. Which one of you would like this photograph?

**Adam.** Well, I thought we were both supposed to have it.

## 0:30–1:21 · Make an agreement

**Screen shot · Office display**

Load [clock-clock-window-desk.png](../../../assets/illustrations/office-video/clock-clock-window-desk.png) as @image1.

![The first tray ends at 09:59 and the second begins at 10:00.](../../../assets/illustrations/office-video/clock-clock-window-desk.png)

*Show @image1 on the office monitor. Let Sara move the boundary print.*

*Sara (@image5) writes the times on two trays. Adam (@image4) points to the meeting point.*

**Sara.** If you put a copy in your tray and I put a copy in mine, what happens when we count the photographs?

**Adam.** We’ll be one over. All right. I’ll finish with nine fifty nine. You can start with ten.

**Sammy.** Can we write that down using the same number on both labels?

**Adam.** I could say anything before ten goes in mine.

**Sammy.** Would that include a photograph taken at eight this morning?

**Adam.** Ah, I need to tell you where I’m starting as well. Nine fifty five or later, but still before ten.

## 1:21–1:51 · Try the dividing minute

**Screen shot · Full-screen insert**

Load [clock-clock-window-result.png](../../../assets/illustrations/office-video/clock-clock-window-result.png) as @image1.

![09:54 and 10:05 fall outside. 09:55 and 10:00 go to different trays.](../../../assets/illustrations/office-video/clock-clock-window-result.png)

*Cut to @image1 full screen. Hold on 10:00 as Sara reads the comparison.*

*Sammy (@image2) shows the comparison signs. Sara (@image5) moves the ten o’clock print.*

**Sara.** Mine says ten or later. That little line underneath the greater than sign lets me have ten as well.

**Sammy.** And how far do you go?

**Sara.** I stop just before five past ten.

**Adam.** So a picture at five past ten would go in the next tray.

## 1:51–2:12 · Count what you have

*Adam (@image4) reads the first and last entries on the screen. Sammy (@image2) holds up the spare envelope.*

**Adam.** These two say outside. Have we lost them?

**Sammy.** Have a look at the times.

**Sara.** One’s too early and one belongs to the next group. I’ll put them to one side with their labels.

[Work through the example](../../../start/computer-to-c/camera-clock/08-clock-window.md) · [Previous episode](439-signed-gap.md) · [Next episode](441-midnight-print.md) · [Opening series](index.md)

-->
