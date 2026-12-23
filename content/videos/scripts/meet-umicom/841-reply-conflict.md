<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/841-reply-conflict.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 841 · How many matches are returned?

[Step 5 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/05-reply-conflict.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how many matches are returned?”

**Sammy** “A return ends the entire call. The rest of the array is skipped as soon as the predicate succeeds.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
~~~

**Adam** “If two scores match, how do I know which one will be reported?”

**Sammy** “Follow the loop from zero. The return inside the condition ends the function on the first successful comparison. No later match can replace that result.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore both calls. Change the last score to 73.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Adam** “The equality search still returns 1 even though two scores match.”

*Next question on @image1 · How is a missing result represented?*

*Leave the [written exercise](../../../start/visitor-receipts-c/05-reply-conflict.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/05-reply-conflict.md) · [Previous episode](840-reply-repeat.md) · [Next episode](842-reply-full.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is this a copy or a correction?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is this a copy or a correction?

**Episode 841** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject a reused job number with altered details without overwriting the original receipt.

## 0:00–0:41 · A different number of badges

*Sara (@image5) brings Sammy (@image2) two slips at the Umicom office.*

**Sara.** Sammy, can you settle something for me? Dana’s given me two slips with the same order number. One says two badges and the other says three. Shall I just use the latest one?

**Sammy.** How do you know which one’s the latest?

**Sara.** Well, I received the three last.

**Sammy.** You did. Do you know when she wrote it?

**Sara.** No. It could have been on somebody’s desk all morning.

## 0:41–1:14 · Put the details together

*Zoom to the two slips on @image1. Sara points to the number and then to the quantity.*

![Order 41 is for two badges. A new slip uses the same number with a quantity of three.](../../../assets/illustrations/visitor-receipts/reply-conflict-start.png)

**Sammy.** We know the number belongs to an order we’ve already recorded. Is the second one an exact copy?

**Sara.** No, because the quantity’s different.

**Sammy.** Does it tell us to change the original?

**Sara.** It doesn’t say that either. So I’d leave the two alone and ask Dana.

## 1:14–1:50 · Try changing the name

*Switch @image1 to the two conflicts in PowerShell.*

![Both conflicts are detected. The book still has two badges for Dana.](../../../assets/illustrations/visitor-receipts/reply-conflict-result.png)

**Sammy.** Now I’ve put the quantity back to two, but somebody’s used Sam’s name. What would you like the program to do?

**Sara.** Stop again. The number agrees but the order doesn’t.

**Sammy.** And what do we see if we read the original after both attempts?

**Sara.** Dana, two. Just as we left it.

## 1:50–2:12 · Set the slips aside

*Sara picks up the phone.*

**Sara.** I’m going to ask Dana what she actually needs.

**Sammy.** Good. If she wants to make a change, we can treat that as a separate instruction.

[Work through the example](../../../start/visitor-receipts-c/05-reply-conflict.md) · [Previous episode](840-reply-repeat.md) · [Next episode](842-reply-full.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first yes moves from index 1 to index 2 when the question changes.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/05-reply-conflict.md) on screen.*

**Sammy** “Here’s a question for the next step. How is a missing result represented?”
-->
