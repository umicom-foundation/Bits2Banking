<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/676-correct-quantity.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 676 · Why are most counters invisible?

[Step 8 · Count occurrences in an array](../../../start/visitor-counts-c/08-correct-quantity.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why are most counters invisible?”

**Sammy** “The condition skips zero counts.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
            printf("%d: %u\n", value, frequency[value]);
~~~

**Adam** “How can I tell an unused counter from a missing line?”

**Sammy** “The loop visits the counter even when its value is zero. Only the print statement is conditional. Trace one absent score and then a score you entered.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace the final 72 with 100.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Adam** “Four rows appear, each with a count of one.”

**Sammy** “If each counter reads one, check that you increment the old value.”

*Leave the [written exercise](../../../start/visitor-counts-c/08-correct-quantity.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/08-correct-quantity.md) · [Previous episode](675-popular-counts.md) · [Next episode](677-two-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I check a correction before I save it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I check a correction before I save it?

**Episode 676** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare separate reports before and after a single change without writing to disk.

## 0:00–0:35 · A call for Alison

*Islam (@image3) puts down the office phone. Sammy (@image2) and Sara (@image5) turn to the desk.*

**Islam.** Alison’s just called. She needs a second badge. Before I change anything, can we see what that does to the order?

**Sammy.** Which ticket are you looking at?

**Islam.** Six. Alison, one badge.

**Sammy.** Good. I’d like the program to check those details as well. If someone moved the rows around, ticket six might belong to somebody else.

## 0:35–1:07 · Try it on a copy

*Zoom to @image1. Sara points at the two highlighted totals.*

![Alison moves from one copy to two. The first count goes down and the second goes up. Seven requests remain.](../../../assets/illustrations/visitor-counts/correct-quantity-start.png)

**Sammy.** I’ve made a copy of the list in memory. Change Alison’s quantity in that copy, then count each list separately.

**Sara.** I’m expecting seventeen badges. There are still seven people. But I’ve changed two numbers on the chart.

**Islam.** One fewer person asking for one, and one more asking for two.

## 1:07–1:32 · Check what stayed put

*Switch @image1 to the preview in PowerShell. Hold on the last line.*

![The number of requests stays at seven. The total rises from sixteen to seventeen. Two counters change.](../../../assets/illustrations/visitor-counts/correct-quantity-result.png)

**Sara.** There’s the change. Where are the other quantities?

**Sammy.** Those counts stayed the same. I only listed the ones that moved. Now run the program again.

**Islam.** Exactly the same preview. I thought it might add another badge.

## 1:32–2:01 · Look back at the original

*Sara opens the practice text file beside the terminal.*

**Sammy.** What’s under Alison’s name?

**Sara.** Still one. So if I close the program now, nobody’s updated the order.

**Sammy.** Right. The preview gives Islam a chance to check the correction. Saving it would be a separate decision.

[Work through the example](../../../start/visitor-counts-c/08-correct-quantity.md) · [Previous episode](675-popular-counts.md) · [Opening series](index.md)

[Next episode · How would the program read my note?](677-two-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The total of the three counters is four. The score 72 occurs twice.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/08-correct-quantity.md) on screen.*
-->
