<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/723-check-register.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 723 · What happens when scores tie?

[Step 7 · Keep the original index when sorting](../../../start/visitor-reference-c/07-check-register.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what happens when scores tie?”

**Sammy** “If both tests fail the scores are equal. The saved indices then determine the order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
}
~~~

**Islam** “Will equal scores automatically stay in their original order?”

**Sammy** “The library doesn’t promise that. When the scores are equal, compare the saved indices. Each comparison gives zero or one, so the difference supplies an explicit order for the tie.”

## 1:00–1:40 · Work through the example

**Sammy** “Change 73 to 72. Evaluate the final subtraction for indices 0 and 1.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Islam** “Zero minus one is negative. The two 72s appear in original order.”

*Next question on @image1 · Can I recover the original sequence?*

*Leave the [written exercise](../../../start/visitor-reference-c/07-check-register.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/07-check-register.md) · [Previous episode](722-repeated-ref.md) · [Next episode](724-ask-reference.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does finding Dana mean the list is ready?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does finding Dana mean the list is ready?

**Episode 723** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the result of one lookup with a whole-register uniqueness check.

## 0:00–0:28 · One right answer

*Sara (@image5) finds a receipt in the Umicom office. Sammy (@image2) places two more beside it.*

**Sara.** Hey Sammy, I found Dana's order. It came up straight away.

**Sammy.** Good. Would you let everybody start printing from that list?

**Sara.** Well, the number worked. What have you done?

**Sammy.** I didn't touch Dana's order. Have a look at the other two.

## 0:28–1:08 · Look beyond the middle

*Zoom to @image1. Start with the middle reference and trace the outside pair.*

![R-0780 occurs once on the list containing two copies of R-0137. A whole-list check catches the repeat.](../../../assets/illustrations/visitor-reference/check-register-start.png)

**Sara.** Those two have the same number. How did the program miss that?

**Sammy.** Which number did you give it?

**Sara.** Dana's. Oh, of course. It was looking for another copy of Dana's number.

**Sammy.** That's right. We've got a different job now. Take the first number and compare it with every number below it.

**Sara.** And when I move down to Dana, I've only got one left to check.

## 1:08–1:34 · Three different lists

*Switch @image1 to the report. Point to the original, then to the two altered copies.*

![Dana is found on row one. The complete original passes. The repeated and malformed copies need checking.](../../../assets/illustrations/visitor-reference/check-register-result.png)

**Sammy.** This first list is fine. What's wrong with the second?

**Sara.** A repeat. What happened on the third one?

**Sammy.** I changed a letter. Even if nobody else has that number, it doesn't fit the pattern on our slips.

## 1:34–2:09 · One question each

*Sara separates the two altered lists.*

**Sara.** So I check the whole list before I hand it out.

**Sammy.** Exactly. Then a person at the desk can ask for one particular order.

**Sara.** I'll put the original back in the tray. These two can stay here until we find out where the mistakes came from.

[Work through the example](../../../start/visitor-reference-c/07-check-register.md) · [Previous episode](722-repeated-ref.md) · [Next episode](724-ask-reference.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write 72 over 0, 73 over 1 and 33 over 2. Rearrange the columns in increasing order of the top number. Keep both numbers in each column together.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/07-check-register.md) on screen.*

**Sammy** “Here’s a question for the next step. Can I recover the original sequence?”
-->
