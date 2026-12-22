<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/90-two-proofs.md

PURPOSE:
Trace the C program in 04-copy-or-share.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which assignment leaves the original alone?

**Episode 90** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the two variables

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, yesterday you showed me two ways of getting to the same number. Suppose I want to change a value without touching the original. What should I keep?”

**Sammy** “Let’s put the two choices side by side. I’ve made a second integer called copy. Right underneath it I’ve made a pointer called p. Which one holds seventy-two?”

## 0:25–1:15 · Two integers and one pointer

*Show [Two integers and one pointer](../../../assets/illustrations/c-workshop/score-series/pointer-04-trace.svg) on @image1. Draw attention to the independent integer on the right.*

**Adam** “Copy holds seventy-two. The pointer holds the address of score. I’m going to put thirty-three into copy. Does anything happen to score?”

**Sammy** “Let’s read both columns. The first is still seventy-two. The second is thirty-three. When you assigned one integer to the other, you copied its value at that moment. Now go down one line.”

**Adam** “We’re putting seventy-three through the pointer. So the first column should change this time and the second should stay at thirty-three.”

## 1:15–2:20 · Follow the two writes

*Show [Follow the two writes](../../../assets/illustrations/c-workshop/score-series/pointer-04-result.svg) on @image1. Read the two columns after each assignment.*

**Sammy** “There it is. Now let me make one small change at the beginning. I’ll take the address of copy instead. I won’t change either assignment below it. What do you expect on the last line?”

**Adam** “Seventy-two and seventy-three. We’ve written to copy twice and left score alone.”

**Sammy** “Try it. This is a useful way to read a pointer expression. Before you look at the new value, work out which object the pointer designates.”

[Follow the written steps](../../../start/computer-to-c/pointers/04-copy-or-share.md) · [Previous episode](89-follow-the-star.md) · [Next episode](91-change-that-stays.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why did both proofs change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did both proofs change?

**Episode 90** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an independent number from two pointers to the same number.

## 0:00–0:30 · The missing original

*@image3 holds two printouts. @image5 looks over the shoulder of @image2.*

**Islam.** Sammy, I thought you were keeping the old number for me. I've got three on my screen and Sara's got three on hers. Where's the two gone?

**Sara.** I copied what you gave me.

**Sammy.** And I believe you. Let's see what I actually gave you. Could you pass me those two pencils?

## 0:30–1:18 · Two pencils

**Screen shot · Desk monitor**

Load [bay-proof.png](../../../assets/illustrations/office-video/bay-proof.png) as @image1.

![Original stores 2 while desk and proof both hold the address of bay.](../../../assets/illustrations/office-video/bay-proof.png)

*Place @image1 on the monitor. @image2 points both pencils at a pencilled 2. @image5 writes 2 separately.*

**Sammy.** One pencil for the desk, one for the proof. Point them both at the same number. Now Sara, write that number on a separate piece of paper.

**Sara.** Two. That's my original.

**Sammy.** Good. Look at the table. The top row is your slip of paper. The other two rows tell us where the pencils are pointing. If I rub out this two and write three here, what do you both see?

**Islam.** Three on both screens. Ah, we shared the address.

**Sammy.** Exactly. Nobody touched Sara's slip.

## 1:18–2:06 · Move the desk

**Screen shot · Full-screen insert**

Load [bay-reselect.png](../../../assets/illustrations/office-video/bay-reselect.png) as @image1.

![The desk moves to next, with value 8. The proof continues to read 3.](../../../assets/illustrations/office-video/bay-reselect.png)

*Switch @image1 to the three rows. @image3 moves only the desk pencil.*

**Sammy.** Now here's another number, eight. Move the desk pencil across to it.

**Sara.** Does the proof come with it?

**Sammy.** You tell me. When we set up proof, you copied the address in desk at that moment. Did anyone give proof another address?

**Sara.** No. That pencil is still pointing at three.

**Sammy.** Look at the middle row. Two, eight, three. Now I'll use the desk pointer to make that eight a nine.

**Islam.** And only the desk shows nine. I think I've found my original as well.

## 2:06–2:35 · Choose what to share

*@image5 hands the slip to @image3. @image2 sets the pencils side by side.*

**Sara.** I've been holding it the whole time.

**Sammy.** So when someone asks you for a copy, it's worth asking a question. Do you want to keep what was there earlier, or do you want to see the changes as I make them?

**Islam.** For the review, Sammy, I need one of each.

[Work through the example](../../../start/computer-to-c/pointers/04-copy-or-share.md) · [Previous episode](89-follow-the-star.md) · [Next episode](91-change-that-stays.md) · [Opening series](index.md)

-->
