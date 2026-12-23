<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/776-check-untouched.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 776 · Why compare the size of the difference?

[Step 4 · Test a mean with known answers](../../../start/visitor-tests-c/04-check-untouched.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why compare the size of the difference?”

**Sammy** “A small tolerance allows for rounding. The absolute value treats differences on either side the same way.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    double x = 0;
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
~~~

**Islam** “Would a large negative error pass a test for a small difference?”

**Sammy** “It could if we compared the signed difference with a positive limit. Taking its absolute value measures the distance in either direction. A wrong expected total should fail that comparison.”

## 1:00–1:40 · Work through the example

**Sammy** “Change 178.0 to 177.0 in the check only.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Islam** “The first flag falls to zero because the expected value is now too low.”

*Next question on @image1 · What does a single input tell us?*

*Leave the [written exercise](../../../start/visitor-tests-c/04-check-untouched.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/04-check-untouched.md) · [Previous episode](775-check-draft.md) · [Next episode](777-check-limits.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why put Dana’s order in a test about Sam?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why put Dana’s order in a test about Sam?

**Episode 776** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Protect a previous draft when a different request needs review.

## 0:00–0:28 · A draft left on the desk

*Islam (@image3) passes Sammy (@image2) a slip across the Umicom office desk.*

**Islam.** Here's Dana's draft. I need that back in a minute.

**Sammy.** Can I leave it here while I check Sam's request?

**Islam.** As long as you don't write all over it.

**Sammy.** You've just given me a very good idea for a test.

## 0:28–1:07 · What should be left?

*Zoom to @image1. Point to Dana, then to the middle panel.*

![Sam needs a review. Dana’s existing draft must survive the refusal.](../../../assets/illustrations/visitor-tests/check-untouched-start.png)

**Sammy.** Sam had three when I spoke to him. He asked for five. You open the list a little later and find four. Would you change it?

**Islam.** I'd find out who put the four there first.

**Sammy.** Fine. My program should ask for a review. But I want you to tell me something else.

**Islam.** What's left of my draft?

## 1:07–1:40 · Two separate checks

*Switch @image1 to PowerShell. Reveal the second line after Islam answers.*

![Sam needs review and the old draft still contains Dana’s two badges.](../../../assets/illustrations/visitor-tests/check-untouched-result.png)

**Sammy.** Exactly. Imagine I gave the function an empty space for the answer. What if it cleared that space every time it started?

**Islam.** You wouldn't notice. It was empty anyway.

**Sammy.** So I put Dana's draft there first. There's our second check. Her two badges are still there.

## 1:40–2:05 · Whose order is it?

*Sammy returns Dana's slip.*

**Islam.** And if somebody carries on printing without reading that first message?

**Sammy.** They could be printing Dana's order for Sam. That's why we always read the decision before using the draft.

[Work through the example](../../../start/visitor-tests-c/04-check-untouched.md) · [Previous episode](775-check-draft.md) · [Next episode](777-check-limits.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the three checks from left to right. Each check has a result from the function and a condition that must also hold.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/04-check-untouched.md) on screen.*

**Sammy** “Here’s a question for the next step. What does a single input tell us?”
-->
