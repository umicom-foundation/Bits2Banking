<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/89-follow-the-star.md

PURPOSE:
Trace the C program in 03-follow-a-pointer.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did score change when I assigned to *p?

**Episode 89** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the pointer

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, I’ve gone through this program twice. I can only find one line that starts with score. How has the number changed by the time we print it?”

**Sammy** “Let’s follow the line with the star. There are two places where you’ll see it. First, next to int, we tell the compiler that p is a pointer. What address did we give it?”

## 0:25–1:15 · Read the asterisk in context

*Show [Read the asterisk in context](../../../assets/illustrations/c-workshop/score-series/pointer-03-trace.svg) on @image1. Show both asterisks. Move from the declaration to the assignment.*

**Sara** “The address of score. And just underneath that we’ve got the star again, this time inside printf.”

**Sammy** “That’s the interesting one. We’re using the pointer now. Follow the arrow on the screen and read the integer you find at the other end. What do you expect it to print?”

**Sara** “Seventy-two. Then the next line has the star on the left of the equals sign. Does that mean we follow the arrow and put seventy-three there?”

## 1:15–2:20 · Read by the original name

*Show [Read by the original name](../../../assets/illustrations/c-workshop/score-series/pointer-03-result.svg) on @image1. Read the original value and the value after the write.*

**Sammy** “Exactly. That operation has a name. We’re dereferencing the pointer. Notice that I haven’t asked p to point anywhere else. We’ve changed the integer we can reach through it.”

**Sara** “And when I print score by name I get seventy-three. So both expressions are taking me to the same place.”

**Sammy** “Yes. Change just that last assignment to thirty-three and try it. Which line of output should stay the same? Check your prediction before we move on.”

[Follow the written steps](../../../start/computer-to-c/pointers/03-follow-a-pointer.md) · [Previous episode](88-save-an-address.md) · [Next episode](90-two-proofs.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “What does the star do in front of a pointer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does the star do in front of a pointer?

**Episode 89** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read and change a selected bay number through a pointer.

## 0:00–0:29 · A change in the plan

*@image3 slides a second picture across the desk to @image2.*

**Islam.** Sammy, have you got a minute? I've checked the photographs. The one I want to show on the screen is Bay 3. Can we try that on a practice copy?

**Sammy.** Let's do that. I'll start with Bay 2 again. This time I'm going to make the change through the pointer.

## 0:29–1:17 · Follow a saved address

**Screen shot · Projector**

Load [bay-read.png](../../../assets/illustrations/office-video/bay-read.png) as @image1.

![Reading through selected reaches bay and returns 2.](../../../assets/illustrations/office-video/bay-read.png)

*Bring @image1 up full screen. @image2 walks a finger along the arrow.*

**Islam.** I was fine with the last lesson right up until I saw the star again. Didn't we already tell C it was a pointer?

**Sammy.** We did. That was when we declared it. Now I'm using it. See where I've written star selected? Read that as the integer selected points to.

**Islam.** I start at selected, follow the address and read two.

**Sammy.** Exactly. The technical word you'll hear for that is dereferencing. If you see it in a book, think of what you just did with your finger.

## 1:17–2:05 · Write to the same place

**Screen shot · Office monitor**

Load [bay-write.png](../../../assets/illustrations/office-video/bay-write.png) as @image1.

![The assignment through selected changes bay from 2 to 3.](../../../assets/illustrations/office-video/bay-write.png)

*Replace @image1 with the editor and terminal. @image3 points to the highlighted assignment.*

**Sammy.** Now look where the star is. On the left of the equal sign. Follow the very same arrow, only this time write three when you get there.

**Islam.** Hang on. What did you print on the second line? Was that star selected again?

**Sammy.** No, I printed bay. I wanted you to see where the change ended up.

**Islam.** So bay itself now holds three. Do we need to set up selected again?

**Sammy.** No. It still points to bay. What we changed was the number we found there.

## 2:05–2:35 · One more edit

*@image3 writes a four on a spare label. @image2 holds it above the monitor.*

**Islam.** If I want four, could I just add one to what I found?

**Sammy.** Yes. Read through the pointer on the right, add one, and write through it on the left. Keep the star on both sides. Have a go and check the last line by printing bay directly.

[Work through the example](../../../start/computer-to-c/pointers/03-follow-a-pointer.md) · [Previous episode](88-save-an-address.md) · [Next episode](90-two-proofs.md) · [Opening series](index.md)

-->
