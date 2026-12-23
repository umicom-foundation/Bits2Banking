<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/802-limits-pairs.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 802 · When is it safe to say the key is absent?

[Step 6 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/06-limits-pairs.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, when is it safe to say the key is absent?”

**Sammy** “A negative result requires exhausting the complete search range. A premature return inside the loop breaks that rule.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    return 0;
}
~~~

**Sara** “Could I put the return for a missing key inside the loop?”

**Sammy** “One unequal element rules out just that position. The next one might match. Follow the closing brace to find the point where every available position has been considered.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the original search for 33. Count how many comparisons fail.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Sara** “All seven comparisons fail before the function returns zero.”

*Next question on @image1 · What is the smallest useful boundary case?*

*Leave the [written exercise](../../../start/visitor-repair-c/06-limits-pairs.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/06-limits-pairs.md) · [Previous episode](801-limits-again.md) · [Next episode](803-limits-named.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do you keep an answer with its question?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do you keep an answer with its question?

**Episode 802** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Store a complete test case as one structure so inserting a row keeps each prediction attached.

## 0:00–0:32 · A mix-up

*In the Umicom office, Sara (@image5) cuts two paper strips while Sammy (@image2) watches.*

**Sara.** Sammy, can you check these for me? I’ve changed the order so we try six before three.

**Sammy.** You’ve moved the quantities. Did you move their answers as well?

**Sara.** Oh, I’ve just told the program to accept six and refuse three. Why did we have two lists in the first place?

## 0:32–1:14 · Fold the paper

*Zoom in on @image1. Sara holds one strip against each complete row in the editor.*

![A Case has a quantity and an expected answer. Each pair stays on one line.](../../../assets/illustrations/visitor-repair/limits-pairs-start.png)

**Sammy.** Let’s try it your way. Put the quantity and the answer on one strip. In C we can keep those two things together in a structure.

**Sara.** Is that what you’ve called Case?

**Sammy.** Yes. The first number tells us how many badges to ask for. The second tells us what we expect back.

**Sara.** Three and one means ask for three and expect an acceptance.

## 1:14–1:44 · Match each pair

*Change @image1 to the PowerShell report. Trace both zeros with the pointer.*

![Three gives the expected one. Six gives the expected zero. There are no mismatches.](../../../assets/illustrations/visitor-repair/limits-pairs-result.png)

**Sammy.** Now read the second row to me.

**Sara.** Six. I expected zero and received zero. The refusal was right.

**Sammy.** Suppose you want that one first again. Which part will you move this time?

**Sara.** The whole pair inside the braces.

## 1:44–2:10 · Swap again

*Sara swaps the strips and keeps both sides visible.*

**Sammy.** Give it a go and rebuild. The order of the report should change. How many mismatches would you expect?

**Sara.** Still none. Now I’d quite like to give each of these a name.

[Work through the example](../../../start/visitor-repair-c/06-limits-pairs.md) · [Previous episode](801-limits-again.md) · [Next episode](803-limits-named.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If an edit appears to do nothing, check for a compile error before running the executable again.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/06-limits-pairs.md) on screen.*

**Sammy** “Here’s a question for the next step. What is the smallest useful boundary case?”
-->
