<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/439-signed-gap.md

PURPOSE:
Demonstrate the lesson with minute-delta.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do the same two readings give both 45 and minus 45?

**Episode 439** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Name the first and last readings

*Adam and Sammy look at `minute-delta.c` on the office monitor.*

**Adam** “I've worked out the difference twice. One answer is positive and the other is negative. Have I got one of the calculations wrong?”

**Sammy** “Use 09:30 as the start and 10:15 as the end on the same day. Write the two counts in that order. Draw an arrow from the first to the second. Is the number increasing or decreasing?”

## 0:25–1:15 · Mark the direction

*Show [Mark the direction](../../../assets/illustrations/c-workshop/score-series/minute-dial-07-trace.svg) on @image1. Point to the value at the end of the arrow first.*

**Adam** “It's increasing. I've gone from five hundred and seventy to six hundred and fifteen. That means forty-five minutes have passed if I move in that direction.”

**Sammy** “The expression b minus a measures the change from the first reading to the second. A positive value means the second reading is later that day. Reversing the subtraction reverses the direction. Equal counts give zero.”

**Adam** “I could remove the minus sign and always print the larger number minus the smaller one. Wouldn't that be easier to read?”

## 1:15–2:20 · Compare the signs

*Show [Compare the signs](../../../assets/illustrations/c-workshop/score-series/minute-dial-07-result.svg) on @image1. Read the labels on the left before comparing the numbers.*

**Sammy** “It depends on the question. If I give you a result of forty-five with no sign and no labels, can you tell which reading came first?”

**Adam** “No. I can tell how far apart the two readings are, but I've lost the order. I need to keep the sign if the direction matters.”

**Sammy** “Change both readings to 10:15. Save the file, compile and run it again. Predict all three results before pressing Enter. Could these two clock readings alone tell us if a whole day had gone by?”

[Follow the written steps](../../../start/computer-to-c/camera-clock/07-signed-gap.md) · [Previous episode](438-same-minute.md) · [Next episode](440-clock-window.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does my answer have a minus sign?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does my answer have a minus sign?

**Episode 439** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the order of a proposed pair without discarding a negative result.

## 0:00–0:29 · The print proof

*Sara (@image5) slides a proof across the desk towards Sammy (@image2). Islam (@image3) has two spare prints.*

**Sara.** Sammy, before you sign that, can you check the order of the photographs for me?

**Sammy.** What order did the photographer ask for?

**Sara.** Earliest on the left. I put the entrance on the left because that’s where it was in the guide.

**Islam.** Shall I go and get my red pen?

## 0:29–1:06 · Check the sign

**Screen shot · Office display**

Load [clock-signed-gap-desk.png](../../../assets/illustrations/office-video/clock-signed-gap-desk.png) as @image1.

![The entrance is on the left at minute 603. The lobby is on the right at minute 598.](../../../assets/illustrations/office-video/clock-signed-gap-desk.png)

*Show @image1 on the office monitor. Show both minute numbers before the answer.*

*Sammy (@image2) puts the lift reading underneath the entrance reading. Sara (@image5) copies the subtraction.*

**Sammy.** Take the number on the left away from the one on the right. What have you got?

**Sara.** Five hundred and ninety eight minus six hundred and three. Minus five.

**Islam.** Five minutes sounds familiar.

**Sara.** But I’ve got a minus sign this time. Shall I get rid of it?

**Sammy.** Give me a minute before you do that. Turn the prints round for me.

## 1:06–1:49 · Keep the same subtraction

**Screen shot · Full-screen insert**

Load [clock-signed-gap-result.png](../../../assets/illustrations/office-video/clock-signed-gap-result.png) as @image1.

![Minus five signals reversed readings. Plus five is in order. Zero is a tie.](../../../assets/illustrations/office-video/clock-signed-gap-result.png)

*Cut to @image1 full screen. Keep the subtraction direction fixed as the prints swap.*

*Islam (@image3) swaps the prints. Sara (@image5) writes the second answer directly underneath the first.*

**Sara.** Now it’s plus five.

**Sammy.** Same two photographs. Same distance between the readings. What have you lost if you throw away the sign?

**Sara.** The answer to the question I asked you in the first place.

**Sammy.** Which was?

**Sara.** Are they in the right order? Five on its own only tells me how far apart the two labels are. Plus five tells me the second one is later.

**Islam.** Now can I get my red pen?

## 1:49–2:14 · One last pair

*Sammy (@image2) puts the two matching labels from the door pictures on the desk.*

**Sammy.** What would you write against these two?

**Sara.** Zero. Same minute. I’d ask before I decided which one to put on the left.

**Islam.** Here’s the pen.

**Sara.** Thanks. I think I’ll write the times on the front of my proof this time.

[Work through the example](../../../start/computer-to-c/camera-clock/07-signed-gap.md) · [Previous episode](438-same-minute.md) · [Next episode](440-clock-window.md) · [Opening series](index.md)

-->
