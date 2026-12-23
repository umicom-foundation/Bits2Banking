<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/201-four-places.md

PURPOSE:
Show how to check whether an array is full with full-array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I put the next score at index three?

**Episode 201** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count from zero

*Islam and Sammy look at `full-array.c` on the office monitor.*

**Islam** “Sammy, have a look at the results we saved. There are three of them. I want to put another score underneath. In my editor I just press Enter. What do I do in the program?”

**Sammy** “Before we type anything, point to the first score for me. What's the number just above it, where it says array index?”

## 0:25–1:15 · Count the elements

*Show [Count the elements](../../../assets/illustrations/c-workshop/score-series/grow-01-trace.svg) on @image1. Point to each index and read the score underneath it.*

**Islam** “Zero. Then I've got one and two. Oh, I was looking at the three underneath. That's the original position of the score, isn't it?”

**Sammy** “Exactly. Let's read the scores in the order we've got them. Thirty-three, 72 and 73. We've used three elements. How many did we ask the compiler to give us?”

**Islam** “I can't see a number between the square brackets. I can see the three pairs on the right. Is that where it gets the size from?”

## 1:15–2:20 · Read the last valid index

*Show [Read the last valid index](../../../assets/illustrations/c-workshop/score-series/grow-01-result.svg) on @image1. Stop at index 2 and point to the count on the first line.*

**Sammy** “That's right. Watch what happens when we divide the size of the whole array by the size of one element. There's our capacity. Compare that with the number we've used.”

**Islam** “Both three. So if I try to put something at index three, I'd already be outside the array. Can I make it a little bigger?”

**Sammy** “Yes. Let's give it room for four in the next example. We'll keep these three results exactly as they are and see where the next one goes.”

[Follow the written steps](../../../start/computer-to-c/growing/01-four-places.md) · [Previous episode](200-visitor-proof.md) · [Next episode](202-last-place.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do I put the fifth photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do I put the fifth photograph?

**Episode 201** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the count and capacity of a four-place array before deciding whether another record fits.

## 0:00–0:33 · A call from reception

*Sammy (@image2) is looking through the printed guide. Sara (@image5) brings a photograph over to his desk.*

**Sara.** Hey Sammy, I’ve got a question for you. How did you get into the building this morning?

**Sammy.** Through that door there. Why?

**Sara.** I came round the side with the camera trolley. Have a look at your guide and tell me how to get to the lift without using the steps.

**Sammy.** Oh, you’re right. We’ve missed the ramp.

## 0:33–1:13 · The new photograph

**Screen shot · Office display**

Load [album-four-places-desk.png](../../../assets/illustrations/office-video/album-four-places-desk.png) as @image1.

![Four occupied places numbered zero to three and a separate photograph of a ramp.](../../../assets/illustrations/office-video/album-four-places-desk.png)

*Show @image1 on the office monitor. Count from the door to the lift. Keep the ramp separate.*

*Sara (@image5) lays the ramp beside the four pictures on the office monitor.*

**Sammy.** Well, let’s put that in. What number have you given the picture?

**Sara.** Twenty-one. There’s space for another page in the booklet. Is there space in the program?

**Sammy.** That’s a good question. Can you count the places we set aside when we wrote it?

**Sara.** Four. And we’re using all four.

**Sammy.** Exactly. Those are two separate things. How many places have I got, and how many have I used?

## 1:13–1:57 · Where four belongs

**Screen shot · Full-screen insert**

Load [album-four-places-result.png](../../../assets/illustrations/office-video/album-four-places-result.png) as @image1.

![All four elements are occupied, so the fifth record waits.](../../../assets/illustrations/office-video/album-four-places-result.png)

*Cut to @image1 full screen. Point to the last index before circling the count.*

*Sammy (@image2) runs his finger along the four index labels and stops at the last one.*

**Sara.** It says four on the screen. Where’s box four?

**Sammy.** Start at the first box and read the little numbers.

**Sara.** Zero, one, two, three. Oh, I see. There are four of them.

**Sammy.** Quite right. Suppose we told the computer to put the photograph in the next one. Where would that be?

**Sara.** Outside the space we set aside.

**Sammy.** Yes. And C doesn’t promise to stop us with a polite message. That’s why we check first.

## 1:57–2:11 · A spare proof

*Sara (@image5) takes an earlier print from the folder.*

**Sara.** This one’s only got three pictures.

**Sammy.** Lovely. Keep hold of the new photograph. Let’s try that copy first.

[Work through the example](../../../start/computer-to-c/growing/01-four-places.md) · [Previous episode](200-visitor-proof.md) · [Next episode](202-last-place.md) · [Opening series](index.md)

-->
