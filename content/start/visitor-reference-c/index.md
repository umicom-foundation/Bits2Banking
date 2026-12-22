<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the original index when sorting

Sort structures by score and use the original index to break a tie.

Write 72 over 0, 73 over 1 and 33 over 2. Rearrange the columns in increasing order of the top number. Keep both numbers in each column together.

[Prepare the program](00-practice.md) · [Download rank_scores.c](../../labs/native/c-workshop/rank_scores.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/rank_scores/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What should move with a score?](01-moving-slip.md) · [Episode 717](../../videos/scripts/meet-umicom/717-moving-slip.md)
2. [Why is the first index zero?](02-printed-ref.md) · [Episode 718](../../videos/scripts/meet-umicom/718-printed-ref.md)
3. [How many objects does qsort see?](03-reference-shape.md) · [Episode 719](../../videos/scripts/meet-umicom/719-reference-shape.md)
4. [What does qsort need to know?](04-ref-lookup.md) · [Episode 720](../../videos/scripts/meet-umicom/720-ref-lookup.md)
5. [How can the comparison read a row?](05-find-after-move.md) · [Episode 721](../../videos/scripts/meet-umicom/721-find-after-move.md)
6. [What does a positive result mean?](06-repeated-ref.md) · [Episode 722](../../videos/scripts/meet-umicom/722-repeated-ref.md)
7. [What happens when scores tie?](07-check-register.md) · [Episode 723](../../videos/scripts/meet-umicom/723-check-register.md)
8. [Can I recover the original sequence?](08-ask-reference.md) · [Episode 724](../../videos/scripts/meet-umicom/724-ask-reference.md)

## Review

Read the bottom row from left to right. It should be 2, 0, 1. If the indices appear as 0, 1, 2, check whether you printed the loop counter.

<!-- The original description is retained with the earlier lesson below.

Tell two requests apart after the list moves and check for a repeated reference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a reference with each request in C

The fifth line on the screen can change when someone adds a request. How could a visitor return tomorrow and still find the order on their slip?

We'll give each request a short reference. The letters and digits travel with the order. The position is something we look up again.

![Move a slip, read its reference, check the spelling, find the row and catch a repeated reference.](../../assets/illustrations/visitor-reference/reference-route.png)

[Collect the examples](00-practice.md) · [Review the window that uses positions](../visitor-pick-c/08-save-selected.md)

### Give each request a reference

- [1. What moved when we added a request?](01-moving-slip.md) · [Episode 717](../../videos/scripts/meet-umicom/717-moving-slip.md)
- [2. Keep the reference with the request](02-printed-ref.md) · [Episode 718](../../videos/scripts/meet-umicom/718-printed-ref.md)
- [3. Read a reference one character at a time](03-reference-shape.md) · [Episode 719](../../videos/scripts/meet-umicom/719-reference-shape.md)
- [4. Find a request from its printed reference](04-ref-lookup.md) · [Episode 720](../../videos/scripts/meet-umicom/720-ref-lookup.md)

### Find the request again and check the whole list

- [5. Look up the same reference after a move](05-find-after-move.md) · [Episode 721](../../videos/scripts/meet-umicom/721-find-after-move.md)
- [6. Stop when two requests carry one reference](06-repeated-ref.md) · [Episode 722](../../videos/scripts/meet-umicom/722-repeated-ref.md)
- [7. Check every reference before using the list](07-check-register.md) · [Episode 723](../../videos/scripts/meet-umicom/723-check-register.md)
- [8. Ask for the reference on the slip](08-ask-reference.md) · [Episode 724](../../videos/scripts/meet-umicom/724-ask-reference.md)

## Keep the list in a text file

[Read a register of requests in C](../visitor-register-c/index.md). Read the same three requests from a file, then try a missing quantity and a repeated reference.

-->
