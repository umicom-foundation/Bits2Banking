<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/718-printed-ref.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 718 · Why is the first index zero?

[Step 2 · Keep the original index when sorting](../../../start/visitor-reference-c/02-printed-ref.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is the first index zero?”

**Sammy** “An index counts the steps from the start. Reordering the rows changes their positions but leaves each saved index intact.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
~~~

**Adam** “Will a row that moves to the end get a new index field?”

**Sammy** “Follow the braces around that row. Both integers move together. The loop’s position changes as it prints the sorted array, while the saved index inside each row stays the same.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the initialisers from left to right. Locate index 1 after sorting.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Adam** “It travels with 73 to the last row.”

*Next question on @image1 · How many objects does qsort see?*

*Leave the [written exercise](../../../start/visitor-reference-c/02-printed-ref.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/02-printed-ref.md) · [Previous episode](717-moving-slip.md) · [Next episode](719-reference-shape.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should move with the visitor’s name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should move with the visitor’s name?

**Episode 718** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Store and move a reference together with its visitor and quantity.

## 0:00–0:41 · A small experiment on the office desk

*Adam (@image4) has two slips and two loose labels. Sammy (@image2) stands beside him.*

**Adam.** I’ve got two orders for Sam Lee again. I’ve written a number next to each one. Is that what you meant?

**Sammy.** Swap the slips for me.

**Adam.** There you go.

**Sammy.** Have a look at your numbers. Where did you leave them?

**Adam.** On the desk. Oh, now the three badges are beside the wrong number.

**Sammy.** Exactly. Write the reference on the slip itself. Let’s do that again.

## 0:41–1:16 · Swap the complete request

*Zoom to @image1. Adam moves the two slips with their references attached.*

![R-0137 and its three copies move to the first place. R-0042 and its one copy move together as well.](../../../assets/illustrations/visitor-reference/printed-ref-start.png)

**Adam.** The one ending in three seven came up to the top. It’s still got three badges.

**Sammy.** Good. In C we can keep a reference, a name and a quantity inside one structure. Now when we move a request we take the whole thing with us.

**Adam.** How do I swap two things if I’ve only got two places?

## 1:16–1:41 · A temporary home

*Switch @image1 to the terminal. Sammy holds the first slip in his hand.*

![R-0137 is first with three copies. R-0042 is second with one. Both names still say Sam Lee.](../../../assets/illustrations/visitor-reference/printed-ref-result.png)

**Sammy.** Where is this first one now?

**Adam.** You’re holding it. So I can move the other one across. Then you put that one back in the empty space.

**Sammy.** That’s why I called the extra variable hold.

## 1:41–2:05 · Read the number slowly

*Adam looks at the leading zeros.*

**Adam.** Do I have to say both zeros?

**Sammy.** Please do. We’re reading a label. If somebody looks it up exactly as it was printed, those zeros belong there.

[Work through the example](../../../start/visitor-reference-c/02-printed-ref.md) · [Previous episode](717-moving-slip.md) · [Next episode](719-reference-shape.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the bottom row from left to right. It should be 2, 0, 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/02-printed-ref.md) on screen.*

**Sammy** “Here’s a question for the next step. How many objects does qsort see?”
-->
