<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/717-moving-slip.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 717 · What should move with a score?

[Step 1 · Keep the original index when sorting](../../../start/visitor-reference-c/01-moving-slip.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what should move with a score?”

**Sammy** “Write 72 over 0, 73 over 1 and 33 over 2. Rearrange the columns in increasing order of the top number. Keep both numbers in each column together.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

struct entry { int score, index; };
~~~

**Islam** “Why store the original position before sorting?”

**Sammy** “Once a row moves, its current position changes. A second field travels with the score and records where it came from. That lets us put the results back in the original order.”

## 1:00–1:40 · Work through the example

**Sammy** “Write the pair for the last element. Predict its new position.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Islam** “The pair 33 and 2 moves to the front.”

*Next question on @image1 · Why is the first index zero?*

*Leave the [written exercise](../../../start/visitor-reference-c/01-moving-slip.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/01-moving-slip.md) · [Previous episode](716-save-selected.md) · [Next episode](718-printed-ref.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose order is on the second line now?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose order is on the second line now?

**Episode 717** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show how inserting a row changes the meaning of an old position.

## 0:00–0:39 · A finger on the list

*Sammy (@image2) puts two visitor slips on the office desk. Islam (@image3) carries over a third.*

**Sammy.** Put your finger beside Sam Lee for me. Keep it there. Islam, where did you find that one?

**Islam.** Under the phone. Nura put her request in before either of these, so I’ll put it at the top.

**Sammy.** Right. Have a look at your finger now.

**Islam.** It’s pointing at Dana. I didn’t move my hand.

**Sammy.** Exactly. That’s the problem I wanted to show you.

## 0:39–1:13 · Compare the positions

*Zoom to @image1. Islam follows the second line across the two lists.*

![Dana takes the second position after Nura is inserted above her. Sam Lee moves down to the third position.](../../../assets/illustrations/visitor-reference/moving-slip-start.png)

**Islam.** The second line still exists. It’s just got somebody else’s order on it.

**Sammy.** Imagine we closed the program last night and I wrote down, check the second person tomorrow. In the meantime you’ve put that slip at the top.

**Islam.** You’d go straight to Dana, and there’d be no error message to warn you.

## 1:13–1:41 · Read both answers

*Switch @image1 to the terminal. Hold a card over the third line.*

![The second name used to be Sam Lee. Now it is Dana, and Sam Lee is third.](../../../assets/illustrations/visitor-reference/moving-slip-result.png)

**Sammy.** Same position in the C program. Two different names. Where would you look for Sam now?

**Islam.** Third line. What if I’d put Nura’s slip at the end?

**Sammy.** Try that in the second array. See what happens to the position you remembered.

## 1:41–2:05 · A number on the paper

*Islam turns over the slip.*

**Islam.** Can we give Sam something to bring back that will still make sense wherever I put the slip?

**Sammy.** Yes. Let’s put the number on the order itself.

[Work through the example](../../../start/visitor-reference-c/01-moving-slip.md) · [Previous episode](716-save-selected.md) · [Next episode](718-printed-ref.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A structure keeps two fields together. The second tells us where the score was before sorting.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/01-moving-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the first index zero?”
-->
