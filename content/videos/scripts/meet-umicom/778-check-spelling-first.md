<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/778-check-spelling-first.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 778 · Why check x after a rejected request?

[Step 6 · Test a mean with known answers](../../../start/visitor-tests-c/06-check-spelling-first.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why check x after a rejected request?”

**Sammy** “This function promises to leave the last result alone on failure. The previous call deliberately sets it to 72.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
~~~

**Sara** “Why is the previous value part of this check?”

**Sammy** “Look at the order of the calls. The one-element case leaves a known result in the output. The empty case should refuse the request without altering that result.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the divisor. Trace x through the final two calls.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Sara** “After averaging one value x is 72. The empty call preserves it.”

*Next question on @image1 · Can I see every failure in one run?*

*Leave the [written exercise](../../../start/visitor-tests-c/06-check-spelling-first.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/06-check-spelling-first.md) · [Previous episode](777-check-limits.md) · [Next episode](779-check-key.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which should we check first, the name or the total?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which should we check first, the name or the total?

**Episode 778** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the decision when the name and quantity have both changed.

## 0:00–0:27 · One number that looks right

*At the Umicom office desk, Sammy (@image2) points to a note as Islam (@image3) answers.*

**Sammy.** Islam, will you tell Sam Lee we've already got the five badges on the order?

**Islam.** Just a minute. How are you spelling Lee?

**Sammy.** L, double E. Why?

**Islam.** Because I've got two different spellings here, Sammy. Have a look.

## 0:27–1:09 · Read the name slowly

*Zoom to @image1. Point to the reference, the total and finally the surname.*

![Both slips show five. The second spelling calls for a name check first.](../../../assets/illustrations/visitor-tests/check-spelling-first-start.png)

**Sammy.** Same reference, same number of badges. What's the difference?

**Islam.** On the left it's Lee. On the right it's Li. It could be a correction, but I wouldn't take that for granted.

**Sammy.** Neither would I. Let's write down what the program should do in each case.

**Islam.** On the left, tell us the quantity's already set. On the right, ask us to check the name.

## 1:09–1:40 · The order matters

*Switch @image1 to the two checks. Hold on the second label.*

![The first call recognises a repeat. The second call asks for a name check.](../../../assets/illustrations/visitor-tests/check-spelling-first-result.png)

**Sammy.** If I'd written the program to look at the quantity first and return as soon as it saw five, would it ever get round to reading that surname?

**Islam.** No. You'd get the same answer twice.

**Sammy.** That's what the second check would catch.

## 1:40–2:00 · Change one thing

*Islam writes a four beside the second spelling.*

**Islam.** What if this says four?

**Sammy.** I'd still want to check the name first. Try it and see whether the program agrees.

[Work through the example](../../../start/visitor-tests-c/06-check-spelling-first.md) · [Previous episode](777-check-limits.md) · [Next episode](779-check-key.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A failed empty case can also mean the previous call left the wrong value in x.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/06-check-spelling-first.md) on screen.*

**Sammy** “Here’s a question for the next step. Can I see every failure in one run?”
-->
