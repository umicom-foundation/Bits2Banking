<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/793-proof-extra.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 793 · Could an extra value go unnoticed?

[Step 5 · Check a sorted result](../../../start/visitor-verify-c/05-proof-extra.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, could an extra value go unnoticed?”

**Sammy** “Checking the lengths first rules out extra elements that do not occur in the input.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t m = sizeof output / sizeof output[0];
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
~~~

**Adam** “Why check the lengths before checking individual values?”

**Sammy** “If one array contains an extra element it cannot be a rearrangement of the other. The length comparison catches that case before any frequency scan is needed.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the output and append another 500 to it.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Adam** “Order holds. The unequal lengths make same false immediately.”

*Next question on @image1 · When can the count comparisons stop?*

*Leave the [written exercise](../../../start/visitor-verify-c/05-proof-extra.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/05-proof-extra.md) · [Previous episode](792-proof-totals.md) · [Next episode](794-proof-first.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What can you miss after ticking every box?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What can you miss after ticking every box?

**Episode 793** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Scan from the file back to the paper orders to identify an unexpected reference.

## 0:00–0:38 · A fourth request

*Adam (@image4) puts a tick beside the last paper slip at the Umicom office. Sammy (@image2) watches.*

**Adam.** All done, Sammy. Every order on my sheet is in the file.

**Sammy.** Good. What about the order that came in after I printed your sheet?

**Adam.** Which order?

**Sammy.** Exactly. If you only look up the numbers on your sheet, how are you going to find a number that isn't on it?

**Adam.** Give me the file. I'll start from that end this time.

## 0:38–1:11 · Reverse the search

*Zoom to @image1. Adam reads the references in the later file, one at a time.*

![R-0801 appears in the later file, with no matching number on the morning slips.](../../../assets/illustrations/visitor-verify/proof-extra-start.png)

**Sammy.** Let's practise with the later list. Read the first number and find it on paper.

**Adam.** Found it. Second one ends in zero eight zero one. I haven't got that one. Who's that?

**Sammy.** Nura. Keep going.

**Adam.** Last one's on my sheet. So I've got one extra.

## 1:11–1:34 · Which line?

*Switch @image1 to PowerShell. Pause over the number four.*

![R-0801 appears on line four. One reference has no corresponding morning slip.](../../../assets/illustrations/visitor-verify/proof-extra-result.png)

**Adam.** Why line four? It's only the second order.

**Sammy.** How many lines did the first order take?

**Adam.** Three. Of course. The next reference is on line four.

## 1:34–2:09 · Check both ways

*Sammy puts the two sheets side by side.*

**Sammy.** Did you notice that Dana was missing when you did it this way?

**Adam.** No. I never got to ask about her.

**Sammy.** That's why it pays to walk through both lists.

**Adam.** I'll draw a second column on my sheet then. One for missing orders and one for the extras.

[Work through the example](../../../start/visitor-verify-c/05-proof-extra.md) · [Previous episode](792-proof-totals.md) · [Next episode](794-proof-first.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The two checks answer separate questions. An ordered result can still lose a value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/05-proof-extra.md) on screen.*

**Sammy** “Here’s a question for the next step. When can the count comparisons stop?”
-->
