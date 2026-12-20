<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/78-find-a-problem.md

PURPOSE:
Film the picture review question “Which picture needs my attention first?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which picture needs my attention first?

**Episode 78** · Target 2:40 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the first width that fails a check and handle the case where all fit.

## 0:00–0:31 · Which one first?

*@image3 sets four pictures on the table in their presentation order. @image2 picks up the last one.*

**Islam.** Sammy, I've only got time to replace one picture before we start. Which one would you do first?

**Sammy.** This one's the widest.

**Islam.** That's true. But we'll be showing the pictures in this order. I want the first one that's going to give us trouble.

**Sammy.** Ah. That's a different question. Let's start from this end.

## 0:31–1:20 · Stop on the first problem

**Screen shot · Office display**

Load [list-search.png](../../../assets/illustrations/office-video/list-search.png) as @image1.

![Width 1281 is the first failure at index two. The fourth width is never inspected.](../../../assets/illustrations/office-video/list-search.png)

*Show @image1. @image2 walks the cursor down the widths. @image3 stops him on the third row.*

**Sammy.** Nine hundred. Does it fit?

**Islam.** Yes. So does the next one. Stop there. That third one's too wide.

**Sammy.** That's it. We've just done what's called a linear search. We look at one entry after another until we find what we're looking for.

**Islam.** And you didn't need to look at the widest one.

**Sammy.** Right. It came later. We can use our old function to ask if each picture fits. As long as it does, we move on to the next one.

**Islam.** What happens when I replace both of them?

## 1:20–2:12 · A list with no problem

**Screen shot · Full-screen insert**

Load [list-none.png](../../../assets/illustrations/office-video/list-none.png) as @image1.

![If i reaches count, the left-hand check fails and the search can report that every picture fits.](../../../assets/illustrations/office-video/list-none.png)

*Change @image1 to the four valid widths. @image2 points to the first question. @image3 covers the result while she follows the index.*

**Sammy.** Let's try it. All four fit. We're about to ask the question again. What's the position now?

**Islam.** Four. But the last one we can read is at position three.

**Sammy.** Exactly. That's why the first thing we ask is whether the position is still inside the array. We put that question on the left of the two ampersands.

**Islam.** And the question about the width goes on the right?

**Sammy.** Yes. If the first answer's no, C doesn't even ask the second question. We never try to read a fifth picture.

**Islam.** So I get a message saying everything fits.

## 2:12–2:40 · Keep the label

*@image3 moves the third picture to the front of the table. @image2 checks its handwritten label.*

**Islam.** I'm moving picture three up here so I remember to change it.

**Sammy.** What do you call it now?

**Islam.** Picture three, of course. Otherwise I'll replace the wrong one.

**Sammy.** Good point. Let's give each picture a number that stays with it wherever you put it.

[Work through the example](../../../start/computer-to-c/16c-find-the-first-problem.md) · [Previous episode](77-last-position.md) · [Next episode](79-keep-the-label.md) · [Opening series](index.md)
