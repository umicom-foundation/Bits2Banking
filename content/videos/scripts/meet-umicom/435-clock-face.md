<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/435-clock-face.md

PURPOSE:
Demonstrate the lesson with recover-reading.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I get 09:05 back from 545?

**Episode 435** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Divide the minutes into hours

*Islam and Sammy look at `recover-reading.c` on the office monitor.*

**Islam** “I can turn a reading into a count. Now I'm looking at five hundred and forty-five with no colon in it. How would I put the time back on the screen?”

**Sammy** “Write 545 on paper. Take out as many complete groups of sixty as you can. Multiply the number of groups by sixty and compare your answer with the number you started with. How much is left?”

## 0:25–1:15 · Divide one count two ways

*Show [Divide one count two ways](../../../assets/illustrations/c-workshop/score-series/minute-dial-03-trace.svg) on @image1. Point out the amount left after taking nine full hours.*

**Islam** “I took out nine groups. That's five hundred and forty, leaving five minutes. I need both answers if I'm going to display the time.”

**Sammy** “For a nonnegative integer count, dividing by sixty gives the number of whole hours. The remainder after division by sixty gives the minutes left over. The loop applies both operations to the same value before moving to the next one.”

**Islam** “What would the remainder be for a count of exactly sixty?”

## 1:15–2:20 · Read the clock again

*Show [Read the clock again](../../../assets/illustrations/c-workshop/score-series/minute-dial-03-result.svg) on @image1. Read the first and last lines as well as minute 545.*

**Sammy** “There is a whole hour in sixty minutes. Take that one group away. How many minutes do you have left to display after the colon?”

**Islam** “None, so the second field must be zero zero. I can multiply the hour by sixty and add the minute to get my starting value back.”

**Sammy** “Add 59 just before 60 in the array. Save and compile again. Check the two consecutive readings. One minute has passed, but both the hour field and the minute field have changed.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/03-clock-face.md) · [Previous episode](434-minute-scale.md) · [Next episode](436-clock-writing.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What time is minute 598?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What time is minute 598?

**Episode 435** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recover the two fields on the camera label from a count of minutes.

## 0:00–0:39 · A number on the board

*Sara (@image5) pulls up a chair. Adam (@image4) covers the answers with a sheet of paper.*

**Sara.** Hey Sammy, what’s five hundred and ninety eight doing next to my photograph?

**Sammy.** That’s what Adam made of the time on the camera. Any idea how to get your time back?

**Sara.** I’ll divide by sixty. My calculator says nine point nine six and it carries on.

**Sammy.** Would you put ninety six in the minute box?

**Sara.** No, I’d like to keep the nine hours and find out what I’ve got left.

## 0:39–1:05 · Take out the hours

**Screen shot · Office display**

Load [clock-clock-face-desk.png](../../../assets/illustrations/office-video/clock-clock-face-desk.png) as @image1.

![598 has nine complete hours with 58 minutes left. 603 has ten with three left.](../../../assets/illustrations/office-video/clock-clock-face-desk.png)

*Show @image1 on the office monitor. Follow the subtraction on the left.*

*Sammy (@image2) draws a line under the first nine hours. Sara (@image5) writes the subtraction.*

**Sammy.** Right. Nine complete hours. That’s five hundred and forty minutes accounted for.

**Sara.** Which leaves fifty eight. There’s my label. Nine fifty eight.

**Adam.** What about the other one?

**Sara.** Six hundred and three. Ten lots of sixty and three minutes left.

## 1:05–1:53 · Two uses for the same key

**Screen shot · Full-screen insert**

Load [clock-clock-face-result.png](../../../assets/illustrations/office-video/clock-clock-face-result.png) as @image1.

![603 divided by 60 gives 10 with remainder 3. The printed time is 10:03.](../../../assets/illustrations/office-video/clock-clock-face-result.png)

*Cut to @image1 full screen. Move from the remainder to the printed label.*

*Adam (@image4) points at the percent signs in the editor.*

**Adam.** I can see a percent sign in the bit that prints the answer as well.

**Sammy.** Put your finger on the closing quote. The bit inside tells the program how to print. Look outside it.

**Sara.** Total, percent sign, sixty. That’s the bit giving me the three.

**Sammy.** And there’s a quick way of checking you’ve got it right. What happens if you give those two figures back to Adam?

**Adam.** I multiply the ten by sixty, add the three and get the number I started with.

## 1:53–2:12 · Turn the page

*Sammy (@image2) uncovers the last two lines. Sara (@image5) turns over the diary.*

**Sara.** Why did you stop at twenty three fifty nine?

**Sammy.** Where would the next minute go in your diary?

**Sara.** On tomorrow’s page. We’d have to check the date as well.

[Work through the example](../../../start/computer-to-c/camera-clock/03-clock-face.md) · [Previous episode](434-minute-scale.md) · [Next episode](436-clock-writing.md) · [Opening series](index.md)

-->
