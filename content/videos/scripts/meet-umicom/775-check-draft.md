<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/775-check-draft.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 775 · Where does the expected result come from?

[Step 3 · Test a mean with known answers](../../../start/visitor-tests-c/03-check-draft.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, where does the expected result come from?”

**Sammy** “An independent calculation gives us something to compare with the function’s output.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    double sum = 0;
    for (size_t i = 0; i < n; ++i) sum += a[i];
    *out = sum / n;
~~~

**Sara** “Why work it out by hand if the program already calculates it?”

**Sammy** “We need a result obtained independently. Write down the three terms, their total and the divisor. Compare your calculation with the expression used in the test.”

## 1:00–1:40 · Work through the example

**Sammy** “Add the three integers by hand and divide their sum by three.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Sara** “The exact result is 178 divided by 3. It lies between 59 and 60.”

*Next question on @image1 · Why compare the size of the difference?*

*Leave the [written exercise](../../../start/visitor-tests-c/03-check-draft.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/03-check-draft.md) · [Previous episode](774-check-failure.md) · [Next episode](776-check-untouched.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the wrong Sam got five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the wrong Sam got five?

**Episode 775** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the changed row and the rows that should stay the same.

## 0:00–0:32 · Two piles

*Adam (@image4) sorts paper slips beside Sammy (@image2) at the Umicom office desk.*

**Adam.** I've got two Sam Lees. One badge for the first one and three for the other. You said make it five.

**Sammy.** Which one did you change?

**Adam.** Well, I was just about to ask you that.

**Sammy.** Good. The program won't stop and ask unless we give it a reason to.

## 0:32–1:04 · Point to the last four digits

*Zoom to @image1. Cover the expected draft while Adam reads the original references.*

![The first Sam stays at one badge and the last Sam goes from three to five.](../../../assets/illustrations/visitor-tests/check-draft-start.png)

**Sammy.** Here's the message. Order ending in one three seven. We need five in total. Make me an answer sheet.

**Adam.** One for the first Sam, two for Dana and five for this Sam.

**Sammy.** Keep that sheet. That's exactly what we'll put in the test.

## 1:04–1:42 · An independent answer

*Switch @image1 to the two PASS messages.*

![Both the expected draft and the untouched original agree with their respective checks.](../../../assets/illustrations/visitor-tests/check-draft-result.png)

**Adam.** Why did we write out the whole list again? We've already got a function that makes a draft.

**Sammy.** Suppose that function always picked the first Sam. If I used it to write my answer sheet too, what would happen?

**Adam.** You'd have two identical mistakes. And they'd agree!

**Sammy.** That's right. Now read the second line.

## 1:42–2:06 · Keep the original

*Adam places the original beside the answer sheet.*

**Adam.** Original unchanged. So I've still got the three here.

**Sammy.** Yes. Try putting a five beside the first Sam on your answer sheet as well. See which check spots it.

[Work through the example](../../../start/visitor-tests-c/03-check-draft.md) · [Previous episode](774-check-failure.md) · [Next episode](776-check-untouched.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A failed empty case can also mean the previous call left the wrong value in x.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/03-check-draft.md) on screen.*

**Sammy** “Here’s a question for the next step. Why compare the size of the difference?”
-->
