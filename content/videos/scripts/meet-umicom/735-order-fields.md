<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/735-order-fields.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 735 · What does the counter measure?

[Step 3 · Compare arrays element by element](../../../start/visitor-compare-c/03-order-fields.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what does the counter measure?”

**Sammy** “The counter is the number of matching elements so far. It also names the next position to inspect.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
~~~

**Sara** “Does the counter include the first pair that doesn’t match?”

**Sammy** “Only equality advances the counter. When the very first pair differs, no increment has occurred. That leaves the counter pointing at the position we need to report.”

## 1:00–1:40 · Work through the example

**Sammy** “Put 33 at the start of b. Predict the counter when the loop stops.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Sara** “No pair matched. Index 0 is reported.”

*Next question on @image1 · How does the loop avoid reading past the end?*

*Leave the [written exercise](../../../start/visitor-compare-c/03-order-fields.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/03-order-fields.md) · [Previous episode](734-paired-rows.md) · [Next episode](736-moved-slip-details.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the spelling and the quantity both change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the spelling and the quantity both change?

**Episode 735** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare matching requests field by field and report changes to both fields when necessary.

## 0:00–0:40 · Read it aloud

*Sara (@image5) brings two slips to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, these two names sound exactly the same when I read them out.

**Sammy.** Would you spell the surname on the first one for me?

**Sara.** L, E, E.

**Sammy.** And the second?

**Sara.** L, I. Oh, I'd never have picked that up on the phone.

**Sammy.** Check the number on each slip. Are we looking at the same request?

**Sara.** Yes. They both end in forty-two.

## 0:40–1:13 · Look at two details

*Zoom to @image1. Move from the spelling to the quantity on each side.*

![R-0042 changes from Sam Lee to Sam Li while both quantities are one.](../../../assets/illustrations/visitor-compare/order-fields-start.png)

**Sammy.** Now we've got two questions. Has the spelling changed? And has the quantity changed?

**Sara.** Yes to the first one. No to the second.

**Sammy.** Suppose I see the spelling change and I stop reading. What would I miss if you'd also asked for a second badge?

**Sara.** You'd still send me one.

## 1:13–1:43 · Give both answers

*Switch @image1 to the report. Point to the two independent lines.*

![The display shows the two spellings and confirms one copy in each file.](../../../assets/illustrations/visitor-compare/order-fields-result.png)

**Sammy.** That's why I wrote two separate checks in the program. I want an answer to that second question every time.

**Sara.** And when both details change, I'll get both answers on the screen?

**Sammy.** Exactly. Try changing the last quantity to two and keep the new spelling.

## 1:43–2:07 · Who can settle it?

*Sara takes out the original slip.*

**Sara.** Which spelling do we put on the badge?

**Sammy.** The program can't tell us that. Let's check the slip and ask the person who'll be wearing it.

[Work through the example](../../../start/visitor-compare-c/03-order-fields.md) · [Previous episode](734-paired-rows.md) · [Next episode](736-moved-slip-details.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the program reports equality, check whether it compares every position or just the totals.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/03-order-fields.md) on screen.*

**Sammy** “Here’s a question for the next step. How does the loop avoid reading past the end?”
-->
