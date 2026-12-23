<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/642-file-positions.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 642 · How do we finish on a match?

[Step 6 · Halve a sorted search interval](../../../start/visitor-index-c/06-file-positions.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we finish on a match?”

**Sammy** “Equality returns immediately from main.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
    }
~~~

**Sara** “Where is the equality test?”

**Sammy** “The first condition rules out a smaller value. The second rules out a larger one. For these integers, equality is the only possibility left when neither condition holds.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the third comparison.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Sara** “Index 4 contains 50.”

*Next question on @image1 · What if the key is between two values?*

*Leave the [written exercise](../../../start/visitor-index-c/06-file-positions.md) on screen.*

[Work through the example](../../../start/visitor-index-c/06-file-positions.md) · [Previous episode](641-all-equal.md) · [Next episode](643-check-directory.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I sort the names and leave the tickets alone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I sort the names and leave the tickets alone?

**Episode 642** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a separate search index without rearranging the visitor records that own the ticket numbers.

## 0:00–0:39 · A request from the desk

*Sara (@image5) reaches for a pile of request forms. Sammy (@image2) passes her four blank slips.*

**Sara.** I thought you wanted me to put these forms in order.

**Sammy.** I want to look people up by name. Islam wants to know who arrived first. Can you give us both answers without copying out everybody’s details?

**Sara.** What are the slips for?

**Sammy.** Write the position of each form on a slip. Start at zero. Put the name underneath so we can follow it on the screen.

## 0:39–1:11 · Move just the slips

*Zoom to @image1. Keep the left list fixed and trace Ali Hassan across to the top right.*

![The original positions zero to three appear in name order as three, two, zero and one.](../../../assets/illustrations/visitor-index/file-positions-start.png)

**Sara.** Ali Hassan goes first, then Alina Noor. Islam Ali, then Sara. The numbers look all over the place now.

**Sammy.** Read them out.

**Sara.** Three, two, zero, one.

**Sammy.** Exactly. That’s our index. If the first slip says three, which form do I pick up?

**Sara.** The fourth one. You started at zero.

## 1:11–1:36 · Two answers at the same time

*Switch @image1 to PowerShell. Hold on the first and last lines.*

![Tickets four, three, one and two appear in name order. The first arrival remains Islam Ali.](../../../assets/illustrations/visitor-index/file-positions-result.png)

**Sammy.** So who’s at the top of my directory?

**Sara.** Ali Hassan. Ticket four. The last line says Islam Ali arrived first. I haven’t had to touch her form.

**Sammy.** And all the quantities are still beside the right names.

## 1:36–2:02 · When the slips need attention

*Sara puts the original pile back on the desk.*

**Sara.** If somebody corrects a name on one of those forms, do my slips still work?

**Sammy.** They still point at the forms. But the order could be wrong. Let me show you how we can check that with a small example.

[Work through the example](../../../start/visitor-index-c/06-file-positions.md) · [Previous episode](641-all-equal.md) · [Next episode](643-check-directory.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A different path may mean you used an inclusive upper bound.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/06-file-positions.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the key is between two values?”
-->
