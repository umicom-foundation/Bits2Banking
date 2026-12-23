<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/258-order-the-ids.md

PURPOSE:
Show how to check that every keyword is in order with word-order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is equal a problem in a sorted list?

**Episode 258** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check neighbouring entries

*Sara and Sammy look at `word-order.c` on the office monitor.*

**Sara** “Sammy, these words are in order. I've got if, int and int. Why is your program saying there's something wrong with them?”

**Sammy** “You're quite right about the order. Have a look at the list we were sorting earlier with the two calls to printf. Did we want to keep both of those?”

## 0:25–1:15 · Read the sign

*Show [Read the sign](../../../assets/illustrations/c-workshop/score-series/lookup-17-trace.svg) on @image1. Show the two reasons a neighbouring pair can fail.*

**Sara** “Yes. One was for the prompt and the other was for the answer. Here I'm listing the keywords themselves. I only need int once.”

**Sammy** “Exactly. We're asking for each word to come strictly after the previous one. When we compare int with int, what does strcmp give us?”

**Sara** “Zero. I can see the check for greater than or equal to zero. That's why it catches the second int. Would it also catch two words the wrong way round?”

## 1:15–2:20 · Check both tables

*Show [Check both tables](../../../assets/illustrations/c-workshop/score-series/lookup-17-result.svg) on @image1. Point to the short input responsible for the last line.*

**Sammy** “Let's find out. Change the last int to long. First check the result with those three names in order. Then exchange the last two.”

**Sara** “The first time I get one. When long comes before int I get zero. That's the same result I had for the repeated word.”

**Sammy** “Right. The result tells you whether the table meets the rule. If you also needed the reason, keep the comparison result. Its sign lets you distinguish those two cases.”

[Follow the written steps](../../../start/computer-to-c/lookup/17-order-the-ids.md) · [Previous episode](257-follow-the-id.md) · [Next episode](259-compare-piles.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we compare two piles without moving the pages?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we compare two piles without moving the pages?

**Episode 258** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy a group of IDs into a separate array and order them numerically.

## 0:00–0:41 · A second pile of slips

*Sammy (@image2) writes numbers on three pieces of paper. Islam (@image3) comes in carrying the revised guide.*

**Islam.** Sammy, I’ve just seen what you’re doing with those page numbers. Please don’t put the smallest one on the cover. We’ve already agreed on the order.

**Sammy.** These are the photograph numbers. Have a look at the guide. I haven’t touched a single page.

**Islam.** Then why are you writing them out again?

**Sammy.** Would you help me check what we’ve got in both piles? It’s much easier if we put these copies in the same order.

## 0:41–1:13 · Pick the smallest

**Screen shot · Office display**

Load [edition-order-the-ids-desk.png](../../../assets/illustrations/office-video/edition-order-the-ids-desk.png) as @image1.

![ID 17 moves to the front of the sorted copy. The original begins with 30.](../../../assets/illustrations/office-video/edition-order-the-ids-desk.png)

*Show @image1 on the office monitor. Move a loose slip and leave both booklets still.*

*Islam (@image3) chooses the smallest number on the first sheet. Sammy (@image2) turns the slips over to check their numbers.*

**Islam.** Thirty, seventeen and forty-two. Seventeen goes first.

**Sammy.** Now what’s the first one on the second sheet?

**Islam.** Thirty.

**Sammy.** Is there any point looking for seventeen further down that second pile once we’ve sorted it?

**Islam.** No. Everything after thirty is going to be bigger.

**Sammy.** That’s exactly the bit of information I was after.

## 1:13–1:47 · Sort the copies

**Screen shot · Full-screen insert**

Load [edition-order-the-ids-result.png](../../../assets/illustrations/office-video/edition-order-the-ids-result.png) as @image1.

![The sorted and printed sequences differ. In a second example 8 is less than 30 and 100.](../../../assets/illustrations/office-video/edition-order-the-ids-result.png)

*Cut to @image1 full screen. Hold on the unchanged printed row.*

*Sammy (@image2) points to the two rows in the terminal. Islam (@image3) has the printed guide open beside her.*

**Islam.** The top line starts at seventeen. The bottom one still starts at thirty.

**Sammy.** The program made its own little pile of numbers, just like you did. It asked the C library to sort that copy. What would happen if I gave it the original pile?

**Islam.** You’d be ringing reception to explain what you’d done.

## 1:47–2:14 · Numbers or words

*Sammy (@image2) writes 8 and 100 beside the other numbers.*

**Sammy.** Last question. If I put these in with thirty, which one should be first?

**Islam.** Eight.

**Sammy.** Good. Make sure you compare them as numbers when you try it.

**Islam.** So I should expect eight first and a hundred last. I’ll leave the original slips right where they are.

[Work through the example](../../../start/computer-to-c/lookup/17-order-the-ids.md) · [Previous episode](257-follow-the-id.md) · [Next episode](259-compare-piles.md) · [Opening series](index.md)

-->
