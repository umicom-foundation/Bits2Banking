<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/844-reply-restart.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 844 · When will neither search succeed?

[Step 8 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/08-reply-restart.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when will neither search succeed?”

**Sammy** “Each call has its own key and comparison. A failed first call does not prevent the second.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (i < n) printf("Below at %zu\n", i);
    else puts("No lower score");
    return 0;
~~~

**Adam** “Does the failure of the first search stop the second one?”

**Sammy** “Each call receives its own key and predicate. Follow both else branches. For the second search, compare the smallest available score with the strict boundary.”

## 1:00–1:40 · Work through the example

**Sammy** “With the original lengths use 1 for equality and 33 for below.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Adam** “Both absence messages print. No element is smaller than the minimum.”

**Sammy** “If the second result is zero, check whether your comparison accepts equality.”

*Leave the [written exercise](../../../start/visitor-receipts-c/08-reply-restart.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/08-reply-restart.md) · [Previous episode](843-reply-late.md) · [Next episode](845-slip-create.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What will we remember tomorrow?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What will we remember tomorrow?

**Episode 844** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Demonstrate the limits of an in-memory receipt book without sending a real job.

## 0:00–0:33 · A fresh book

*Sammy (@image2) takes a clean sheet to Adam’s (@image4) desk at the Umicom office.*

**Sammy.** Morning, Adam. Can you tell me whether Dana’s order went through yesterday?

**Adam.** If you give me yesterday’s book, I can. This one’s empty.

**Sammy.** Suppose I tell you I’ve started the program again and this is all I’ve got.

**Adam.** Then I don’t know. I wouldn’t tell Dana she never placed the order.

## 0:33–1:15 · Compare the books

*Zoom to @image1. Show the previous entry and the blank book together.*

![An older book holds 41. A fresh book is empty and cannot tell what the first one recorded.](../../../assets/illustrations/visitor-receipts/reply-restart-start.png)

**Sammy.** Yesterday we put forty-one in here. Today we’re looking in a completely new book. What do you think would happen if I sent forty-one again?

**Adam.** You’d look for the number, find nothing and add it. Even though we’d taken it yesterday.

**Sammy.** Exactly. Let’s see that happen in our program. We’re using two separate books in memory so we can examine them side by side.

## 1:15–1:43 · Compare both counts

*Change @image1 to PowerShell. Pause after the first two lines.*

![The original book recognises 41. A fresh book adds it again, leaving one entry in each book.](../../../assets/illustrations/visitor-receipts/reply-restart-result.png)

**Adam.** The first book remembers it. The fresh one doesn’t. And now we’ve got two rows across the books. Have we printed two lots?

**Sammy.** We haven’t printed anything. We’ve shown how the same job could be recorded twice.

## 1:43–2:09 · Keep the evidence

*Adam puts yesterday’s slip on top of the blank page.*

**Adam.** Could we save the book before we close the program and read it back tomorrow?

**Sammy.** We could. And before I rely on that copy, I’d like to know how we’ll check it’s complete.

[Work through the example](../../../start/visitor-receipts-c/08-reply-restart.md) · [Previous episode](843-reply-late.md) · [Opening series](index.md)

[Next episode · Sammy, can I close the program now?](845-slip-create.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first yes moves from index 1 to index 2 when the question changes.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/08-reply-restart.md) on screen.*
-->
