<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/799-trace-five.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 799 · Which iteration is missing?

[Step 3 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/03-trace-five.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which iteration is missing?”

**Sammy** “With seven items the final position is six. Testing i + 1 \< n rejects that position.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
~~~

**Sara** “Why does adding one make the loop stop a step earlier?”

**Sammy** “On the last valid pass the index is one less than the length. Add one before comparing and those two numbers become equal. A strict less-than comparison now fails.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare 6 + 1 \< 7 and 6 \< 7 on paper.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Sara** “The first expression is false. The original expression is true.”

*Next question on @image1 · How do we see the search path?*

*Leave the [written exercise](../../../start/visitor-repair-c/03-trace-five.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/03-trace-five.md) · [Previous episode](798-five-neighbours.md) · [Next episode](800-five-included.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the zero come from?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the zero come from?

**Episode 799** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Display both comparisons separately and locate the first false condition.

## 0:00–0:31 · Two questions

*Sara (@image5) finds Sammy (@image2) studying one line of C at an Umicom office terminal.*

**Sara.** Hey Sammy, have you been looking at that same line all morning?

**Sammy.** I have, and I keep reading what I meant to write. Would you read it to me?

**Sara.** Five has to be at least one, and five has to be less than five. Oh, hang on.

## 0:31–1:09 · Read the signs

*Zoom in on @image1. Point to the two comparisons in the editor.*

![The upper comparison checks strictly less than five.](../../../assets/illustrations/visitor-repair/trace-five-start.png)

**Sammy.** Let’s take them one at a time. What would you say to the first question?

**Sara.** Is five greater than or equal to one? Yes. That’s a one.

**Sammy.** Fine. Now look carefully at the second sign. Say it just the way you see it.

**Sara.** Is five less than five? Well, no. It’s equal to five.

## 1:09–1:45 · See both results

*Switch @image1 to the trace in PowerShell. Reveal one line at a time.*

![Five is at least one but it is not less than five. The combined result is zero.](../../../assets/illustrations/visitor-repair/trace-five-result.png)

**Sammy.** I’ve put each answer in a separate variable so we can print both. Which line gives us the zero?

**Sara.** The second one. Why is there another zero underneath?

**Sammy.** See those two ampersands in the editor? They mean both answers have to be true. One yes and one no gives us a no.

## 1:45–2:10 · Leave a clue

*Sara circles the second comparison on a paper copy.*

**Sara.** So we know which part to change. Can I leave the first one alone?

**Sammy.** Please do. We’ll come back to it when we try a request for no badges at all.

[Work through the example](../../../start/visitor-repair-c/03-trace-five.md) · [Previous episode](798-five-neighbours.md) · [Next episode](800-five-included.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If an edit appears to do nothing, check for a compile error before running the executable again.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/03-trace-five.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we see the search path?”
-->
