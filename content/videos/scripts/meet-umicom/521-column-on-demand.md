<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/521-column-on-demand.md

PURPOSE:
Demonstrate the lesson with title-mark.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the last byte in the array part of the title?

**Episode 521** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the end of lesson 11

*Islam and Sammy look at `title-mark.c` on the office monitor.*

**Islam** “I know we've got room for a hundred and twenty-eight bytes now. Why won't this function show me column eighty?”

**Sammy** “Let's find the last word of the title. Read it backwards from the last letter if that's easier. The s is at seventy-nine. Count the letters back to the capital R. Which column is that?”

## 0:25–1:15 · Number the last word

*Show [Number the last word](../../../assets/illustrations/c-workshop/score-series/wide-text-05-trace.svg) on @image1. Follow the first and last letters down to their array indices.*

**Islam** “Seventy-four. I can read both of those letters. At eighty I thought I'd see the zero that ends the string.”

**Sammy** “That zero is in memory. But the question this function answers is which character of the title is at the column you supplied. The title ends at seventy-nine. Look at the comparison in the first line of the function.”

**Islam** “We're using the size, not the capacity. I also see a check for zero. We said the parameter was unsigned. Doesn't that take care of it?”

## 1:15–2:20 · Check both ends of the word

*Show [Check both ends of the word](../../../assets/illustrations/c-workshop/score-series/wide-text-05-result.svg) on @image1. Show the length check before the subtraction.*

**Sammy** “Unsigned still includes zero. If we subtracted one from zero before checking, we'd get a very large unsigned value. It wouldn't be a valid index. So we check first and only then subtract one.”

**Islam** “I'll add a call with zero and leave the other three in place. That should give me two letters and two messages.”

**Sammy** “Run it and check the order. The first message should be about zero, the last about eighty. Both checks protect the same array access.”

[Follow the written steps](../../../start/computer-to-c/long-lines/05-column-on-demand.md) · [Previous episode](520-widest-print.md) · [Next episode](522-two-long-captions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you show me just column seventeen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you show me just column seventeen?

**Episode 521** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Track a position with two counters while reading a file.

## 0:00–0:36 · A small request

*Islam (@image3) turns the monitor towards Sammy (@image2) and points to the beginning of the second line.*

**Islam.** I’ve got the printer on the phone again. He wants to know if the letter at seventeen is a capital or a small one.

**Sammy.** Seventeen on which line?

**Islam.** Sorry. Second line. He’s looking at the entrance.

**Sammy.** Right. If I take you to the seventeenth character from the very top of the file, will that do?

**Islam.** No. You’ll have counted the heading as well.

## 0:36–1:22 · Start again

**Screen shot · Office display**

Load [proofs-column-on-demand-desk.png](../../../assets/illustrations/office-video/proofs-column-on-demand-desk.png) as @image1.

![Locate line two before counting to the l in lobby.](../../../assets/illustrations/office-video/proofs-column-on-demand-desk.png)

*Show @image1 on the office monitor. Put the cursor at the start of line two.*

*Sammy (@image2) puts the pointer on the first character of the heading. Islam (@image3) counts down the page.*

**Sammy.** I’ll wait for a line break. There it is. Where do I put the pointer now?

**Islam.** Right underneath the i at the beginning. On the eight. That’s the first column on my line.

**Sammy.** Good. Now I can start counting across.

**Islam.** Do you add one before you look at the letter or afterwards?

**Sammy.** Put your finger on the eight. What number did you just give it?

**Islam.** One. If I add one now I’d call it two.

**Sammy.** Exactly. Look first, then move.

## 1:22–1:53 · One place early

**Screen shot · Full-screen insert**

Load [proofs-column-on-demand-result.png](../../../assets/illustrations/office-video/proofs-column-on-demand-result.png) as @image1.

![Column 16 contains a space, 17 a small l, and 22 lies outside the text.](../../../assets/illustrations/office-video/proofs-column-on-demand-result.png)

*Cut to @image1 full screen. Reveal the three results in order.*

*Islam (@image3) stops the pointer a little early. Sammy (@image2) puts brackets round the space.*

**Islam.** That’s funny. There’s nothing there.

**Sammy.** How many positions have you covered?

**Islam.** Sixteen. Ah, I’ve stopped on the space. One more. There’s the little l.

**Sammy.** And if you ask me for column twenty two?

**Islam.** That’s off the end of the line. Don’t bring me something from the next photograph.

## 1:53–2:10 · Read it back

*Islam (@image3) picks up the phone. Sammy (@image2) moves the pointer down to the last line.*

**Islam.** Line two, column seventeen, small l for lobby. Thank you.

**Sammy.** Notice how quickly he knew what to look at once you gave him both numbers.

[Work through the example](../../../start/computer-to-c/long-lines/05-column-on-demand.md) · [Previous episode](520-widest-print.md) · [Next episode](522-two-long-captions.md) · [Opening series](index.md)

-->
