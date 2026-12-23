<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/739-account-for-all.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 739 · What proves that the two inputs match?

[Step 7 · Compare arrays element by element](../../../start/visitor-compare-c/07-account-for-all.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what proves that the two inputs match?”

**Sammy** “The scan found no mismatch and both lengths are equal. Every position was compared.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    else
        puts("Equal");
}
~~~

**Islam** “What has to be true before that final message appears?”

**Sammy** “We didn’t find a differing pair while both rows had elements. We also failed to find a difference in length. Together those two facts cover every position.”

## 1:00–1:40 · Work through the example

**Sammy** “Use the original a for both arguments and pass m both times.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Islam** “The program prints Equal.”

*Next question on @image1 · Can the difference be at the last element?*

*Leave the [written exercise](../../../start/visitor-compare-c/07-account-for-all.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/07-account-for-all.md) · [Previous episode](738-only-after.md) · [Next episode](740-request-report.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do six slips make four requests?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do six slips make four requests?

**Episode 739** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count matched, earlier-only and later-only references while distinguishing changed from unchanged requests.

## 0:00–0:31 · Six pieces of paper

*Sara (@image5) fans out six practice slips on an Umicom office desk. Sammy (@image2) clears some space.*

**Sara.** Sammy, your program says four. I can see six right here.

**Sammy.** Can I borrow three of those? Give me the ones from this morning.

**Sara.** Here you go.

**Sammy.** Now take your first slip. Read me the reference. If I've got that number, put yours on top of mine.

## 0:31–1:08 · Make the piles

*Zoom to @image1. Sara places two pairs in the middle and a single slip on each side.*

![Two pairs share references. Dana and Nura each have a separate pile.](../../../assets/illustrations/visitor-compare/account-for-all-start.png)

**Sara.** I've got two that go with yours. Where do I put Nura?

**Sammy.** Put hers on the right. I'll put Dana on the left because you've got nothing to go with that one.

**Sara.** Oh, I see. Two pairs and two on their own.

**Sammy.** Count the piles now.

**Sara.** Four. But both pairs have changes. Where do we count those?

## 1:08–1:38 · Look inside the pairs

*Switch @image1 to the counts. Sammy lifts the top slip from each pair.*

![Two matched requests changed. One appears only before and one only after, giving four different references.](../../../assets/illustrations/visitor-compare/account-for-all-result.png)

**Sammy.** Right here. The spelling changed on this one and the quantity changed on that one. Did we get any more slips while I was explaining that?

**Sara.** No. You're still holding the same two pairs.

**Sammy.** Exactly. The changed requests are part of the ones we've already matched.

## 1:38–2:03 · One last check

*Sara separates the pages again.*

**Sara.** So if I put Dana back with the two morning slips, I've got three.

**Sammy.** And Nura with the two later ones gives you three as well. Everything's accounted for.

[Work through the example](../../../start/visitor-compare-c/07-account-for-all.md) · [Previous episode](738-only-after.md) · [Next episode](740-request-report.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the two arrays one above the other. Compare the first column, then the second. Stop at the first difference.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/07-account-for-all.md) on screen.*

**Sammy** “Here’s a question for the next step. Can the difference be at the last element?”
-->
