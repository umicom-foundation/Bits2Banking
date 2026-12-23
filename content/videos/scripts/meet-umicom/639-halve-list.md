<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/639-halve-list.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 639 · Which value is checked first?

[Step 3 · Halve a sorted search interval](../../../start/visitor-index-c/03-halve-list.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which value is checked first?”

**Sammy** “Half the interval width gives an offset from lo.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
~~~

**Sara** “Which part of the expression measures the distance?”

**Sammy** “Subtract the lower bound from the upper one. Integer division halves that distance and drops the fraction. Add the result to the lower bound to land inside the current interval.”

## 1:00–1:40 · Work through the example

**Sammy** “Calculate the first middle index.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Sara** “Index 3 contains 20.”

*Next question on @image1 · Why add one to the midpoint?*

*Leave the [written exercise](../../../start/visitor-index-c/03-halve-list.md) on screen.*

[Work through the example](../../../start/visitor-index-c/03-halve-list.md) · [Previous episode](638-check-order.md) · [Next episode](640-missing-place.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we find Sara in three comparisons?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we find Sara in three comparisons?

**Episode 639** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a binary search with an included starting position and an excluded ending position.

## 0:00–0:34 · Seven cards

*Sammy (@image2) lays seven name cards across the desk. Sara (@image5) picks up a pencil.*

**Sara.** Let me guess. You’ve put me at the end again.

**Sammy.** I have. But this time I’m going to find you without looking at every name on the way. Check something for me first. Are they in order?

**Sara.** Yes. Adam through to Sara.

**Sammy.** Right. Put the pencil just after your card. That’s where we stop.

## 0:34–1:06 · Start in the middle

*Zoom to @image1. Uncover the three rows one at a time as Sara moves the pencil.*

![The first middle name is Mona. The second is Omar. The final candidate is Sara at index six.](../../../assets/illustrations/visitor-index/halve-list-start.png)

**Sammy.** Who’s in the middle of those seven names?

**Sara.** Mona.

**Sammy.** If we’re looking for Sara, do we need to keep Mona or anybody to her left?

**Sara.** No. That leaves Nadia, Omar and me.

**Sammy.** Exactly. Who’s in the middle now?

**Sara.** Omar. I’m after Omar. Oh, there’s only my card left.

## 1:06–1:34 · Read the same steps in C

*Switch @image1 to PowerShell. Pause beside each index.*

![The terminal checks indices three, five and six and reports a match at six.](../../../assets/illustrations/visitor-index/halve-list-result.png)

**Sammy.** Read the three positions the program checked.

**Sara.** Three, five and six. I know why mine’s six. You started at zero. What’s the seven doing in the program?

**Sammy.** That’s your pencil. It marks where we stop. We never try to read a name there.

## 1:34–2:02 · What about Adam?

*Sara moves her pencil back to the far end of the cards.*

**Sara.** So binary search is always quicker?

**Sammy.** Let’s try Adam. How many questions did the old program need?

**Sara.** Just one. And this one’s going to ask about Mona first.

**Sammy.** Yes. Try both ways. You’ll see why I wanted you to count the comparisons yourself.

[Work through the example](../../../start/visitor-index-c/03-halve-list.md) · [Previous episode](638-check-order.md) · [Next episode](640-missing-place.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A different path may mean you used an inclusive upper bound.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/03-halve-list.md) on screen.*

**Sammy** “Here’s a question for the next step. Why add one to the midpoint?”
-->
