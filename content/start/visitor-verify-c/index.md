<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a sorted result

Verify that sorting preserves every input value as well as putting the values in order.

Put a tick beside each adjacent pair that is in order. Then match every occurrence in the original sequence with one in the result.

[Prepare the program](00-practice.md) · [Download verify_order.c](../../labs/native/c-workshop/verify_order.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/verify_order/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What does a correct sort guarantee?](01-proof-size.md) · [Episode 789](../../videos/scripts/meet-umicom/789-proof-size.md)
2. [Why start at the second element?](02-proof-absent.md) · [Episode 790](../../videos/scripts/meet-umicom/790-proof-absent.md)
3. [Can equal neighbours be sorted?](03-proof-spelling.md) · [Episode 791](../../videos/scripts/meet-umicom/791-proof-spelling.md)
4. [Why count each value?](04-proof-totals.md) · [Episode 792](../../videos/scripts/meet-umicom/792-proof-totals.md)
5. [Could an extra value go unnoticed?](05-proof-extra.md) · [Episode 793](../../videos/scripts/meet-umicom/793-proof-extra.md)
6. [When can the count comparisons stop?](06-proof-first.md) · [Episode 794](../../videos/scripts/meet-umicom/794-proof-first.md)
7. [Do both checks run after a mismatch?](07-proof-position.md) · [Episode 795](../../videos/scripts/meet-umicom/795-proof-position.md)
8. [How much work does this check do?](08-proof-mode.md) · [Episode 796](../../videos/scripts/meet-umicom/796-proof-mode.md)

[Check the two properties separately](repeat-checks.md)

## Review

The two checks answer separate questions. An ordered result can still lose a value. If both flags change, put the original output array back before changing just one position.

<!-- The original description is retained with the earlier lesson below.

Compare the names and quantities on file with the original slips and decide when a change of order matters.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a register against the original slips in C

The morning and afternoon lists each contain three requests. One includes Dana, the other includes Nura. A check that counts requests would accept either file.

Use the morning slips as your answer sheet. You'll catch a pair of swapped quantities that add up to the right total, find an unexpected request and decide when the order of the rows matters.

![Count requests, find a reference, compare fields, check both directions, report a difference and choose whether order matters.](../../assets/illustrations/visitor-verify/verify-route.png)

[Prepare the copies](00-practice.md) · [Check the file reader](../visitor-command-c/08-desk-cases.md)

## Read the paper slips first

- [1. Can two different files pass the same check?](01-proof-size.md) · [Episode 789](../../videos/scripts/meet-umicom/789-proof-size.md)
- [2. Did Dana’s request arrive?](02-proof-absent.md) · [Episode 790](../../videos/scripts/meet-umicom/790-proof-absent.md)
- [3. Which name is on the slip?](03-proof-spelling.md) · [Episode 791](../../videos/scripts/meet-umicom/791-proof-spelling.md)
- [4. Can the total be right when two orders are wrong?](04-proof-totals.md) · [Episode 792](../../videos/scripts/meet-umicom/792-proof-totals.md)

### Find the difference and choose a rule

- [5. Who is on the list without a slip?](05-proof-extra.md) · [Episode 793](../../videos/scripts/meet-umicom/793-proof-extra.md)
- [6. Report the first difference you can explain](06-proof-first.md) · [Episode 794](../../videos/scripts/meet-umicom/794-proof-first.md)
- [7. Does the order of the rows matter?](07-proof-position.md) · [Episode 795](../../videos/scripts/meet-umicom/795-proof-position.md)
- [8. Let the caller choose the check](08-proof-mode.md) · [Episode 796](../../videos/scripts/meet-umicom/796-proof-mode.md)

## Practise with CTest

[Run the visitor checks](repeat-checks.md). List the eleven checks first. Then run one and read both the program’s reply and the test result.

## What if a check fails?

[Find and fix a failing C test](../visitor-repair-c/index.md). Investigate a refused request for five badges

-->
