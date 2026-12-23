<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/340-longest-line.md

PURPOSE:
Show how to size the input buffer for the longest row with binding-space.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will both digits fit after an eight-letter name?

**Episode 340** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Add the parts

*Islam and Sammy look at `binding-space.c` on the office monitor.*

**Islam** “Sammy, I counted eight letters in division and two digits in ten. You've given me twelve bytes. Where have the other two gone?”

**Sammy** “Type the whole row exactly as it appears in the file. When you get to the last letter of division, what do you type before the one?”

## 0:25–1:15 · Count twelve bytes

*Show [Count twelve bytes](../../../assets/illustrations/c-workshop/score-series/named-28-trace.svg) on @image1. Count the zero digit and the terminating zero as two different bytes.*

**Islam** “The equals sign. I forgot about that. So I'm up to eleven. Is the last byte for the Enter key at the end?”

**Sammy** “Look at what our reader keeps. It handles the line ending separately. We want to hand a C string to the next function. What does that string have to end with?”

**Islam** “A zero byte. Hang on, there's already a zero at the end of ten. Why can't we stop at that one?”

## 1:15–2:20 · Read the longest allowed row

*Show [Read the longest allowed row](../../../assets/illustrations/c-workshop/score-series/named-28-result.svg) on @image1. Compare the reported buffer size with the eleven visible characters.*

**Sammy** “Point to the last two boxes. One contains the character you typed to write the number ten. The next one tells the string functions there are no more characters. What would happen if we left the digit out?”

**Islam** “We'd have the number one instead of ten. So I've got eleven characters I can see and one byte that marks the end.”

**Sammy** “That's it. Let's run the program and check both parts of the reply. The buffer should have twelve bytes, and the number that comes back should still be ten.”

[Follow the written steps](../../../start/computer-to-c/named-marks/28-longest-line.md) · [Previous episode](339-keep-my-list.md) · [Next episode](341-write-a-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will the last digit fit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will the last digit fit?

**Episode 340** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count a name, a separator and three digits before accepting a complete row.

## 0:00–0:35 · One small correction

*Adam (@image4) has marked up a printout. Sammy (@image2) tries to read his handwriting.*

**Adam.** Hey Sammy, is that meeting room meant to be singular? We’ve got two in that picture.

**Sammy.** You’re right, Adam. Go ahead and put an S on the end. What did you do with the last nine?

**Adam.** I ran out of boxes. I thought I could move it onto the next line.

**Sammy.** Let’s have a look at what the computer would read.

## 0:35–1:03 · Count with the pointer

**Screen shot · Office display**

Load [names-longest-line-desk.png](../../../assets/illustrations/office-video/names-longest-line-desk.png) as @image1.

![The space takes one place. The whole line uses sixteen.](../../../assets/illustrations/office-video/names-longest-line-desk.png)

*Show @image1 on the office monitor. Count the space before moving to the digits.*

*Sammy (@image2) traces the first name and stops at the gap. Adam (@image4) counts along.*

**Sammy.** How many letters have you got up to here?

**Adam.** Seven, then four more. Eleven.

**Sammy.** And the space?

**Adam.** Twelve. I keep forgetting the space because there’s nothing in it.

**Sammy.** Now add the equals sign and those three nines.

**Adam.** Sixteen. All the boxes are taken.

## 1:03–1:42 · Follow the result

**Screen shot · Full-screen insert**

Load [names-longest-line-result.png](../../../assets/illustrations/office-video/names-longest-line-result.png) as @image1.

![Rejecting a long line protects the last digit.](../../../assets/illustrations/office-video/names-longest-line-result.png)

*Cut to @image1 full screen. Hold the last nines in view.*

*Adam (@image4) compares the first line of the output with the last one.*

**Adam.** Hang on. That’s still got room without the S. Did the computer correct my spelling?

**Sammy.** No. We read the first file and kept it. When you gave me the second file, the line was too long. The whole second list stayed out.

**Adam.** So I could have got ninety nine if you’d just chopped off the last digit.

**Sammy.** And that could be somebody else’s photograph.

## 1:42–2:11 · Name the place

*Sammy (@image2) slides a fresh slip across the desk.*

**Sammy.** What name could we use that would fit and still mean both rooms?

**Adam.** How about rooms upstairs?

**Sammy.** Count it.

**Adam.** You’re right. How about both rooms?

**Sammy.** That’ll do. Try it with the same three digits.

**Adam.** Ten, including the space. I’ve even got room for another word if it’s short enough.

[Work through the example](../../../start/computer-to-c/named-marks/28-longest-line.md) · [Previous episode](339-keep-my-list.md) · [Next episode](341-write-a-list.md) · [Opening series](index.md)

-->
