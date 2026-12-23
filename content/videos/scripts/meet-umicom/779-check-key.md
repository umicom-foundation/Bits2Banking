<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/779-check-key.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 779 · Can I see every failure in one run?

[Step 7 · Test a mean with known answers](../../../start/visitor-tests-c/07-check-key.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can I see every failure in one run?”

**Sammy** “Each check is evaluated before the print call. An earlier failure cannot prevent the next check from running.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
~~~

**Islam** “Will a failure in the first check stop the other checks?”

**Sammy** “The three results are calculated in separate statements. Each gets its own chance to run. Read all three printed values before looking at the combined status.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the first expected numerator and the single-value expectation. Leave the final expectation alone.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Islam** “The flags become 0, 0 and 1. The checks still execute in order.”

*Next question on @image1 · Why return zero when the checks print ones?*

*Leave the [written exercise](../../../start/visitor-tests-c/07-check-key.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/07-check-key.md) · [Previous episode](778-check-spelling-first.md) · [Next episode](780-check-suite.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t I just pick the matching name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t I just pick the matching name?

**Episode 779** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an absent reference with a repeated one while allowing duplicate names.

## 0:00–0:31 · The number on the slip

*At the Umicom office, Adam (@image4) reads a slip to Sammy (@image2).*

**Adam.** Sam Lee. The reference ends in one three seven. I've found a Sam Lee on the list. Can I use that one?

**Sammy.** Read me the number beside the name.

**Adam.** Zero zero four two. Oh. That's the other Sam.

**Sammy.** Now tell me what you'd ask the visitor.

## 0:31–1:12 · Two different problems

*Zoom to @image1. Adam reads the left list before looking at the right.*

![The left list contains no matching reference. The right list contains two.](../../../assets/illustrations/visitor-tests/check-key-start.png)

**Adam.** I'd ask him to check the number again. There's no one three seven here.

**Sammy.** Good. Now try this list on the right.

**Adam.** I've got one three seven twice. But one's Dana. Surely I can pick Sam?

**Sammy.** What if somebody typed the wrong reference beside Sam? How would you know which one to correct?

**Adam.** I wouldn't. We'd need the original orders.

## 1:12–1:39 · Read the labels

*Switch @image1 to PowerShell. Sammy points to each check in turn.*

![Both checks pass. The first list lacks the reference and the second repeats it.](../../../assets/illustrations/visitor-tests/check-key-result.png)

**Sammy.** The first check expects the program to say it couldn't find that number. The second expects it to tell us there's a problem with the list.

**Adam.** So both times we leave the order alone.

## 1:39–2:07 · Change the second reference

*Adam uses a pencil to change Dana's number on the practice sheet.*

**Sammy.** Give Dana her own reference. What do you expect now?

**Adam.** One match. Same name, still three badges. We can prepare the draft.

**Sammy.** Try it with the old prediction first. Listen to what the failure tells you.

[Work through the example](../../../start/visitor-tests-c/07-check-key.md) · [Previous episode](778-check-spelling-first.md) · [Next episode](780-check-suite.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the three checks from left to right. Each check has a result from the function and a condition that must also hold.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/07-check-key.md) on screen.*

**Sammy** “Here’s a question for the next step. Why return zero when the checks print ones?”
-->
