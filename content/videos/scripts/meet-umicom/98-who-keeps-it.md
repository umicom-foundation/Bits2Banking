<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/98-who-keeps-it.md

PURPOSE:
Trace the C program in 12-keep-storage-alive.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Whose array holds the formatted score?

**Episode 98** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Allow room for zero

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, if a function makes some text for me, what happens to that text when the function finishes?”

**Sammy** “That depends on where we put it. Let’s take the score a hundred and write it out as three characters. Who’s going to need those characters afterwards?”

## 0:25–1:15 · Who owns the storage?

*Show [Who owns the storage?](../../../assets/illustrations/c-workshop/score-series/pointer-12-trace.svg) on @image1. Point to the zero after the three digits.*

**Sara** “Main. That’s where we’re going to print them. Could we put the array there to start with?”

**Sammy** “Exactly what I’ve done. Here are the four places I’ve reserved. I’ll give the function the address of the first one and tell it how much room is available. The formatting function writes the three digits and the zero into that array.”

**Sara** “Then why does it give us back three? We used four places.”

## 1:15–2:20 · Space for the final zero

*Show [Space for the final zero](../../../assets/illustrations/c-workshop/score-series/pointer-12-result.svg) on @image1. Observe which comparison fails with three places.*

**Sammy** “The count tells us how many text characters it wanted to write. It leaves out the terminating zero. Now let’s reduce the capacity to three. Watch the comparison on the next line.”

**Sara** “Three isn’t less than three. So we don’t have room for the whole string. The program tells us the formatting failed.”

**Sammy** “Yes. Some of the digits could already be there, so we check before displaying anything. And when the call finishes, the array still belongs to main. We haven’t tried to keep the address of an array that went away when the function returned.”

[Follow the written steps](../../../start/computer-to-c/pointers/12-keep-storage-alive.md) · [Previous episode](97-independent-caption.md) · [Next episode](99-which-record.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Who keeps the caption when the function returns?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who keeps the caption when the function returns?

**Episode 98** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Let the caller provide storage and check the length of formatted output.

## 0:00–0:29 · After the function finishes

*@image5 sketches a function on the board next to @image2.*

**Sara.** Sammy, I've got a function that makes a caption. Why can't I create a little array inside it and give you the address when I'm finished?

**Sammy.** All right, let me ask you something. When I come back to read that caption, will your array still be there for me to use?

## 0:29–1:18 · Two lifetimes

**Screen shot · Projector**

Load [word-lifetime.png](../../../assets/illustrations/office-video/word-lifetime.png) as @image1.

![Main provides an array that stays alive across the call to compose.](../../../assets/illustrations/office-video/word-lifetime.png)

*Display @image1. @image2 draws a long line and a short line underneath. @image5 marks the end of the short line.*

**Sammy.** This long line is the time we're in main. Here's the shorter time we're inside compose. An ordinary local array you declare inside compose reaches the end of its lifetime when you leave that function.

**Sara.** Even if I wrote down the address?

**Sammy.** Yes. Keeping the address doesn't keep the array alive. So let's do it the other way round. I'll provide the array here in main. You fill it in for me while you're in compose.

**Sara.** Then when you print it you're still inside main.

**Sammy.** Exactly.

## 1:18–2:06 · Read what the function returns

**Screen shot · Full-screen insert**

Load [word-format.png](../../../assets/illustrations/office-video/word-format.png) as @image1.

![Five text bytes require at least six bytes of storage.](../../../assets/illustrations/office-video/word-format.png)

*Replace @image1 with the table. @image5 points to the two fives on the bottom row.*

**Sara.** How do I know if I managed to fit the whole caption in?

**Sammy.** We're using snprintf. We give it the space available. First we check for a negative result, which tells us something went wrong. Otherwise it tells us how long the complete text would be, leaving out the final zero.

**Sara.** So for Bay 2 it says five.

**Sammy.** Yes. Suppose we only gave it five bytes.

**Sara.** We'd be one short. I need six to finish the string.

**Sammy.** That's why I check for strictly less than the space available.

## 2:06–2:35 · An incomplete caption

*@image2 holds a card over the result. @image5 traces the return to main.*

**Sara.** Is the shorter version still sitting there if we didn't give it enough room?

**Sammy.** It could be. I don't want to display half a caption, so I check the answer first. Try it with six bytes and then five. Watch for the message that says caption incomplete on your second run.

[Work through the example](../../../start/computer-to-c/pointers/12-keep-storage-alive.md) · [Previous episode](97-independent-caption.md) · [Next episode](99-which-record.md) · [Opening series](index.md)

-->
