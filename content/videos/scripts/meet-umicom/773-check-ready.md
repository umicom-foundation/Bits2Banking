<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/773-check-ready.md

PURPOSE:
Demonstrate check_mean.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 773 · How can one function return a status and a value?

[Step 1 · Test a mean with known answers](../../../start/visitor-tests-c/01-check-ready.md) · [Program and commands](../../../start/visitor-tests-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_mean/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how can one function return a status and a value?”

**Sammy** “Read the three checks from left to right. Each check has a result from the function and a condition that must also hold.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_mean/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static int mean(const int a[], size_t n, double *out)
{
~~~

**Islam** “Which answer should the caller read first?”

**Sammy** “Check the integer status first. On success, the function has written the mean through the pointer. On failure, a number left in that location may belong to a previous call.”

## 1:00–1:40 · Work through the example

**Sammy** “Find both outputs and mark their types.”

*On @image1, record the function status beside the output value for each call. Keep the previous value visible when the empty input is rejected.*

## 1:40–2:10 · Check the answer

**Islam** “The status is an int. The average is a double.”

*Next question on @image1 · What does an empty input mean?*

*Leave the [written exercise](../../../start/visitor-tests-c/01-check-ready.md) on screen.*

[Work through the example](../../../start/visitor-tests-c/01-check-ready.md) · [Previous episode](772-window-proof.md) · [Next episode](774-check-failure.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we check the rule without opening the window?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check the rule without opening the window?

**Episode 773** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare one decision with an answer worked out on paper.

## 0:00–0:34 · One more time

*At the Umicom office, Islam (@image3) pulls up a chair as Sammy (@image2) reaches for the mouse.*

**Islam.** Sammy, how many times have you opened that window this morning?

**Sammy.** I've lost count. I make one small change and then I go looking for Sam's order all over again.

**Islam.** Why don't you leave the window open?

**Sammy.** I'd still have to fill it in. What am I actually trying to find out?

## 0:34–1:08 · An answer on paper

*Zoom to @image1. Cover the prediction on the right with a hand.*

![The note and current list both show three copies. Five is a new request.](../../../assets/illustrations/visitor-tests/check-ready-start.png)

**Islam.** Whether you can prepare a draft. You took the order for three. I've got three on the list. He rang back for five.

**Sammy.** So what answer would you give me?

**Islam.** Go ahead and prepare it.

**Sammy.** Write that down. Now we've got something to compare the answer with.

## 1:08–1:41 · One call

*Switch @image1 to the two lines above PASS. Trace the lines in order.*

![Expected and actual both read Draft ready. The unchanged slip check passes.](../../../assets/illustrations/visitor-tests/check-ready-result.png)

**Sammy.** The window calls a C function to make that decision. I can call the very same function from a little program and give it those figures.

**Islam.** And you've put my answer on the first line.

**Sammy.** That's right. The second line tells you what the function decided.

## 1:41–2:11 · A question left open

*Return to the desk. Islam holds up two slips with the same name.*

**Islam.** They agree. Can I print the badges?

**Sammy.** Hang on. We've checked one decision. Which Sam did we give the five to?

**Islam.** Oh, I see. I'd better keep both slips.

**Sammy.** Please do. That's a question for another unit test.

[Work through the example](../../../start/visitor-tests-c/01-check-ready.md) · [Previous episode](772-window-proof.md) · [Next episode](774-check-failure.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The return value tells us whether an average exists. The pointer gives the function a place to store it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-tests-c/01-check-ready.md) on screen.*

**Sammy** “Here’s a question for the next step. What does an empty input mean?”
-->
