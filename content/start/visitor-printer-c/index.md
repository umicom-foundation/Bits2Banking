<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pass a printing function as an argument

Keep the array traversal in one function while changing the way each element prints.

Read the first score, 72, twice. Follow the first call to row and the second to field. Mark where each one places a separator.

[Prepare the program](00-practice.md) · [Download visit_scores.c](../../labs/native/c-workshop/visit_scores.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/visit_scores/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How can one loop print two layouts?](01-print-preview.md) · [Episode 829](../../videos/scripts/meet-umicom/829-print-preview.md)
2. [How do we describe the callback?](02-print-select.md) · [Episode 830](../../videos/scripts/meet-umicom/830-print-select.md)
3. [Why pass the name without parentheses?](03-print-count.md) · [Episode 831](../../videos/scripts/meet-umicom/831-print-count.md)
4. [Where is the callback invoked?](04-print-callback.md) · [Episode 832](../../videos/scripts/meet-umicom/832-print-callback.md)
5. [What puts each result on its own line?](05-print-block.md) · [Episode 833](../../videos/scripts/meet-umicom/833-print-block.md)
6. [How do we avoid a leading comma?](06-print-decline.md) · [Episode 834](../../videos/scripts/meet-umicom/834-print-decline.md)
7. [Does the second pass remember the first index?](07-print-snapshot.md) · [Episode 835](../../videos/scripts/meet-umicom/835-print-snapshot.md)
8. [Who finishes the line of fields?](08-print-retry.md) · [Episode 836](../../videos/scripts/meet-umicom/836-print-retry.md)

[Follow the output of each callback](check-destination.md)

## Review

One pass gives an index and value on each line. The next puts all the values on one line. If the second line of output starts with a comma, check how the callback handles index zero.

<!-- The original description is retained with the earlier lesson below.

Use a callback to preview the badge request, count submissions and practise handling a full queue.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test a print request without a printer in C

Sam asks for three badges. The message on the screen says “Order accepted”. Does that tell us which name went to the printer, or whether the program sent the order twice?

Use a small C function in place of a printer. It can show you the request, remember what it received or tell you the queue is full. Everything stays on your computer. You don't need a printer or a network.

![Call a function, select a destination, count calls, check refusals, copy a name and resubmit only the refused request.](../../assets/illustrations/visitor-printer/printer-route.png)

[Prepare the examples](00-practice.md) · [Review the order reader](../visitor-lines-c/08-line-desk.md)

## Follow the call

- [1. See what would go to the printer](01-print-preview.md) · [Episode 829](../../videos/scripts/meet-umicom/829-print-preview.md)
- [2. Choose a function before you call it](02-print-select.md) · [Episode 830](../../videos/scripts/meet-umicom/830-print-select.md)
- [3. Did we send three jobs or one?](03-print-count.md) · [Episode 831](../../videos/scripts/meet-umicom/831-print-count.md)
- [4. Let the caller supply a test printer](04-print-callback.md) · [Episode 832](../../videos/scripts/meet-umicom/832-print-callback.md)

### Test the destination and preserve the request

- [5. Did an invalid request leave the desk?](05-print-block.md) · [Episode 833](../../videos/scripts/meet-umicom/833-print-block.md)
- [6. The job was valid. Why wasn’t it accepted?](06-print-decline.md) · [Episode 834](../../videos/scripts/meet-umicom/834-print-decline.md)
- [7. Which name will be on the badge later?](07-print-snapshot.md) · [Episode 835](../../videos/scripts/meet-umicom/835-print-snapshot.md)
- [8. Which order needs another attempt?](08-print-retry.md) · [Episode 836](../../videos/scripts/meet-umicom/836-print-retry.md)

## Practise with CTest

[Check what reached the printer](check-destination.md). Compare two refusals and see which label fits in the last available position.

## What if no answer comes back?

[Check a missing reply in C](../visitor-receipts-c/index.md). Investigate the difference between a refusal and a missing acknowledgement.

-->
