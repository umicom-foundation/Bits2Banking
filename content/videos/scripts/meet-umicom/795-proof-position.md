<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/795-proof-position.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 795 · Do both checks run after a mismatch?

[Step 7 · Check a sorted result](../../../start/visitor-verify-c/07-proof-position.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, do both checks run after a mismatch?”

**Sammy** “The call that checks order is independent of the count loop. Both results are available for diagnosis.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
               frequency(output, m, input[i]);
    int sorted = ordered(output, m);
    printf("Ordered %d, same values %d\n", sorted, same);
~~~

**Islam** “Can I tell whether the result has two different problems?”

**Sammy** “The order check runs in its own statement after the count comparisons. Read the two printed answers separately. A failure in one doesn’t hide a failure in the other.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the original output to start with 10, 5, 10. Keep the remaining four entries.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Islam** “The first pair decreases and 1 is missing. Both flags are zero.”

*Next question on @image1 · How much work does this check do?*

*Leave the [written exercise](../../../start/visitor-verify-c/07-proof-position.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/07-proof-position.md) · [Previous episode](794-proof-first.md) · [Next episode](796-proof-mode.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is a different order a mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is a different order a mistake?

**Episode 795** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two explicit comparison rules on the same input and explain the different answers.

## 0:00–0:36 · Two jobs for the same file

*Islam (@image3) is sorting three practice orders at the Umicom office. Sammy (@image2) hands her a second copy.*

**Islam.** Sammy, I've put Dana first in my copy. Do you want me to put her back in the middle?

**Sammy.** What are you using that copy for?

**Islam.** I want to look up the orders at the desk. And then I want to check the printed sheets against the original, line by line.

**Sammy.** Ah. That's two different jobs.

## 0:36–1:12 · Find the highlighted request

*Zoom to @image1. Islam follows the highlighted reference across the screen.*

![The moved file has the same requests. R-0042 moved from first place to second.](../../../assets/illustrations/visitor-verify/proof-position-start.png)

**Sammy.** If somebody brings in that first slip on the left, can you still find it on your list?

**Islam.** Yes. It's second on mine. Same name, same number of badges.

**Sammy.** But if you hold the two printed sheets together and read straight across the top?

**Islam.** I'd be comparing Sam with Dana.

## 1:12–1:37 · Two answers from one run

*Switch @image1 to PowerShell and pause between the first two messages.*

![The moved copy passes the first comparison but puts R-0042 second. The morning file passes both.](../../../assets/illustrations/visitor-verify/proof-position-result.png)

**Islam.** Contents match. And the next message tells me which reference moved.

**Sammy.** That's right. Now try the original order.

**Islam.** Both checks agree. So for the printed sheets I'll use this one.

## 1:37–2:02 · Give the caller a choice

*Islam slides the desk copy back to Sammy.*

**Islam.** Can I tell your program which job I'm doing when I start it?

**Sammy.** Yes. Let's give you an extra word you can put in the command when the positions don't matter.

[Work through the example](../../../start/visitor-verify-c/07-proof-position.md) · [Previous episode](794-proof-first.md) · [Next episode](796-proof-mode.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put a tick beside each adjacent pair that is in order. Then match every occurrence in the original sequence with one in the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/07-proof-position.md) on screen.*

**Sammy** “Here’s a question for the next step. How much work does this check do?”
-->
