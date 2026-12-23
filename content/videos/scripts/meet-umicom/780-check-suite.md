<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/780-check-suite.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 780 · Why return zero when the checks print ones?

[Step 8 · Test a mean with known answers](../../../start/visitor-tests-c/08-check-suite.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why return zero when the checks print ones?”

**Sammy** “Each true condition has value one. The process uses zero to indicate successful completion.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
}
~~~

**Adam** “Why don’t we return the combined truth value directly?”

**Sammy** “Inside the program, one means a check succeeded. The final expression translates three successful checks into the exit status used for a successful run. Any failed check takes the other path.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the checks. Compare the printed results with the exit status immediately after running.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Adam** “All three flags are 1 and the process returns 0.”

**Sammy** “A failed empty case can also mean the previous call left the wrong value in x.”

*Leave the [written exercise](../../../start/visitor-tests-c/08-check-suite.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/08-check-suite.md) · [Previous episode](779-check-key.md) · [Next episode](781-desk-words.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can one wrong answer get lost among six good ones?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can one wrong answer get lost among six good ones?

**Episode 780** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Group seven independent examples and let one failure affect the final status.

## 0:00–0:30 · One line in the middle

*At the Umicom office, Sara (@image5) places seven slips in front of Sammy (@image2).*

**Sara.** If the last check passes, how do you know the fourth one didn't fail?

**Sammy.** That's a very good question. Let me show you what we're keeping as we go along.

**Sara.** Is it a list of the mistakes?

**Sammy.** Even simpler. We're going to count them.

## 0:30–1:03 · Start with the moved order

*Zoom to @image1. Sara traces the top row from left to right.*

![R-0137 has moved to the first row. The expected draft puts five there and leaves R-0042 at one.](../../../assets/illustrations/visitor-tests/check-suite-start.png)

**Sammy.** Where was this Sam when we first started?

**Sara.** At the bottom. You've put him at the top now.

**Sammy.** What should happen to the other Sam?

**Sara.** He still gets one badge.

**Sammy.** Good. That's our first check. If everything agrees, we add zero to our count.

## 1:03–1:37 · Keep the total

*Switch @image1 to PowerShell. Pause beside spelling and continue to the total.*

![All seven labels are followed by a total of zero failures.](../../../assets/illustrations/visitor-tests/check-suite-result.png)

**Sara.** Seven checks and zero failures.

**Sammy.** Now imagine I put the wrong prediction beside spelling. Our helper tells me what it expected, shows me what it got and gives me a one.

**Sara.** And the next check gives you zero. Ah, you're adding it. One plus zero is still one.

## 1:37–2:05 · Try it yourself

*Sammy slides the fourth slip towards Sara.*

**Sammy.** Exactly. Change that one prediction, compile again and see if you can find the disagreement.

**Sara.** Then put it back?

**Sammy.** Yes, please. And keep those seven checks. We'll want them next time we change the program.

[Work through the example](../../../start/visitor-tests-c/08-check-suite.md) · [Previous episode](779-check-key.md) · [Opening series](index.md)

[Next episode · Why does the program say three when I typed two names?](781-desk-words.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three cases cover a fraction, a single value and no values at all.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/08-check-suite.md) on screen.*
-->
