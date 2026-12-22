<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/72-place-value.md

PURPOSE:
Demonstrate the worked example in 15c-build-a-width.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the zero in 100 do?

**Episode 72** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Build a number one digit at a time

*Adam and Sammy face the office display. Keep the text large enough to read.*

**Adam** “Sammy, I can read a one and two zeros. I don’t understand how adding zero twice is going to give me a hundred.”

**Sammy** “You’re right. If all we did was add, we’d still have one. Have a look at the other part of the calculation. I’ll cover up the last two rows. What have we got after reading the first digit?”

## 0:25–1:15 · Append one digit

*Show [Append one digit](../../../assets/illustrations/c-workshop/score-series/15c-trace.svg) on @image1. Reveal the rows one at a time, keeping the old value in view.*

**Adam** “One. Now you’re multiplying that by ten before adding the first zero. So that leaves me with ten.”

**Sammy** “Exactly. We’ve made room in the units place for the next digit. Uncover the last line. What happens to the ten?”

**Adam** “Ten times ten is a hundred. And adding the last zero leaves it at a hundred. What if I’d typed a one at the end instead?”

## 1:15–2:20 · Follow the stored value

*Show [Follow the stored value](../../../assets/illustrations/c-workshop/score-series/15c-result.svg) on @image1. Pause on the second zero and read the complete value.*

**Sammy** “Let’s try it. Watch the running value. One, ten, a hundred and one. That’s the number you typed. Now listen to the question our other function asks. Is it an acceptable score?”

**Adam** “No. It read the number properly but the score is too high. And I can see you’re counting how many digits I type as well.”

**Sammy** “Yes. This exercise accepts up to three digits. We check that before doing any more multiplication. Next time, let’s let you correct the entry without starting the program all over again.”

[Follow the written steps](../../../start/computer-to-c/15c-build-a-width.md) · [Previous episode](71-where-to-stop.md) · [Next episode](73-try-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do three keystrokes become 901?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do three keystrokes become 901?

**Episode 72** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accumulate decimal digits and prevent a fifth digit from entering the calculation.

## 0:00–0:30 · The missing zero

*@image3 holds a printout beside the picture. @image4 checks the notebook in front of @image2.*

**Islam.** Sammy, this picture is supposed to be nine hundred and one pixels across. Adam's got ninety-one.

**Adam.** I put the nine in. The next digit was zero, so I left it alone. Then I put the one on the end.

**Sammy.** Can I borrow your pen? Write nine for me. Now put a zero beside it.

## 0:30–1:21 · Make room for each digit

**Screen shot · Office display**

Load [input-shift.png](../../../assets/illustrations/office-video/input-shift.png) as @image1.

![The running total moves from 9 to 90 to 901, including the middle zero.](../../../assets/illustrations/office-video/input-shift.png)

*Load @image1 on the monitor. @image2 points from the handwritten 90 to the middle row. @image4 follows the next calculation.*

**Sammy.** How much have you got now?

**Adam.** Ninety. Oh, the zero moved the nine.

**Sammy.** There you are. You didn't add anything, but you did multiply what you already had by ten. We need to do that for every digit.

**Islam.** So when I come to the last one, I've got ninety. Ten times ninety is nine hundred. Now I add one.

**Sammy.** Exactly. Watch the number in the last column. Each time we go round our loop, that answer becomes the starting point for the next row.

**Adam.** Nine. Ninety. Nine hundred and one.

## 1:21–2:10 · Watch the fifth key

**Screen shot · Full-screen insert**

Load [input-limit.png](../../../assets/illustrations/office-video/input-limit.png) as @image1.

![1280 reaches Number 1280. Typing 12801 stops at the fifth digit.](../../../assets/illustrations/office-video/input-limit.png)

*Swap @image1 to the two traces. @image3 points to the bottom of the right panel. @image2 pauses before the fifth digit.*

**Islam.** I've got a question. What if I lean on a key and end up with a very long number?

**Sammy.** A variable can only hold so much. For these pictures, four digits will do. So before multiplying again I check how many digits we've already used.

**Adam.** On the right we've got twelve eighty, then there's another one.

**Sammy.** Yes. The fifth digit is where we stop and ask you to check what you typed.

**Islam.** Even if the first four were all zeroes?

**Sammy.** Yes. We're counting the characters you typed as well as keeping the value.

## 2:10–2:38 · Keep the check separate

*@image4 puts a new width on the pad. @image2 points back to the original frame.*

**Adam.** Four digits. Nine thousand nine hundred and ninety-nine. That won't fit the screen.

**Sammy.** Quite right. We've answered one question. Can we read the number? We still have to ask whether the picture fits.

**Islam.** And I'd like another go if I get a digit wrong.

[Work through the example](../../../start/computer-to-c/15c-build-a-width.md) · [Previous episode](71-where-to-stop.md) · [Next episode](73-try-again.md) · [Opening series](index.md)

-->
