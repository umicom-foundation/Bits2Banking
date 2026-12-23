<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/774-check-failure.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 774 · What does an empty input mean?

[Step 2 · Test a mean with known answers](../../../start/visitor-tests-c/02-check-failure.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what does an empty input mean?”

**Sammy** “Dividing by zero is invalid here. The function refuses the request before reading the array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    if (n == 0) return 0;
    double sum = 0;
~~~

**Adam** “Does an empty input have a mean of zero?”

**Sammy** “There are no values to average. The function reports failure before division. That leaves the output untouched, which is different from successfully computing a numerical zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the branch when n equals zero. Identify the first statement skipped.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Adam** “The function returns zero without assigning a new value through out.”

*Next question on @image1 · Where does the expected result come from?*

*Leave the [written exercise](../../../start/visitor-tests-c/02-check-failure.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/02-check-failure.md) · [Previous episode](773-check-ready.md) · [Next episode](775-check-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does this say FAIL when the program is right?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does this say FAIL when the program is right?

**Episode 774** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a wrong prediction from a wrong result and inspect the exit status.

## 0:00–0:31 · The phone rings twice

*In the Umicom office, Sara (@image5) brings Sammy (@image2) a message.*

**Sara.** Sam's rung again. He needs five badges.

**Sammy.** I thought Islam had already changed it. Would you have a look for me?

**Sara.** Yes, he's got five. Shall I just put the message with the order?

**Sammy.** Do that. And have a look at the check I wrote yesterday.

## 0:31–1:05 · Yesterday's answer

*Zoom to @image1. Follow the two rows from the left panel to the right.*

![Yesterday the list said three. Today the file and request both say five.](../../../assets/illustrations/visitor-tests/check-failure-start.png)

**Sammy.** Yesterday there were three. I expected the program to give me a draft for five. What have I forgotten to change here?

**Sara.** Your answer. Today, preparing a second draft would be a waste of time.

**Sammy.** Let's leave my prediction alone for a minute and see what happens.

## 1:05–1:36 · Read past the verdict

*Switch @image1 to PowerShell. Pause on the first two lines and then point to the status.*

![The function reports that five is already set. PowerShell shows an example failure status of one.](../../../assets/illustrations/visitor-tests/check-failure-result.png)

**Sara.** It says FAIL. Did we break something?

**Sammy.** Read me the answer the function gave.

**Sara.** Already at the requested quantity. Well, that's right.

**Sammy.** Exactly. That one at the bottom tells us the check found a disagreement. It can't tell us who's right.

## 1:36–2:04 · Correct the prediction

*Sara crosses out the old prediction on paper.*

**Sara.** If I simply copy whatever the program says, it'll always agree.

**Sammy.** Which is why you checked the order first. Now correct the prediction, save, compile and run again.

**Sara.** And this time I want a zero.

[Work through the example](../../../start/visitor-tests-c/02-check-failure.md) · [Previous episode](773-check-ready.md) · [Next episode](775-check-draft.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three cases cover a fraction, a single value and no values at all.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/02-check-failure.md) on screen.*

**Sammy** “Here’s a question for the next step. Where does the expected result come from?”
-->
