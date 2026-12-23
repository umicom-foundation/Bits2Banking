<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/794-proof-first.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 794 · When can the count comparisons stop?

[Step 6 · Check a sorted result](../../../start/visitor-verify-c/06-proof-first.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, when can the count comparisons stop?”

**Sammy** “Once a mismatch is known, further comparisons cannot make the arrays equivalent.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
        same = frequency(input, n, input[i]) ==
~~~

**Sara** “Do I need to keep looking once I’ve found a wrong count?”

**Sammy** “One mismatch already disproves the claim. Look at the loop condition again. A false result prevents another pair of full scans on the next iteration.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the output and replace 20 with 10 in it. Trace the first input key.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Sara** “The first key is 20. Its frequency falls from one to zero.”

*Next question on @image1 · Do both checks run after a mismatch?*

*Leave the [written exercise](../../../start/visitor-verify-c/06-proof-first.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/06-proof-first.md) · [Previous episode](793-proof-extra.md) · [Next episode](795-proof-position.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the first problem on line eight?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the first problem on line eight?

**Episode 794** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate a field in the current file using the returned row number.

## 0:00–0:34 · A surprising first message

*Sara (@image5) calls Sammy (@image2) over to a monitor at the Umicom office.*

**Sara.** You've called this program first difference. How can the first difference be on line eight? I can see a different number on line one.

**Sammy.** Fair question. Show me where you started.

**Sara.** At the top of the file.

**Sammy.** And I started at the top of this pile of paper orders. Let's follow one together.

## 0:34–1:14 · Two starting points

*Zoom to @image1. Trace the arrow from the first paper slip to the third entry.*

![The first expected reference matches the third entry in the later list. The name is on line eight.](../../../assets/illustrations/visitor-verify/proof-first-start.png)

**Sammy.** Read the reference on my first slip.

**Sara.** Ends in zero zero four two. That's near the bottom of my file. Line seven.

**Sammy.** Does moving it matter for this check?

**Sara.** No. You told it to allow a move. So next I'd look at the name.

**Sammy.** And which line is that?

**Sara.** Eight. There's the difference in the spelling.

## 1:14–1:40 · Try another copy

*Switch @image1 to the two terminal results. Pause after each line number.*

![The later file has Sam Li on line eight. The swapped copy has a quantity of three on line three.](../../../assets/illustrations/visitor-verify/proof-first-result.png)

**Sammy.** Now try the file where we exchanged the quantities.

**Sara.** This time the reference is right at the top. The name agrees. The first difference is the three on line three.

**Sammy.** Exactly.

## 1:40–2:03 · What comes next?

*Sara turns over the first slip.*

**Sara.** Does that mean everything below it is right?

**Sammy.** No. We asked for one difference. You'd have to keep going if you wanted a complete list of them.

[Work through the example](../../../start/visitor-verify-c/06-proof-first.md) · [Previous episode](793-proof-extra.md) · [Next episode](795-proof-position.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If both flags change, put the original output array back before changing just one position.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/06-proof-first.md) on screen.*

**Sammy** “Here’s a question for the next step. Do both checks run after a mismatch?”
-->
