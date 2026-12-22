<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/88-save-an-address.md

PURPOSE:
Trace the C program in 02-keep-an-address.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the pointer contain another copy of 72?

**Episode 88** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare both addresses

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I can see seventy-two beside score. When you write that second line, are you putting another seventy-two into p?”

**Sammy** “Let’s read it from the right. You recognise the ampersand from the last example. What does it give us when we put it in front of score?”

## 0:25–1:15 · Put the address into p

*Show [Put the address into p](../../../assets/illustrations/c-workshop/score-series/pointer-02-trace.svg) on @image1. Trace the arrow from the pointer to the score.*

**Islam** “The address of score. So the value on the right is an address. Does the little star on the left tell us where to put it?”

**Sammy** “It tells us what kind of variable we’re declaring. We read that as p is a pointer to an integer. Now I’d like you to compare the two lines we’re going to print.”

**Islam** “The first asks for the address directly. The second just uses p. They look exactly the same.”

## 1:15–2:20 · Compare in one run

*Show [Compare in one run](../../../assets/illustrations/c-workshop/score-series/pointer-02-result.svg) on @image1. Read the two addresses before showing the result of the comparison.*

**Sammy** “They should. I’ve also asked C to compare the pointers for us. That’s the line with two equals signs. It gives us a one because the addresses agree in this run.”

**Islam** “What would I get if I put the ampersand in front of p as well?”

**Sammy** “You’d be asking a different question. The pointer variable needs room of its own. You’d be looking at where we keep p. Today we’re interested in the address that p holds, because that’s how we can reach the original score.”

[Follow the written steps](../../../start/computer-to-c/pointers/02-keep-an-address.md) · [Previous episode](87-where-is-two.md) · [Next episode](89-follow-the-star.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “What does a pointer actually store?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does a pointer actually store?

**Episode 88** · Target 2:34 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Initialise a pointer and compare its value with the address of the selected number.

## 0:00–0:29 · Keep a selection

*@image5 points to the first line of the sheet beside @image2.*

**Sara.** Hey Sammy, when I select a picture and then open another window to edit it, how does the editor remember which one I picked?

**Sammy.** Good question. Let's keep just the bay number for now. If I wanted to come back to that very same number, what could I keep?

**Sara.** Its address?

## 0:29–1:19 · Give the address a name

**Screen shot · Office monitor**

Load [bay-link.png](../../../assets/illustrations/office-video/bay-link.png) as @image1.

![The selected pointer stores the address of the integer bay, whose value is 2.](../../../assets/illustrations/office-video/bay-link.png)

*@image2 draws the first arrow beside @image1. @image5 follows it to the integer.*

**Sammy.** Exactly. We printed an address last time. Today we'll put it in a variable. Now, have a look at this line with me. It says int, a star, then selected.

**Sara.** Is that how I can tell it's a pointer?

**Sammy.** Yes. In this declaration the star tells you selected is a pointer. The int tells you what sort of thing we expect to find when we get there.

**Sara.** And the ampersand on the other side?

**Sammy.** The address of bay. That's the value I put into selected. Now follow that arrow. Where do you finish?

**Sara.** At the box with two in it.

## 1:19–2:08 · Ask C to compare

**Screen shot · Projector**

Load [bay-equal.png](../../../assets/illustrations/office-video/bay-equal.png) as @image1.

![The pointer comparison succeeds and the program prints Bay selected.](../../../assets/illustrations/office-video/bay-equal.png)

*Switch @image1 to the comparison. @image2 covers the last line until @image5 answers.*

**Sammy.** I've printed the address of bay, then what I've got in selected. They're both from the same run.

**Sara.** Those look identical. Do we have to compare all the digits?

**Sammy.** Thankfully, no. Have a look inside the brackets. Two equal signs. I'm asking C, does selected point to bay? If it does, what should you see?

**Sara.** Bay selected.

**Sammy.** There we are. Now suppose I make another integer called other. I'll give it the value two as well. Then I'll put the address of other in selected.

## 2:08–2:34 · Two equal numbers

*@image5 draws a second box on the board. @image2 moves the arrow.*

**Sara.** Oh, leave the question alone. Ask if it's still pointing at bay.

**Sammy.** Go on then. Do we get the message?

**Sara.** No. I've got the same number in a different place.

**Sammy.** Exactly. Try that change yourself. Next time we'll use the pointer to make Islam's correction.

[Work through the example](../../../start/computer-to-c/pointers/02-keep-an-address.md) · [Previous episode](87-where-is-two.md) · [Next episode](89-follow-the-star.md) · [Opening series](index.md)

-->
