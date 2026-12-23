<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/733-compare-top-slips.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 733 · Will a total detect a change of order?

[Step 1 · Compare arrays element by element](../../../start/visitor-compare-c/01-compare-top-slips.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, will a total detect a change of order?”

**Sammy** “Write the two arrays one above the other. Compare the first column, then the second. Stop at the first difference.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int a[] = {72, 73, 33};
    int b[] = {72, 33, 73};
    size_t m = sizeof a / sizeof a[0];
~~~

**Islam** “Why do I need to compare each column if the sums agree?”

**Sammy** “The same three scores can appear in a different order. Adding them loses that information. Place the rows underneath one another and read down each column until a pair differs.”

## 1:00–1:40 · Work through the example

**Sammy** “Add both rows on paper. Circle the first differing pair.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Islam** “Both totals are 178. The second entries differ.”

*Next question on @image1 · Why pass two lengths?*

*Leave the [written exercise](../../../start/visitor-compare-c/01-compare-top-slips.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/01-compare-top-slips.md) · [Previous episode](732-slip-counter.md) · [Next episode](734-paired-rows.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did somebody order three more badges?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did somebody order three more badges?

**Episode 733** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Expose a misleading comparison between two different orders for the same name.

## 0:00–0:34 · The top of the page

*Islam (@image3) opens two lists at the Umicom office desk. Sammy (@image2) is working beside her.*

**Islam.** Sammy, can you check my figures? I think Sam Lee asked for another three badges.

**Sammy.** How did you work that out?

**Islam.** Look. One on the first list, four on the second. Same name, same place.

**Sammy.** Let me borrow your pen. Just hold it across the top of those two requests for me.

## 0:34–1:12 · Uncover the numbers

*Zoom to @image1. Islam lifts the pen to reveal the references.*

![One copy belongs to R-0042. Four copies belong to R-0137. The names alone suggest a misleading match.](../../../assets/illustrations/visitor-compare/compare-top-slips-start.png)

**Sammy.** I agree with everything you just said. Now move the pen. What's written above the first Sam Lee?

**Islam.** R, dash, zero zero four two.

**Sammy.** And the other one?

**Islam.** Oh, that's a completely different number. Well, they could have made this a bit easier for us!

**Sammy.** They have. They've given us a number on each slip. We just have to use it.

## 1:12–1:34 · Stop before subtracting

*Switch @image1 to the two printed rows and the message below.*

![Both first entries are named Sam Lee, but their different references stop the comparison.](../../../assets/illustrations/visitor-compare/compare-top-slips-result.png)

**Islam.** So that's why the program stops before it works out a difference.

**Sammy.** Exactly. We'd be taking one person's order away from somebody else's.

**Islam.** And the arithmetic would still look right.

## 1:34–2:01 · One question to take away

*Sammy points to the second reference.*

**Sammy.** Let's leave that four where it is. Can you find that very same reference on the other page?

**Islam.** Yes. Right down at the bottom. Now I know which two numbers to compare.

[Work through the example](../../../start/visitor-compare-c/01-compare-top-slips.md) · [Previous episode](732-slip-counter.md) · [Next episode](734-paired-rows.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Addition loses the order of its inputs. Comparing positions preserves it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/01-compare-top-slips.md) on screen.*

**Sammy** “Here’s a question for the next step. Why pass two lengths?”
-->
