<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/770-review-reread.md

PURPOSE:
Demonstrate toggle_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 770 · Why use a floating-point sum?

[Step 6 · Display a mean on request](../../../start/visitor-approval-c/06-review-reread.md) · [Program and commands](../../../start/visitor-approval-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/toggle_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why use a floating-point sum?”

**Sammy** “The three scores total 178. Dividing a floating-point sum by three retains the fractional part.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/toggle_mean/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int scores[] = {72, 73, 33};
    double sum = 0;
    size_t n = sizeof scores / sizeof scores[0];
~~~

**Sara** “Does adding integers to a double really make a difference?”

**Sammy** “All three scores add to a whole number. The difference appears at division. With a floating-point sum the quotient retains its fractional part before the display rounds it.”

## 1:00–1:40 · Work through the example

**Sammy** “Work out the quotient to three places and then check the option.”

*On @image1, hold the unchecked and checked views in sequence. Trace the return on the unchecked path separately from the division on the checked path.*

## 1:40–2:10 · Check the answer

**Sara** “The label shows 59.33 in a locale with a decimal point.”

*Next question on @image1 · Can we show another decimal place?*

*Leave the [written exercise](../../../start/visitor-approval-c/06-review-reread.md) on screen.*

[Work through the example](../../../start/visitor-approval-c/06-review-reread.md) · [Previous episode](769-review-open.md) · [Next episode](771-review-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is my window showing an old number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is my window showing an old number?

**Episode 770** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the register on Review and stop when the order differs from what the window originally displayed.

## 0:00–0:39 · Side by side

*Sara (@image5) puts an editor beside the practice window at the Umicom office. Sammy (@image2) points to the first request.*

**Sammy.** Sara, could you read me the quantity in the file?

**Sara.** Four. Same as the window.

**Sammy.** Good. Now change that four in the editor to a two. Save it and leave both windows open.

**Sara.** The file says two and the other window still says four. Did I save it in the wrong place?

**Sammy.** Let's find out. When did our program last read that file?

## 0:39–1:14 · The first read

*Zoom to @image1. Keep the four visible while Sara points at the editor.*

![The window opened at four. The practice file now contains two. Review is available.](../../../assets/illustrations/visitor-approval/review-reread-start.png)

**Sara.** When we opened the window. That was before I changed it.

**Sammy.** Exactly. We've put a second read behind that Review button. When you press it, the computer can look at the same request again.

**Sara.** So it can compare what I was looking at with what's in the file now.

## 1:14–1:43 · A different reply

*Switch @image1 to the warning under the buttons.*

![The labels still show four and five, but the reply asks for a review of the changed quantity and no actions remain available.](../../../assets/illustrations/visitor-approval/review-reread-result.png)

**Sara.** Quantity changed. Review the slip. Why hasn't the four changed to two?

**Sammy.** We kept the number you actually saw when you started. In this example you close the window and open it again to see the new one.

## 1:43–2:07 · Open it again

*Sara points to the two in her editor.*

**Sara.** And if I'd gone ahead with five, I could have missed the two completely.

**Sammy.** Exactly. That's why we ask the question before we get a new copy ready.

[Work through the example](../../../start/visitor-approval-c/06-review-reread.md) · [Previous episode](769-review-open.md) · [Next episode](771-review-again.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see 59.00, check whether division happened before conversion to double.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-approval-c/06-review-reread.md) on screen.*

**Sammy** “Here’s a question for the next step. Can we show another decimal place?”
-->
