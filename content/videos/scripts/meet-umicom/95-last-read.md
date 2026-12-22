<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/95-last-read.md

PURPOSE:
Trace the C program in 09-stop-at-the-end.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we point past the last element?

**Episode 95** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the stopping position

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, you’ve told me a few times that the last index here is two. On this line you’ve added three to the starting address. Have we gone too far?”

**Sammy** “Let’s see what I’m doing with that address. Put your finger on the first score. Now move one place, then another. Where are you?”

## 0:25–1:15 · The last value and the stopping point

*Show [The last value and the stopping point](../../../assets/illustrations/c-workshop/score-series/pointer-09-trace.svg) on @image1. Stop on 33 and mark the position immediately beyond it.*

**Sara** “On thirty-three, the last score. If I move once more, there isn’t a score there to read.”

**Sammy** “Exactly. C allows us to form that particular pointer, one place past the last element. It’s very useful for a comparison. What we mustn’t do is follow it to read another number.”

**Sara** “So on the third trip through the loop we add thirty-three. Then the pointer moves forward. Now we’re at the stopping position.”

## 1:15–2:20 · Stop before the fourth read

*Show [Stop before the fourth read](../../../assets/illustrations/c-workshop/score-series/pointer-09-result.svg) on @image1. Hold on the comparison before revealing the total.*

**Sammy** “Yes. Before we can do another addition, we come back up to the comparison. The two pointers are equal. That takes us out of the loop. Have a look at the total.”

**Sara** “A hundred and seventy-eight. If I wanted just the first two scores, could I put the stopping position at the third score?”

**Sammy** “You could. Change the end to two steps from the start. Now the comparison stops us before we read thirty-three. Try it and check that the total comes down to a hundred and forty-five.”

[Follow the written steps](../../../start/computer-to-c/pointers/09-stop-at-the-end.md) · [Previous episode](94-one-step.md) · [Next episode](96-after-the-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why point past the last picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why point past the last picture?

**Episode 95** · Target 2:34 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use an end pointer to stop a walk before an invalid read.

## 0:00–0:29 · The fourth position

*@image5 lays three proofs across the desk. @image2 draws a short line after the last one.*

**Sara.** Sammy, you've got three widths and you've put a pointer after the third one. You told me I couldn't read a fourth width.

**Sammy.** Absolutely right. And I want you to stop me if I try. Give me a minute and I'll show you why I've put a mark just there.

## 0:29–1:17 · A place to stop

**Screen shot · Projector**

Load [width-end.png](../../../assets/illustrations/office-video/width-end.png) as @image1.

![The pointer one past three elements marks the stopping position.](../../../assets/illustrations/office-video/width-end.png)

*Zoom to @image1. @image5 points to each result as @image2 moves along the desk.*

**Sammy.** Let's agree on a rule. Before you read anything, ask me if you're at the mark. Where are you now?

**Sara.** First picture. Am I at the mark?

**Sammy.** No. Read it.

**Sara.** Nine hundred. Move along, check again, nine hundred and one. Now I'm at the last picture.

**Sammy.** Have you reached the mark?

**Sara.** No, that's just past it. I can still read twelve eighty.

**Sammy.** Good. Now move along once more.

**Sara.** I've reached the mark, so I stop. I don't need another picture there.

## 1:17–2:05 · Find the comparison

**Screen shot · Office monitor**

Load [width-loop.png](../../../assets/illustrations/office-video/width-loop.png) as @image1.

![After 1280 pixels, the next comparison ends the loop.](../../../assets/illustrations/office-video/width-loop.png)

*Switch @image1 to the loop trace. @image2 highlights the comparison before the read.*

**Sammy.** C allows us to form that pointer one place past the end of an array. We use it for the comparison. Look where the question comes in the loop.

**Sara.** Before you print anything.

**Sammy.** Yes. While our pointer is different from end, we read a width, then move along. Once they're equal, we leave the loop.

**Sara.** That last line, end of list, where does that come from?

**Sammy.** That's a separate message after the loop. We didn't read it from the array. There are only three integers in there.

## 2:05–2:34 · Bring the mark forward

*@image5 moves the marker to the start. @image2 closes the folder.*

**Sammy.** Suppose I ask for a review with zero pictures. Put the end mark right where we start.

**Sara.** Then we're at the end before we've read anything. I'd only see the message.

**Sammy.** Try a count of zero in the example. Same array, same loop, and we can stop before the first read.

[Work through the example](../../../start/computer-to-c/pointers/09-stop-at-the-end.md) · [Previous episode](94-one-step.md) · [Next episode](96-after-the-space.md) · [Opening series](index.md)

-->
