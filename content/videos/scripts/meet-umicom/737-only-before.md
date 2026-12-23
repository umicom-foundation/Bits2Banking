<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/737-only-before.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 737 · Why print both values?

[Step 5 · Compare arrays element by element](../../../start/visitor-compare-c/05-only-before.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why print both values?”

**Sammy** “A single index locates the difference. Printing both operands shows exactly what disagreed.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (i < m && i < n)
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
~~~

**Adam** “If I exchange the arguments, will the first differing position change?”

**Sammy** “Line up the two rows in either order. The first unequal pair is in the same column. The two values appear in the order of the argument pairs.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the call and swap the two argument pairs.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Adam** “Index 1 stays the same. The values print as 33 and 73.”

*Next question on @image1 · What if one array is shorter?*

*Leave the [written exercise](../../../start/visitor-compare-c/05-only-before.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/05-only-before.md) · [Previous episode](736-moved-slip-details.md) · [Next episode](738-only-after.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I say Dana cancelled?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I say Dana cancelled?

**Episode 737** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Search the later file once for each earlier reference and report absent entries without guessing their cause.

## 0:00–0:33 · A note for the next shift

*Adam (@image4) is writing in a notebook at the Umicom office desk. Sammy (@image2) reads over his shoulder.*

**Sammy.** Adam, I didn't know Dana had cancelled. Did you speak to her?

**Adam.** No. She was on the morning list and now she's gone.

**Sammy.** That's interesting. Before we leave that note for the next person, could we check one thing together?

**Adam.** Her number?

**Sammy.** Exactly. In case somebody's changed the name.

## 0:33–1:07 · Start with the morning list

*Zoom to @image1. Adam reads each number on the left and finds its partner on the right.*

![R-0042 and R-0137 have partners in the later file. R-0780 has none.](../../../assets/illustrations/visitor-compare/only-before-start.png)

**Adam.** The first one's there. The second one ends in seven eight zero. I can't see that anywhere.

**Sammy.** Take your time. Look at every number on the other side.

**Adam.** Still missing. And the last one is right at the top.

**Sammy.** So we've checked all three numbers. How many couldn't we find?

**Adam.** Just Dana's.

## 1:07–1:33 · What does the report actually say?

*Switch @image1 to the line about Dana.*

![Dana appears on the original list only. The count is one.](../../../assets/illustrations/visitor-compare/only-before-result.png)

**Sammy.** Can you see the word cancelled anywhere on that screen?

**Adam.** No. It just says she was on the earlier list.

**Sammy.** That's all we know. Somebody might have sent us an incomplete list. She could still be coming in.

## 1:33–2:00 · A better note

*Adam reads his revised message aloud.*

**Adam.** Dana's request is missing from the second list. Please check the original slip before she arrives.

**Sammy.** Thank you. If I came in for the next shift, I'd know exactly what to check.

[Work through the example](../../../start/visitor-compare-c/05-only-before.md) · [Previous episode](736-moved-slip-details.md) · [Next episode](738-only-after.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first pair is equal. The next pair is 73 and 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/05-only-before.md) on screen.*

**Sammy** “Here’s a question for the next step. What if one array is shorter?”
-->
