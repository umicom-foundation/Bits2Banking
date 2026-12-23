<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/719-reference-shape.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 719 · How many objects does qsort see?

[Step 3 · Keep the original index when sorting](../../../start/visitor-reference-c/03-reference-shape.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how many objects does qsort see?”

**Sammy** “The byte size of the array divided by the size of one element gives the number of structures.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
~~~

**Sara** “If I add a row, do I also change the count?”

**Sammy** “The numerator measures the complete array. Adding another record changes that size when we rebuild. The size of one record stays the same, so the division gives the new count.”

## 1:00–1:40 · Work through the example

**Sammy** “Append {10, 3} inside the outer braces. Predict the first line.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Sara** “10 came from 3 appears before the original results.”

*Next question on @image1 · What does qsort need to know?*

*Leave the [written exercise](../../../start/visitor-reference-c/03-reference-shape.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/03-reference-shape.md) · [Previous episode](718-printed-ref.md) · [Next episode](720-ref-lookup.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are there seven places for six characters?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are there seven places for six characters?

**Episode 719** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate a short text identifier with fixed punctuation and four digits.

## 0:00–0:36 · A question about the printed slip

*Sara (@image5) brings Sammy (@image2) a reference from the office printer.*

**Sara.** Sammy, you wrote seven in the program. I’ve counted this twice. R, dash, zero, zero, four, two. That’s six.

**Sammy.** You’re absolutely right. You’ve counted everything we printed. I’d like you to draw seven little boxes on this paper.

**Sara.** What am I putting in the last one?

**Sammy.** Leave it empty for a moment. We’ll come back to it.

## 0:36–1:07 · Check each place

*Zoom to @image1. Sara points to the letter, the hyphen and the digits.*

![The first two positions are R and a hyphen, four digits follow and position six ends the string.](../../../assets/illustrations/visitor-reference/reference-shape-start.png)

**Sammy.** What should be in the first two places?

**Sara.** Capital R and a hyphen. Then four digits. So if somebody says R, dash, forty-two, I need to check whether they missed the two zeros.

**Sammy.** Exactly. And if somebody carries on after those four digits, we’ve got too much text.

## 1:07–1:41 · Look at the five examples

*Switch @image1 to the spelling checks in the terminal.*

![R-0042 is ready. A short reference, a letter among digits, lowercase r and an extra digit are rejected.](../../../assets/illustrations/visitor-reference/reference-shape-result.png)

**Sara.** That last one starts with all the right characters. There’s an extra zero on the end.

**Sammy.** Good. How does C know it’s reached the end of the first example?

**Sara.** Ah, that’s what you kept the last box for. The end marker.

**Sammy.** Exactly. It takes up space even though you don’t see it printed.

## 1:41–2:05 · A new question

*Sara writes four nines after the hyphen.*

**Sara.** Would this one be accepted?

**Sammy.** As far as the spelling goes, yes. Finding an actual order with that reference is a separate question. Let’s try that next.

[Work through the example](../../../start/visitor-reference-c/03-reference-shape.md) · [Previous episode](718-printed-ref.md) · [Next episode](720-ref-lookup.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the indices appear as 0, 1, 2, check whether you printed the loop counter.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/03-reference-shape.md) on screen.*

**Sammy** “Here’s a question for the next step. What does qsort need to know?”
-->
