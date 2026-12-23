<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/836-print-retry.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 836 · Who finishes the line of fields?

[Step 8 · Pass a printing function as an argument](../../../start/visitor-printer-c/08-print-retry.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, who finishes the line of fields?”

**Sammy** “Only the caller knows when all fields are complete. It writes one newline after the traversal.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    visit(a, n, field);
    putchar('\n');
    return 0;
~~~

**Adam** “Why can changing the callback leave an extra blank line?”

**Sammy** “The row callback already ends each result with a newline. The separate character write in main still runs after the second visit. Count that final newline as well.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the length and replace the second field argument with row. Count the line breaks.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Adam** “Each row now ends its own line. The final putchar adds a blank line.”

**Sammy** “If the second line of output starts with a comma, check how the callback handles index zero.”

*Leave the [written exercise](../../../start/visitor-printer-c/08-print-retry.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/08-print-retry.md) · [Previous episode](835-print-snapshot.md) · [Next episode](837-reply-silence.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should I send both orders again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should I send both orders again?

**Episode 836** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Track accepted and declined jobs separately so a retry does not duplicate the first order.

## 0:00–0:33 · One place left

*Sammy (@image2) and Sara (@image5) are at the Umicom office desk with two visitors’ slips.*

**Sara.** Sammy, I’ve sent two orders. One’s come back saying the queue was full. There’s room now, so I’m going to send them again.

**Sammy.** Both of them?

**Sara.** That’s what I was going to do.

**Sammy.** Well, let’s have a look at the replies first. Who was at the front of the queue?

## 0:33–1:04 · Read the replies

*Zoom to @image1. Sara holds the slip for Sam above the first box.*

![Sam is accepted. Dana is declined once and accepted on a later attempt.](../../../assets/illustrations/visitor-printer/print-retry-start.png)

**Sara.** Sam Lee. Three badges. Accepted. Dana, two badges, declined. Ah, if I send Sam’s order again, I could get another three.

**Sammy.** Exactly. We’ve got a definite refusal for Dana. Let’s try just that one when there’s room.

**Sara.** Dana, accepted. That’s everybody.

## 1:04–1:34 · Count the attempts

*Change @image1 to the complete report. Sara follows the three names with a finger.*

![Three calls result in one accepted job per visitor and five badges in all.](../../../assets/illustrations/visitor-printer/print-retry-result.png)

**Sammy.** How many times did we ask?

**Sara.** Three. Sam once and Dana twice. Two jobs accepted. Five badges.

**Sammy.** What if you’d asked for Dana’s badges and never received a reply at all?

**Sara.** I suppose that’s the same as a refusal?

## 1:34–2:03 · Leave the last slip on the desk

*Sammy turns the second slip over.*

**Sammy.** Suppose it took your order but the reply never reached you. What might happen if you tried again?

**Sara.** We could end up with two orders for Dana. I’d want to check what the queue had already accepted first.

[Work through the example](../../../start/visitor-printer-c/08-print-retry.md) · [Previous episode](835-print-snapshot.md) · [Opening series](index.md)

[Next episode · Should I press Send again?](837-reply-silence.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “One pass gives an index and value on each line. The next puts all the values on one line.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/08-print-retry.md) on screen.*
-->
