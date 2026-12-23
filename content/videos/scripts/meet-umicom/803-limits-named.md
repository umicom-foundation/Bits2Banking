<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/803-limits-named.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 803 · What is the smallest useful boundary case?

[Step 7 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/07-limits-named.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what is the smallest useful boundary case?”

**Sammy** “A single element is both first and last. A loop skipping the last element never visits it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof a / sizeof a[0];
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
~~~

**Islam** “Would an array with just one item tell us anything new?”

**Sammy** “The first position and the last position are now the same. A condition that skips the last comparison would skip this entire search. Test it with the key that is actually there.”

## 1:00–1:40 · Work through the example

**Sammy** “Pass length 1 for the first call. Compare both loop conditions for this call.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Islam** “The original loop finds 20. The shortened loop never enters.”

*Next question on @image1 · Why negate the last flag?*

*Leave the [written exercise](../../../start/visitor-repair-c/07-limits-named.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/07-limits-named.md) · [Previous episode](802-limits-pairs.md) · [Next episode](804-limits-sweep.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the program be right when a test fails?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the program be right when a test fails?

**Episode 803** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use names and actual values to turn an unexplained failure count into an actionable report.

## 0:00–0:32 · A familiar complaint

*Islam (@image3) opens a report beside Sammy (@image2) at the Umicom office.*

**Islam.** Sammy, our limit’s gone wrong again. Someone’s asked for six badges and we’ve got another failure.

**Sammy.** Let’s have a look. What did we call that particular check?

**Islam.** First total above limit.

**Sammy.** Good. Keep that in mind. I’ve got two versions of the report here. Which would you send me?

## 0:32–1:08 · A useful description

*Show both versions on @image1. Let Islam cover the detailed one.*

![One report only says one failure. The other names the first total above the limit and includes the actual answer.](../../../assets/illustrations/visitor-repair/limits-named-start.png)

**Islam.** If I send you the one on the left you’ll ring me straight back. All it says is one failure.

**Sammy.** That’s right. With the other one, I can see what we asked for and the answer we thought we’d get.

**Islam.** Hang on a minute. Look at what we thought we’d get.

## 1:08–1:44 · Find the mistake

*Zoom @image1 to the named failure. Point to Quantity, Expected and Received in order.*

![The first total above the limit is six. The mistaken prediction is one. The function correctly returns zero.](../../../assets/illustrations/visitor-repair/limits-named-result.png)

**Sammy.** Read it aloud, please.

**Islam.** Six badges. Expected one, received zero. We’ve asked the test to expect an acceptance. Six is over the limit. The program was right to refuse.

**Sammy.** So which part will you correct?

**Islam.** The prediction for six. I’ll change the one to zero and leave the function alone.

## 1:44–2:09 · Check against the notice

*Sammy points back to the printed rule.*

**Sammy.** Why is it all right to change the prediction today?

**Islam.** Because I can show you the rule that proves my prediction was wrong. Yesterday it was the other way round.

[Work through the example](../../../start/visitor-repair-c/07-limits-named.md) · [Previous episode](802-limits-pairs.md) · [Next episode](804-limits-sweep.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Place a mark above index 6. The last element is 50. Consider what happens if the loop stops just before it reaches that mark.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/07-limits-named.md) on screen.*

**Sammy** “Here’s a question for the next step. Why negate the last flag?”
-->
