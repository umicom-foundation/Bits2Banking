<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/78-find-a-problem.md

PURPOSE:
Demonstrate the worked example in 16c-find-the-first-problem.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when the search finds no error?

**Episode 78** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the first invalid score

*Adam and Sammy face the office display. Keep the text large enough to read.*

**Adam** “Sammy, I’ve found the first score that’s too high. My program works when the mistake is in the middle. What worries me is what happens if every score is right.”

**Sammy** “Good. Let’s follow the search twice. In this first run the middle entry is a hundred and one. What do we do with the seventy-two at the beginning?”

## 0:25–1:15 · Stop on the first failure

*Show [Stop on the first failure](../../../assets/illustrations/c-workshop/score-series/16c-trace.svg) on @image1. Stop the cursor on index one. Leave the final entry unread.*

**Adam** “It’s valid, so we move on. The next score fails the check. That leaves us at index one, exactly where the error is.”

**Sammy** “Now put seventy-three back and follow the same steps. After the last valid score, the index reaches three. Have a look at the two questions beside the word while. Which one do we ask first?”

**Adam** “Is the index less than the count? It isn’t. So we already know we can’t carry on.”

## 1:15–2:20 · When all three values pass

*Show [When all three values pass](../../../assets/illustrations/c-workshop/score-series/16c-result.svg) on @image1. Cover the right-hand comparison and show why the left side suffices.*

**Sammy** “Right. C stops there. With this operator, when the first part is false, the second part isn’t evaluated. That’s how we avoid trying to read an element past the end.”

**Adam** “And after the loop we check the index again before printing anything from the array. If it’s three, we say they’re all valid.”

**Sammy** “Exactly. Try putting a mistake at the very beginning as well. If the search is meant to find the first problem, where should it stop this time?”

[Follow the written steps](../../../start/computer-to-c/16c-find-the-first-problem.md) · [Previous episode](77-last-position.md) · [Next episode](79-keep-the-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the picture review question “Which picture needs my attention first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
