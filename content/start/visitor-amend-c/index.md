<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Change a copy without changing the array

Use the scores 72, 73 and 33 to compare a structure copy with a second pointer to the same data.

Write the three scores twice in two rows. Draw an arrow to the first cell of the copy. Follow the two assignments in order.

[Prepare the program](00-practice.md) · [Download copy_array.c](../../labs/native/c-workshop/copy_array.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/copy_array/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Can a structure contain an array?](01-copy-request.md) · [Episode 701](../../videos/scripts/meet-umicom/701-copy-request.md)
2. [Why use two pairs of braces?](02-target-copies.md) · [Episode 702](../../videos/scripts/meet-umicom/702-target-copies.md)
3. [Does assignment copy the scores?](03-equal-total.md) · [Episode 703](../../videos/scripts/meet-umicom/703-equal-total.md)
4. [What does the pointer refer to?](04-propose-count.md) · [Episode 704](../../videos/scripts/meet-umicom/704-propose-count.md)
5. [Which score changes first?](05-audit-change.md) · [Episode 705](../../videos/scripts/meet-umicom/705-audit-change.md)
6. [Where can I recover the old first value?](06-read-proposal.md) · [Episode 706](../../videos/scripts/meet-umicom/706-read-proposal.md)
7. [Do equal totals prove the rows are equal?](07-authorise-change.md) · [Episode 707](../../videos/scripts/meet-umicom/707-authorise-change.md)
8. [How do I check that only two values changed?](08-confirmed-ticket.md) · [Episode 708](../../videos/scripts/meet-umicom/708-confirmed-ticket.md)

## Review

The copy changes from 72, 73, 33 to 73, 72, 33. The original stays in order. If the two leading values become identical, check which row supplies the second assignment.

<!-- The original description is retained with the earlier lesson below.

Work on a copy, confirm a ticket change and compare the saved orders with the original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Correct one of two matching requests in C

The caller confirms ticket 5 and asks for one extra badge. If you accidentally add it to ticket 2, the group total will still be right. How would you spot the mistake?

![Select ticket five, work on a copy, check every row, ask for a decision, then verify the saved result.](../../assets/illustrations/visitor-amend/amend-route.png)

[Collect the files](00-practice.md) · [Review the ticket question](../visitor-choice-c/08-ask-ticket.md)

### From a ticket to a checked change

- [1. Make a draft you can set aside](01-copy-request.md) · [Episode 701](../../videos/scripts/meet-umicom/701-copy-request.md)
- [2. Change the chosen request and leave its neighbour alone](02-target-copies.md) · [Episode 702](../../videos/scripts/meet-umicom/702-target-copies.md)
- [3. Can an incorrect order give the correct total?](03-equal-total.md) · [Episode 703](../../videos/scripts/meet-umicom/703-equal-total.md)
- [4. Tell a change from a repeated request](04-propose-count.md) · [Episode 704](../../videos/scripts/meet-umicom/704-propose-count.md)

### Compare, confirm and reopen the new file

- [5. Check the other five requests as well](05-audit-change.md) · [Episode 705](../../videos/scripts/meet-umicom/705-audit-change.md)
- [6. Ask for the new quantity at the keyboard](06-read-proposal.md) · [Episode 706](../../videos/scripts/meet-umicom/706-read-proposal.md)
- [7. Read the correction back before saving](07-authorise-change.md) · [Episode 707](../../videos/scripts/meet-umicom/707-authorise-change.md)
- [8. Verify the saved change against the original](08-confirmed-ticket.md) · [Episode 708](../../videos/scripts/meet-umicom/708-confirmed-ticket.md)

## Choose the ticket with a mouse

[Choose a matching ticket in a GTK window](../visitor-pick-c/index.md). Use the two names to practise switching, cancelling and checking a choice.

-->
