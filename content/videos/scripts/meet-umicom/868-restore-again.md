<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/868-restore-again.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 868 · Can a fourth line slip through?

[Step 8 · Validate complete lines before storing scores](../../../start/visitor-restore-c/08-restore-again.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can a fourth line slip through?”

**Sammy** “One more read checks for trailing data. Only a clean end allows the three assignments to the destination.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (fgetc(in) != EOF || ferror(in)) return 0;
    for (size_t i = 0; i < 3; ++i) out[i] = next[i];
~~~

**Adam** “What if all three scores were correct before the extra line?”

**Sammy** “There’s one last read before the copy. A further byte means the input contains more than the agreed three lines. Even a blank fourth line supplies a byte and prevents the copy.”

## 1:00–1:40 · Work through the example

**Sammy** “Append a fourth line containing 72 and a newline. Compare with the original input.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Adam** “The extra line prevents the copy. The original three lines load together.”

**Sammy** “If even the last pair of digits is refused, check for the required final newline.”

*Leave the [written exercise](../../../start/visitor-restore-c/08-restore-again.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/08-restore-again.md) · [Previous episode](867-restore-end.md) · [Next episode](869-desk-begin.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why run the broken file again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why run the broken file again?

**Episode 868** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a failed sample, compare a corrected copy and verify that the original still fails.

## 0:00–0:37 · An unexpected request

*Sara (@image5) lays the original receipt beside Sammy’s (@image2) keyboard at the Umicom office.*

**Sara.** Dana says she asked for two. I found a six in the file, made a separate copy and put two in it. Can I put the first one away now?

**Sammy.** In a moment. Would you open the one with six again?

**Sara.** But I’ve just told you what’s wrong with it.

**Sammy.** Exactly. Let’s see if the program agrees with you.

## 0:37–1:18 · Keep the two copies

*Zoom to @image1. Sara points to the quantity on each side.*

![The left receipt asks for six badges. The corrected copy asks for two.](../../../assets/illustrations/visitor-restore/restore-again-start.png)

**Sammy.** What should happen with the six?

**Sara.** We only allow five. It should leave Jo alone.

**Sammy.** And with the two?

**Sara.** It should open Dana’s receipt. The row count stays at one, but the name changes.

**Sammy.** Good. Now imagine I’ve got the message to go away by allowing any quantity at all.

**Sara.** Oh. My corrected file would still pass.

## 1:18–1:51 · Compare all three attempts

*Show @image1. Read the first and last results together before revealing the bottom line.*

![The original fails twice. The corrected file replaces Jo with Dana. No decision or row disagrees with the prediction.](../../../assets/illustrations/visitor-restore/restore-again-result.png)

**Sara.** I see why you asked for the original again. It still has to turn down the six.

**Sammy.** Exactly. You predicted two refusals and one acceptance. How many unexpected results have you got?

**Sara.** None. That’s why it says zero at the bottom.

## 1:51–2:14 · One last question

*Sammy points to the paper receipt.*

**Sammy.** Would a three get past the quantity rule?

**Sara.** Yes, but Dana asked for two. I’d still need to compare it with her slip.

**Sammy.** Keep that slip. It’s doing a very important job.

[Work through the example](../../../start/visitor-restore-c/08-restore-again.md) · [Previous episode](867-restore-end.md) · [Opening series](index.md)

[Next episode · What is the first argument?](869-desk-begin.md)


-->
<!-- Teach argument handling with the same three numbers used in the average program. The earlier exercise remains in source for comparison.
[Next episode · Do I have to compile it every morning?](869-desk-begin.md)
-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “With complete input the three values move together. With an incomplete line the receiving row remains unchanged.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/08-restore-again.md) on screen.*
-->
