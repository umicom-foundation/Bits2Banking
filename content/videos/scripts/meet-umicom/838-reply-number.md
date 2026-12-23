<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/838-reply-number.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 838 · Which score satisfies equality?

[Step 2 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/02-reply-number.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, which score satisfies equality?”

**Sammy** “The double equals sign compares the two integers. It leaves them unchanged.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    return value == key;
}
~~~

**Adam** “Does the predicate return the position of the score?”

**Sammy** “The comparison returns a truth value. The surrounding loop owns the position. Read the return inside that loop to see how a true answer becomes an index.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the comparisons for the key 73 in the order the loop sees them.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Adam** “72 differs. The second score is equal.”

*Next question on @image1 · Does the boundary count?*

*Leave the [written exercise](../../../start/visitor-receipts-c/02-reply-number.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/02-reply-number.md) · [Previous episode](837-reply-silence.md) · [Next episode](839-reply-lookup.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What makes this a new order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What makes this a new order?

**Episode 838** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate the identity of a request from the name and quantity it contains.

## 0:00–0:34 · Three slips

*Islam (@image3) places three slips in front of Sammy (@image2) at the Umicom office.*

**Islam.** Right Sammy, Dana asked for two badges this morning. Then she asked for another two this afternoon. Somewhere along the way I made a copy of one of these slips. Which one’s the copy?

**Sammy.** If you cover the numbers at the top, I haven’t got a clue.

**Islam.** That’s exactly the problem I had.

## 0:34–1:12 · Uncover the numbers

*Show @image1. Reveal the numbers from left to right.*

![Order 41 is for two badges. A copy keeps 41. A new afternoon order has number 42.](../../../assets/illustrations/visitor-receipts/reply-number-start.png)

**Sammy.** Forty-one, forty-one and forty-two. Why did you give the afternoon order a different number?

**Islam.** Because Dana wanted another two. She wasn’t asking me to check what happened to the first two.

**Sammy.** Right. The copy keeps the number of the original request. A new request gets a new number, even if everything else looks the same.

## 1:12–1:45 · Read two comparisons

*Change @image1 to PowerShell. Pause over the last number on each line.*

![The first pair matches in both details and number. The second has the same details but different numbers.](../../../assets/illustrations/visitor-receipts/reply-number-result.png)

**Islam.** Same details, yes. Same number, yes. That’s the copy. And on the next line the details still match but the number doesn’t.

**Sammy.** So would you throw that last slip away because we already had Dana down for two?

**Islam.** No. She’d have nothing for her afternoon visitors.

## 1:45–2:11 · Keep the number

*Sammy writes 41 on a separate note.*

**Sammy.** And now, when you ring to check the first order, what will you ask?

**Islam.** Could you look up order forty-one for me? I’d like to know what you’ve got on your side.

[Work through the example](../../../start/visitor-receipts-c/02-reply-number.md) · [Previous episode](837-reply-silence.md) · [Next episode](839-reply-lookup.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first yes moves from index 1 to index 2 when the question changes.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/02-reply-number.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the boundary count?”
-->
