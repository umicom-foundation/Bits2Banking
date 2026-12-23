<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/777-check-limits.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 777 · What does a single input tell us?

[Step 5 · Test a mean with known answers](../../../start/visitor-tests-c/05-check-limits.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what does a single input tell us?”

**Sammy** “The average of one number equals that number. This case exposes an incorrect fixed divisor.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
~~~

**Adam** “How can a wrong divisor still pass the first check?”

**Sammy** “The first input has exactly three values. A fixed divisor of three happens to work there. A single value forces the calculation to use a different divisor.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the check. Replace sum / n with sum / 3 temporarily.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Adam** “The three-value test passes but the single-value test fails.”

*Next question on @image1 · Why check x after a rejected request?*

*Leave the [written exercise](../../../start/visitor-tests-c/05-check-limits.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/05-check-limits.md) · [Previous episode](776-check-untouched.md) · [Next episode](778-check-spelling-first.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why pick zero, one, five and six?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why pick zero, one, five and six?

**Episode 777** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a table to check the smallest and largest accepted quantities and their neighbours.

## 0:00–0:37 · Which four?

*At the Umicom office whiteboard, Sammy (@image2) hands Sara (@image5) a marker.*

**Sammy.** Sara, you can order anything from one to five badges. Give me four numbers to try.

**Sara.** One, two, three, four. Oh, I've left five out.

**Sammy.** Let's think about where I could have made a mistake. Say I've told the computer the number must be less than five.

**Sara.** Then I can't order five. And you just told me I could.

## 0:37–1:12 · Mark both ends

*Zoom to @image1. Sara circles the two numbers in each panel.*

![Zero and six fall outside the permitted range. One and five fall just inside.](../../../assets/illustrations/visitor-tests/check-limits-start.png)

**Sammy.** That's one reason to try five. What's the number just outside?

**Sara.** Six. I want to make sure you won't give me six either.

**Sammy.** Now come down to the other end.

**Sara.** One should work and zero should be refused.

**Sammy.** Those are the four numbers I'm interested in today.

## 1:12–1:39 · Four different predictions

*Switch @image1 to the four results. Pause at zero.*

![All four results agree. Zero and six are refused. One and five each produce a draft.](../../../assets/illustrations/visitor-tests/check-limits-result.png)

**Sara.** Wait a minute. Zero says PASS.

**Sammy.** What did we predict for zero?

**Sara.** Refuse the order.

**Sammy.** And what's the message?

**Sara.** Check the note. Ah, it did refuse it. That's why it passed.

## 1:39–2:04 · Inside the range

*Sara taps the space between the pairs on the board.*

**Sara.** Have we finished then?

**Sammy.** What about three? Remember Sam already has three. What if he rings up and asks for three?

**Sara.** That's a different question. Let me add another line.

[Work through the example](../../../start/visitor-tests-c/05-check-limits.md) · [Previous episode](776-check-untouched.md) · [Next episode](778-check-spelling-first.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three cases cover a fraction, a single value and no values at all.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/05-check-limits.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check x after a rejected request?”
-->
