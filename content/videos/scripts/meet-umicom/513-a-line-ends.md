<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/513-a-line-ends.md

PURPOSE:
Demonstrate the lesson with outline-prefix.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which characters differ when one string is a prefix?

**Episode 513** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Stop at the shorter title

*Islam and Sammy look at `outline-prefix.c` on the office monitor.*

**Islam** “Every letter in the shorter title matches. How can the program give me a different column if I've run out of letters?”

**Sammy** “Let's stop just after the r in for. On the first line, what's between that letter and the capital L in Loop?”

## 0:25–1:15 · Look just after the shared prefix

*Show [Look just after the shared prefix](../../../assets/illustrations/c-workshop/score-series/text-rows-13-trace.svg) on @image1. Pause after the r in both strings before uncovering the labels.*

**Islam** “A space. On the other side I can't see anything. That's where I stopped typing.”

**Sammy** “Now think about the shorter string in memory. C needs to know where it finishes. Right after the r there's a byte with the value zero. When the loop compares the space with that zero, it has found the first difference.”

**Islam** “So column twelve is a position I can examine in both arrays. But I mustn't keep going to see if the letters after it agree.”

## 1:15–2:20 · Display the two different bytes

*Show [Display the two different bytes](../../../assets/illustrations/c-workshop/score-series/text-rows-13-result.svg) on @image1. Read the byte column and then show the zero in memory.*

**Sammy** “That's right. We have no reason to read beyond the terminator. Look at the small function called show. If we asked the terminal to print a zero byte directly, we wouldn't get a useful letter on the screen. What does the function do instead?”

**Islam** “It prints end in brackets. On the other side it prints space. Does that mean there was a zero in the file?”

**Sammy** “No. We're looking at strings in memory. The line reader supplies the terminating zero. The words in brackets are there to help us see what stopped the comparison.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/13-a-line-ends.md) · [Previous episode](512-a-space-apart.md) · [Next episode](514-out-of-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What can I print when one line runs out?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What can I print when one line runs out?

**Episode 513** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the end of one line from the end of a whole file.

## 0:00–0:31 · What comes after the t?

*Sara (@image5) has her finger over the word lobby. Sammy (@image2) reads aloud from the other sheet.*

**Sammy.** Four, four, comma, Lift. What have you got after the t?

**Sara.** Nothing. I’ve run out of writing.

**Sammy.** The printer’s asked me to tell him what character I found there. What shall I put?

**Sara.** Well, if you print nothing he’ll just have to guess again.

**Sammy.** That’s what I thought. Let’s give it a name.

## 0:31–1:20 · Look at the last square

**Screen shot · Office display**

Load [line-a-line-ends-desk.png](../../../assets/illustrations/office-video/line-a-line-ends-desk.png) as @image1.

![The first different position has a space on the left and the terminator on the right.](../../../assets/illustrations/office-video/line-a-line-ends-desk.png)

*Show @image1 on the office monitor. Point to NUL without adding a digit to the paper.*

*Sammy (@image2) points to the zero at the end of the shorter string. Sara (@image5) picks up a pen.*

**Sara.** Do you want me to put a zero after Lift?

**Sammy.** No, leave the sheet exactly as it is. That zero is how we know where the string finishes in memory.

**Sara.** So you didn’t read a number zero from the file?

**Sammy.** No. The reader put that marker there for us.

**Sara.** Why do we need one if we already know how many places we set aside?

**Sammy.** We might have room for sixteen characters and only use seven. That marker tells us how much of the space we used.

## 1:20–1:52 · Say what ended

**Screen shot · Full-screen insert**

Load [line-a-line-ends-result.png](../../../assets/illustrations/office-video/line-a-line-ends-result.png) as @image1.

![Both files have a ramp caption after the shorter lift caption.](../../../assets/illustrations/office-video/line-a-line-ends-result.png)

*Cut to @image1 full screen. Uncover the two copies of the ramp caption.*

*Sara (@image5) looks at the two messages. Sammy (@image2) uncovers the next line of the printer’s list.*

**Sara.** Column eight. You’ve got a space and he’s got the end of the line.

**Sammy.** Would it be right to tell him we’d reached the end of his file?

**Sara.** No. There’s still the photograph of the ramp underneath it.

**Sammy.** That distinction is important when you’re deciding whether to read again.

## 1:52–2:11 · Try a digit

*Sara (@image5) writes a zero on a separate slip. Sammy (@image2) holds it against the shorter line.*

**Sara.** Now I’ve put a real zero there. What will he see?

**Sammy.** A zero between two brackets. And where will the end of that string be?

**Sara.** One place further along.

[Work through the example](../../../start/computer-to-c/compare-lines/13-a-line-ends.md) · [Previous episode](512-a-space-apart.md) · [Next episode](514-out-of-step.md) · [Opening series](index.md)

-->
