<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/791-proof-spelling.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 791 · Can equal neighbours be sorted?

[Step 3 · Check a sorted result](../../../start/visitor-verify-c/03-proof-spelling.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can equal neighbours be sorted?”

**Sammy** “A nondecreasing sequence permits equality. Only a smaller next element violates the order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
~~~

**Sara** “Does repeating a value always mean the order is wrong?”

**Sammy** “The order check rejects a drop. Equality isn’t a drop. The separate frequency check decides whether we had the right number of copies to begin with.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the output and change 5 to 1 in that array only.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Sara** “The order test passes. The value test detects the duplicate.”

*Next question on @image1 · Why count each value?*

*Leave the [written exercise](../../../start/visitor-verify-c/03-proof-spelling.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/03-proof-spelling.md) · [Previous episode](790-proof-absent.md) · [Next episode](792-proof-totals.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why put brackets around a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why put brackets around a name?

**Episode 791** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a saved spelling against an independent expected name and print both on disagreement.

## 0:00–0:29 · Two spellings

*Sammy (@image2) is reading out a name at the Umicom office. Sara (@image5) checks the screen.*

**Sammy.** Sam Lee.

**Sara.** That's what I've got.

**Sammy.** Are you sure? Spell it for me.

**Sara.** L, I.

**Sammy.** I've got L, double E. All morning we've been saying the same thing and looking at two different spellings.

**Sara.** Is it even the same order?

## 0:29–1:01 · Start with the reference

*Zoom to @image1. Sara points to the number on both sides.*

![Sam Lee on the expected slip differs from Sam Li at line eight of the later list.](../../../assets/illustrations/visitor-verify/proof-spelling-start.png)

**Sara.** Both end in zero zero four two. I've got Sam Li on line eight.

**Sammy.** That's where I want the program to send us. You can compare the saved name with the original slip.

**Sara.** That last letter stands out when they're side by side.

## 1:01–1:40 · Look inside the brackets

*Switch @image1 to the PowerShell report. Trace both closing brackets.*

![The diagnostic shows Sam Lee as the expected name and Sam Li as the name found at line eight.](../../../assets/illustrations/visitor-verify/proof-spelling-result.png)

**Sara.** Why have you printed those brackets round the names?

**Sammy.** Imagine they both say L, double E, but I accidentally put a space after the last letter when I was typing.

**Sara.** You wouldn't see it.

**Sammy.** Now look at the closing bracket. What would happen to that?

**Sara.** It'd move one place to the right. I'd see a gap.

## 1:40–2:04 · Check the saved copy

*Sara opens a fresh practice copy.*

**Sara.** Let me try adding a space at the end.

**Sammy.** Save it and open it again first. Some editors take that space out when they save. Then run the check.

[Work through the example](../../../start/visitor-verify-c/03-proof-spelling.md) · [Previous episode](790-proof-absent.md) · [Next episode](792-proof-totals.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If both flags change, put the original output array back before changing just one position.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/03-proof-spelling.md) on screen.*

**Sammy** “Here’s a question for the next step. Why count each value?”
-->
