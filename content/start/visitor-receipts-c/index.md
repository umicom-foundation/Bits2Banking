<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop a traversal when a callback reports a match

Return the first matching position and distinguish it from a complete scan.

For each element ask whether it equals 73. Start again and ask whether it is below 72. Stop at the first yes on each pass.

[Prepare the program](00-practice.md) · [Download stop_visit.c](../../labs/native/c-workshop/stop_visit.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/stop_visit/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What is a predicate?](01-reply-silence.md) · [Episode 837](../../videos/scripts/meet-umicom/837-reply-silence.md)
2. [Which score satisfies equality?](02-reply-number.md) · [Episode 838](../../videos/scripts/meet-umicom/838-reply-number.md)
3. [Does the boundary count?](03-reply-lookup.md) · [Episode 839](../../videos/scripts/meet-umicom/839-reply-lookup.md)
4. [What changes when the function changes?](04-reply-repeat.md) · [Episode 840](../../videos/scripts/meet-umicom/840-reply-repeat.md)
5. [How many matches are returned?](05-reply-conflict.md) · [Episode 841](../../videos/scripts/meet-umicom/841-reply-conflict.md)
6. [How is a missing result represented?](06-reply-full.md) · [Episode 842](../../videos/scripts/meet-umicom/842-reply-full.md)
7. [Why check the position before using it?](07-reply-late.md) · [Episode 843](../../videos/scripts/meet-umicom/843-reply-late.md)
8. [When will neither search succeed?](08-reply-restart.md) · [Episode 844](../../videos/scripts/meet-umicom/844-reply-restart.md)

[Check the stopping position](check-receipts.md)

## Review

The first yes moves from index 1 to index 2 when the question changes. If the second result is zero, check whether your comparison accepts equality.

<!-- The original description is retained with the earlier lesson below.

Use a receipt number to recognise a repeated request, compare its details and investigate a late or missing reply.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a missing reply in C

Dana asked for two badges. A moment later the screen still says “Waiting for a reply”. Would you press the button again?

Use a small receipt book to find out what the desk can prove. Give each order a number, recognise an earlier request and find out why a reply that arrives late can be misleading. The receipt book is a C structure in memory. All the exercises run locally.

![Compare a missing reply, choose an order number, look up an acceptance, detect conflicting details, match a late reply and review what happens on restart.](../../assets/illustrations/visitor-receipts/receipts-route.png)

[Prepare a practice folder](00-practice.md) · [Review the confirmed refusal](../visitor-printer-c/08-print-retry.md)

## Give each request a number

- [1. Did the order arrive?](01-reply-silence.md) · [Episode 837](../../videos/scripts/meet-umicom/837-reply-silence.md)
- [2. Can two identical slips be different orders?](02-reply-number.md) · [Episode 838](../../videos/scripts/meet-umicom/838-reply-number.md)
- [3. Find the receipt before sending again](03-reply-lookup.md) · [Episode 839](../../videos/scripts/meet-umicom/839-reply-lookup.md)
- [4. How do we recognise a repeated request?](04-reply-repeat.md) · [Episode 840](../../videos/scripts/meet-umicom/840-reply-repeat.md)

### Handle another attempt without losing the original

- [5. What if the number matches but the details change?](05-reply-conflict.md) · [Episode 841](../../videos/scripts/meet-umicom/841-reply-conflict.md)
- [6. Can a full book recognise an old order?](06-reply-full.md) · [Episode 842](../../videos/scripts/meet-umicom/842-reply-full.md)
- [7. Does that reply belong to the order on screen?](07-reply-late.md) · [Episode 843](../../videos/scripts/meet-umicom/843-reply-late.md)
- [8. Will the desk remember after a restart?](08-reply-restart.md) · [Episode 844](../../videos/scripts/meet-umicom/844-reply-restart.md)

## Practise with CTest

[Repeat the receipt checks](check-receipts.md). Fill all three rows and see which requests the desk can still recognise.

## Save and reopen a receipt in C

[Continue with the next chapter](../visitor-slip-c/index.md). Keep a single order on disk and restore its details in a second program.

-->
