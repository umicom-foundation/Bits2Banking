<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/721-find-after-move.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 721 · How can the comparison read a row?

[Step 5 · Keep the original index when sorting](../../../start/visitor-reference-c/05-find-after-move.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how can the comparison read a row?”

**Sammy** “The library passes addresses. The typed pointers let us read fields through them without modifying either row.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const struct entry *a = x, *b = y;
    if (a->score < b->score) return -1;
~~~

**Adam** “How do we know what kind of pointer to use here?”

**Sammy** “Go back to the array passed to the sort. Each argument points to one element of that array. Our local pointer type lets us read the members of that element without changing them.”

## 1:00–1:40 · Work through the example

**Sammy** “Read a-\>score aloud as the score in the row pointed to by a. Compare 33 with 72.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Adam** “The first comparison returns a negative result.”

*Next question on @image1 · What does a positive result mean?*

*Leave the [written exercise](../../../start/visitor-reference-c/05-find-after-move.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/05-find-after-move.md) · [Previous episode](720-ref-lookup.md) · [Next episode](722-repeated-ref.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the order move or did the quantity change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the order move or did the quantity change?

**Episode 721** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the old and new positions of the same complete order.

## 0:00–0:33 · A slip on the desk

*Sammy (@image2) turns away from the Umicom office monitor. Islam (@image3) swaps the two outside slips.*

**Sammy.** Islam, I thought I was doing the printing. Why have you taken my seat?

**Islam.** I just put the last request at the front. That gentleman is here to collect his badges.

**Sammy.** Lovely. I wrote down where I got to. Last row. One badge.

**Islam.** You were about to give him three!

## 0:33–1:10 · Read both ends

*Zoom to @image1 and follow the two outside requests. Leave Dana visible.*

![R-0137 moves from row two to row zero. Dana stays in the middle.](../../../assets/illustrations/visitor-reference/find-after-move-start.png)

**Sammy.** Just a minute. Look at the name on the first request. Now read the last one.

**Islam.** Sam Lee. They're both Sam Lee. I haven't changed a single quantity.

**Sammy.** Can I have the slip he brought in?

**Islam.** Here you go. R, dash, zero one three seven.

**Sammy.** See where that number was? Row two, when we count from zero.

## 1:10–1:34 · Ask again

*Switch @image1 to the two lookups. Point at the quantity beside each position.*

![Three copies are found at rows two and zero. The old position now contains R-0042.](../../../assets/illustrations/visitor-reference/find-after-move-result.png)

**Islam.** And now the same number is on row zero.

**Sammy.** Exactly. I asked the computer the same question twice. Where's the request with this reference?

**Islam.** Three copies both times. The request traveled with its number.

## 1:34–2:03 · What did you keep?

*Islam lays the collection slip next to the correct order.*

**Sammy.** So which bit of paper do I keep?

**Islam.** His reference. And you can give me that note with the row number.

**Sammy.** I think I'll use the back of it. I've got three badges to tick off.

[Work through the example](../../../start/visitor-reference-c/05-find-after-move.md) · [Previous episode](720-ref-lookup.md) · [Next episode](722-repeated-ref.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the bottom row from left to right. It should be 2, 0, 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/05-find-after-move.md) on screen.*

**Sammy** “Here’s a question for the next step. What does a positive result mean?”
-->
