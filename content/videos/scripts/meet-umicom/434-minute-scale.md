<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/434-minute-scale.md

PURPOSE:
Demonstrate the lesson with minute-index.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is 09:05 minute 545?

**Episode 434** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose one unit

*Adam and Sammy look at `minute-index.c` on the office monitor.*

**Adam** “I thought nine oh five would be nine hundred and five. Why have you written five hundred and forty-five underneath it?”

**Sammy** “Set midnight to zero. At one in the morning, one complete hour has gone by. Mark the number of minutes beside it. Now move the clock forward another eight complete hours and stop at exactly nine.”

## 0:25–1:15 · Count the complete hours

*Show [Count the complete hours](../../../assets/illustrations/c-workshop/score-series/minute-dial-02-trace.svg) on @image1. Trace the increase from midnight to one o'clock.*

**Adam** “At one I have sixty, so at nine I have nine lots of sixty. That comes to five hundred and forty before I add anything else.”

**Sammy** “Every hour contributes 60 minutes. The expression hour * 60 converts all nine complete hours to minutes. We can now add the five minutes after nine because both quantities use the same unit.”

**Adam** “What would happen if I left the hour alone and changed just the minute to zero?”

## 1:15–2:20 · Compare the two counts

*Show [Compare the two counts](../../../assets/illustrations/c-workshop/score-series/minute-dial-02-result.svg) on @image1. Show where the last five minutes enter the calculation.*

**Sammy** “Look at the first line. Does the variable called complete use minute anywhere? Now look at the addition on the next line. Which result would move?”

**Adam** “Only the second one. At nine exactly, both lines would give me five hundred and forty. I can check the formula without having to read the whole program again.”

**Sammy** “Work out the count for 13:55. Write the multiplication first, then the addition. Change the initial values in the program and check for 780 minutes on the first line and 835 on the second.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/02-minute-scale.md) · [Previous episode](433-camera-label.md) · [Next episode](435-clock-face.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t I just take 958 away from 1003?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t I just take 958 away from 1003?

**Episode 434** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Express both readings in minutes from the same starting point.

## 0:00–0:26 · The coffee break

*Adam (@image4) is at the whiteboard. Islam (@image3) comes back to collect the camera.*

**Adam.** Forty five minutes for a cup of coffee?

**Islam.** Excuse me? I barely got the lid on before I went outside.

**Sammy.** Hang on, Adam. Show us how you got forty five.

**Adam.** I took nine hundred and fifty eight away from one thousand and three.

## 0:26–1:16 · Five small steps

**Screen shot · Office display**

Load [clock-minute-scale-desk.png](../../../assets/illustrations/office-video/clock-minute-scale-desk.png) as @image1.

![From 09:58 to 10:00 takes two minutes. Three more take the time to 10:03.](../../../assets/illustrations/office-video/clock-minute-scale-desk.png)

*Show @image1 on the office monitor. Touch the spaces as Adam counts.*

*Sammy (@image2) writes the times in a row. Adam (@image4) taps each space with a pen.*

**Sammy.** What time is it a minute after nine fifty eight?

**Adam.** Nine fifty nine.

**Sammy.** Good. One more?

**Adam.** Ten o’clock. Oh, I see. I went straight from fifty nine to a hundred in my calculation.

**Islam.** Carry on from ten o’clock. Three more minutes and there I am at the entrance.

**Adam.** Do I count nine fifty eight as well?

**Sammy.** Put your pen on it. How far have you moved?

**Adam.** Nowhere. So the first minute counts when I get to nine fifty nine.

**Sammy.** Exactly. Now you’ve got something to check your program against.

## 1:16–1:45 · One number for each reading

**Screen shot · Full-screen insert**

Load [clock-minute-scale-result.png](../../../assets/illustrations/office-video/clock-minute-scale-result.png) as @image1.

![Lobby is minute 598. Entrance is minute 603. They differ by five minutes.](../../../assets/illustrations/office-video/clock-minute-scale-result.png)

*Cut to @image1 full screen. Show the subtraction after both totals.*

*Sammy (@image2) writes 60 beside the hour column. Adam (@image4) checks the figures.*

**Sammy.** Start again from midnight. How many minutes are there in the first nine hours?

**Adam.** Nine times sixty. Five hundred and forty. Then I’ve got another fifty eight.

**Sammy.** And the other reading?

**Adam.** Six hundred and three. Take away five hundred and ninety eight. Five minutes.

## 1:45–2:10 · A correction

*Adam (@image4) crosses out the forty five. Islam (@image3) puts the lid on her coffee.*

**Adam.** Shall I write five minutes for coffee?

**Islam.** You can write five minutes between pictures. You still don’t know when I got the coffee.

**Sammy.** Leave those big numbers on the board. Let’s see if Sara can put the clock back together.

[Work through the example](../../../start/computer-to-c/camera-clock/02-minute-scale.md) · [Previous episode](433-camera-label.md) · [Next episode](435-clock-face.md) · [Opening series](index.md)

-->
