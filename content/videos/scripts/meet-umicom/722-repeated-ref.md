<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/722-repeated-ref.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 722 · What does a positive result mean?

[Step 6 · Keep the original index when sorting](../../../start/visitor-reference-c/06-repeated-ref.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what does a positive result mean?”

**Sammy** “A positive result places the first argument after the second. The library only needs the sign.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (a->score < b->score) return -1;
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
~~~

**Sara** “Do we need to return the difference between the scores?”

**Sammy** “Only the sign of the comparison result matters. A positive result orders the first row after the second. Comparing the integers directly also avoids overflow from subtracting large scores.”

## 1:00–1:40 · Work through the example

**Sammy** “Reverse the two scores in the comparison by hand. Trace the first two if statements.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Sara** “72 follows 33. The second if returns 1.”

*Next question on @image1 · What happens when scores tie?*

*Leave the [written exercise](../../../start/visitor-reference-c/06-repeated-ref.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/06-repeated-ref.md) · [Previous episode](721-find-after-move.md) · [Next episode](723-check-register.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if both slips say R-0137?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if both slips say R-0137?

**Episode 722** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Withhold an answer when an exact reference occurs more than once.

## 0:00–0:30 · A second slip

*Adam (@image4) brings Sammy (@image2) two print requests in the Umicom office.*

**Adam.** Sammy, I've got the reference. Can I start printing?

**Sammy.** Sure. Which request have you got?

**Adam.** R, dash, zero one three seven. It's the first one.

**Sammy.** Have a look at the one underneath Dana.

**Adam.** Oh. That's mine as well. Except it says three copies.

## 0:30–1:09 · Which one is wrong?

*Zoom to @image1. Cover the references on the right, then uncover them.*

![The first list has two Sam Lees with different references. The second list uses R-0137 for both requests.](../../../assets/illustrations/visitor-reference/repeated-ref-start.png)

**Sammy.** Look over here first. Two people with the same name. Is that a problem?

**Adam.** No. We've got different numbers on those slips.

**Sammy.** Now look at this list. Somebody has put the same number on both. How do you know which customer has the right slip?

**Adam.** I'd check who ordered three.

**Sammy.** And if they'd both ordered three?

**Adam.** Fair enough. I can't tell.

## 1:09–1:39 · Let the search finish

*Switch @image1 to the warning. Hold before the second line.*

![The program reports the repeated reference and does not open an order.](../../../assets/illustrations/visitor-reference/repeated-ref-result.png)

**Sammy.** When the computer finds that first number, it remembers the position. It carries on looking. Can you see why?

**Adam.** If it stopped there, it would never see this other one.

**Sammy.** Exactly. As soon as we see a second match, we know the reference won't do.

## 1:39–2:02 · Keep the evidence

*Adam clips the two slips together.*

**Adam.** I'll ask the desk to check the original requests.

**Sammy.** Good. Keep both of those. We'll need them to work out where the number got copied.

[Work through the example](../../../start/visitor-reference-c/06-repeated-ref.md) · [Previous episode](721-find-after-move.md) · [Next episode](723-check-register.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the indices appear as 0, 1, 2, check whether you printed the loop counter.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/06-repeated-ref.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens when scores tie?”
-->
