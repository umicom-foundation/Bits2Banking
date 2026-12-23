<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/659-check-pages.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 659 · How do we convert a local index to an array position?

[Step 7 · Print part of an array](../../../start/visitor-pages-c/07-check-pages.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we convert a local index to an array position?”

**Sammy** “The local counter starts at zero. Adding the offset places it in the original array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
}
~~~

**Islam** “Where does the one in the second iteration come from?”

**Sammy** “The loop counter starts at zero for each slice. To find the position in the original array, add that local counter to the starting index once.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the second iteration from start 3.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Islam** “The local index is 1 and the array index is 4.”

*Next question on @image1 · How can I print every item once?*

*Leave the [written exercise](../../../start/visitor-pages-c/07-check-pages.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/07-check-pages.md) · [Previous episode](658-page-ticket.md) · [Next episode](660-browse-pages.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we check every page without reading every name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check every page without reading every name?

**Episode 659** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Walk the pages of a small list, verify each position in order and check both ends on the return trip.

## 0:00–0:38 · A pencil and an empty sheet

*Sammy (@image2) is drawing page boundaries in his notebook. Islam (@image3) stops at his desk.*

**Islam.** You’ve been going backwards and forwards through those pages all morning. How many more have you got to check?

**Sammy.** I want to try every list length from zero to ten. And I’d like to try five different page sizes.

**Islam.** Give me some of them. I’ll help you.

**Sammy.** Let me show you what I’d like the computer to check for both of us.

## 0:38–1:09 · Look for a missing position

*Zoom to @image1. Point to the middle row on each side.*

![The next start should equal the number of rows already visited. A repeated row or a gap breaks the sequence.](../../../assets/illustrations/visitor-pages/check-pages-start.png)

**Sammy.** If we’ve already seen two people, which position should the next page start at?

**Islam.** Two. You started counting at zero.

**Sammy.** On the right it starts at three. Do you need to know anybody’s name to tell me there’s a problem?

**Islam.** No. You’ve missed the person at two.

## 1:09–1:42 · Check in both directions

*Switch @image1 to the expected PowerShell report.*

![Expected output reports 55 arrangements in agreement and a separate refusal for a zero page size.](../../../assets/illustrations/visitor-pages/check-pages-result.png)

**Sammy.** We’ll check that join between every pair of pages. When we reach the end we’ll go back to the beginning as well.

**Islam.** Where did fifty-five come from? Ten times five is fifty.

**Sammy.** What about the morning before the first visitor gets here?

**Islam.** Of course. Zero. That gives you eleven different totals.

## 1:42–2:19 · Try one by hand

*Islam writes seven names and groups them in threes.*

**Islam.** Let me check this one myself. Zero, three, six. Back to three, then zero.

**Sammy.** Good. Even when the program does the counting, it’s worth knowing what a correct answer looks like. If it reports a problem, take the total and the width it gives you and do exactly what you just did.

[Work through the example](../../../start/visitor-pages-c/07-check-pages.md) · [Previous episode](658-page-ticket.md) · [Next episode](660-browse-pages.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Number the seven elements from zero and draw a bracket starting at index 3. Include exactly three positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/07-check-pages.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I print every item once?”
-->
