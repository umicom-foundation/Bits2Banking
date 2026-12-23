<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/762-copy-order.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 762 · Can EOF mean a failed read?

[Step 6 · Copy a stream one byte at a time](../../../start/visitor-write-c/06-copy-order.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can EOF mean a failed read?”

**Sammy** “The same return value can signal end of input or a read failure. The error indicator tells them apart.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    return !ferror(src);
}
~~~

**Sara** “Would copying nothing count as a successful copy?”

**Sammy** “It can. An empty source has no bytes to transfer. The read stops immediately. If the stream’s error indicator is clear, reaching the end is a normal result.”

## 1:00–1:40 · Work through the example

**Sammy** “Use an empty string. Decide whether the copy function should report success.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Sara** “A clean empty input succeeds and copies zero bytes.”

*Next question on @image1 · Which stream do we display?*

*Leave the [written exercise](../../../start/visitor-write-c/06-copy-order.md) on screen.*

[Work through the example](../../../start/visitor-write-c/06-copy-order.md) · [Previous episode](761-open-written.md) · [Next episode](763-copy-of-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can I find the order and still fail the check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I find the order and still fail the check?

**Episode 762** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Contrast an exact copy check with a search that follows one reference across two arrangements.

## 0:00–0:33 · Two answers

*Islam (@image3) opens the comparison on an Umicom office terminal. Sammy (@image2) stands beside her.*

**Islam.** Sammy, I found the request. The number's right and there are four badges. Why's it saying the order differs?

**Sammy.** That's a good question. When you say order, do you mean what Sam asked us to print or the order the names appear in?

**Islam.** Oh, I see. I was talking about Sam's badges.

## 0:33–1:15 · Swap the outside entries

*Zoom to @image1. Islam follows the top reference on the left to the bottom on the right.*

![R-0042 moves to the top. R-0137 is still present but has moved to the bottom.](../../../assets/illustrations/visitor-write/copy-order-start.png)

**Sammy.** Have a look at those three requests. I'll swap the first and the last. Has anybody changed how many badges they want?

**Islam.** No. We've got the same three requests. Nura hasn't even moved.

**Sammy.** Good. Now imagine I've promised you an exact copy of your list, in the order you handed it to me.

**Islam.** Then I'd want the first name back at the top.

## 1:15–1:39 · Separate the questions

*Switch @image1 to the search result and comparison.*

![The search finds R-0137 on row two with four copies. The order comparison fails.](../../../assets/illustrations/visitor-write/copy-order-result.png)

**Sammy.** Read the first two lines.

**Islam.** It found Sam at row two. Four copies.

**Sammy.** And the last line?

**Islam.** The order differs. Now I know which order you mean.

## 1:39–2:04 · Improve the wording

*Islam writes a label on a note.*

**Islam.** Could we say the rows are in a different order?

**Sammy.** Yes, that's clearer for these two lists. A good message saves the next person having to ask us what we meant.

[Work through the example](../../../start/visitor-write-c/06-copy-order.md) · [Previous episode](761-open-written.md) · [Next episode](763-copy-of-draft.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A blank display for the original input can mean the destination was still positioned at its end.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/06-copy-order.md) on screen.*

**Sammy** “Here’s a question for the next step. Which stream do we display?”
-->
