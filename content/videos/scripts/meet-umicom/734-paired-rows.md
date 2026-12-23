<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/734-paired-rows.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 734 · Why pass two lengths?

[Step 2 · Compare arrays element by element](../../../start/visitor-compare-c/02-paired-rows.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why pass two lengths?”

**Sammy** “A pointer to the first element gives no count. Each array can end at a different position.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void compare(const int *a, size_t m, const int *b, size_t n)
{
~~~

**Adam** “Can the function work out each length from its pointer?”

**Sammy** “Each pointer locates the first integer. It carries no count of the elements available. The caller measures each array where it was declared and passes each count with its pointer.”

## 1:00–1:40 · Work through the example

**Sammy** “Match a, m, b and n with their arguments at the call.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Adam** “Each pointer has its own element count.”

*Next question on @image1 · What does the counter measure?*

*Leave the [written exercise](../../../start/visitor-compare-c/02-paired-rows.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/02-paired-rows.md) · [Previous episode](733-compare-top-slips.md) · [Next episode](735-order-fields.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why do we need two row numbers?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do we need two row numbers?

**Episode 734** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two independent searches to locate the original and the revised request.

## 0:00–0:32 · A finger on each page

*Adam (@image4) pins two pages down at the Umicom office desk. Sammy (@image2) hands him a slip.*

**Adam.** Sammy, don't move those. I've just found it.

**Sammy.** What have you found?

**Adam.** The number ending in one three seven. I've got a finger on each one.

**Sammy.** I was going to ask you why you needed both hands. You've just answered a question about our C program.

**Adam.** What question?

## 0:32–1:07 · Keep both positions

*Zoom to @image1. Adam follows the lower highlight to the top of the other column.*

![R-0137 is last in the morning and first in the later file.](../../../assets/illustrations/visitor-compare/paired-rows-start.png)

**Sammy.** Why do we need two places to store a position if we're looking for one number?

**Adam.** Well, this finger's at the bottom and the other one's at the top.

**Sammy.** Exactly. The computer finds the position in the first list and keeps it. Then it looks through the second list and keeps that position as well.

## 1:07–1:36 · Read under each finger

*Switch @image1 to the two quantities in PowerShell.*

![R-0137 goes from three copies on row two to four on row zero.](../../../assets/illustrations/visitor-compare/paired-rows-result.png)

**Adam.** Three on my left and four on my right.

**Sammy.** So how many extra badges are on that particular request?

**Adam.** One. The first time I looked I thought it was three.

**Sammy.** An easy mistake to make when both pages start with the same name.

## 1:36–2:03 · A missing partner

*Sammy hands Adam Dana’s slip.*

**Sammy.** Try this one. Where would you put your right hand this time?

**Adam.** There's nowhere to put it. I can't see Dana's number.

**Sammy.** Good. So we can't compare two quantities for that request.

[Work through the example](../../../start/visitor-compare-c/02-paired-rows.md) · [Previous episode](733-compare-top-slips.md) · [Next episode](735-order-fields.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first pair is equal. The next pair is 73 and 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/02-paired-rows.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the counter measure?”
-->
