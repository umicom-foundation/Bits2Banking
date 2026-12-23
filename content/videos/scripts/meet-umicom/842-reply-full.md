<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/842-reply-full.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 842 · How is a missing result represented?

[Step 6 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/06-reply-full.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how is a missing result represented?”

**Sammy** “The valid indices end at n minus one. The value n therefore signals that the scan found nothing.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (test(a[i], key)) return i;
    return n;
}
~~~

**Sara** “Why use the length as a missing position?”

**Sammy** “Every valid index is strictly below the length. Returning the length gives us a value that can never identify a valid element. Zero has to remain available for the first element.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the array. Search for equality with 1.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Sara** “The loop runs three times. The function returns 3 and the caller reports no equal score.”

*Next question on @image1 · Why check the position before using it?*

*Leave the [written exercise](../../../start/visitor-receipts-c/06-reply-full.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/06-reply-full.md) · [Previous episode](841-reply-conflict.md) · [Next episode](843-reply-late.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can a full book still answer a question?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can a full book still answer a question?

**Episode 842** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that a lookup is performed before the capacity decision.

## 0:00–0:35 · No room left

*Adam (@image4) shows Sammy (@image2) a filled-in page at the Umicom office.*

**Adam.** Sorry, Sammy. We’re full. Forty-one, forty-two and forty-three. No more orders.

**Sammy.** That’s all right. I only wanted to know whether Dana’s order got through.

**Adam.** Oh, there it is. Forty-one. Dana, two badges.

**Sammy.** How did you manage that? You just told me you were full.

**Adam.** I didn’t need to write anything down. I just looked.

## 0:35–1:16 · Decide what needs a row

*Bring up @image1. Follow the first two boxes slowly.*

![The book contains 41, 42 and 43. Repeating 41 finds an entry. Order 44 needs new space.](../../../assets/illustrations/visitor-receipts/reply-full-start.png)

**Sammy.** Now imagine our program checks for a spare place before it even reads the order number. What would it say when Dana asked about forty-one again?

**Adam.** No room. She might think her request never got through.

**Sammy.** Exactly. So we look for the number first. If it’s there we compare the details.

**Adam.** And if it’s forty-four we’ll actually need a new row.

## 1:16–1:43 · Read both answers

*Switch @image1 to PowerShell. Pause on the row count.*

![Order 41 is recognised, 44 has no room and the book still holds three entries.](../../../assets/illustrations/visitor-receipts/reply-full-result.png)

**Sammy.** What did we get?

**Adam.** Recognised forty-one. No room for forty-four. Three rows. Well, that’s what I did with the paper.

**Sammy.** Good. One more question. Suppose someone comes along with forty-one, Dana, three badges?

## 1:43–2:07 · Point to the existing order

*Adam points to the two on his page.*

**Adam.** That’s a conflict. I don’t need a spare row to tell you the details are different either.

**Sammy.** Quite right. You’ve found another case to check while the book’s full.

[Work through the example](../../../start/visitor-receipts-c/06-reply-full.md) · [Previous episode](841-reply-conflict.md) · [Next episode](843-reply-late.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second result is zero, check whether your comparison accepts equality.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/06-reply-full.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check the position before using it?”
-->
