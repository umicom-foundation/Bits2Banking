<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Select a position in GTK

Read the index of a selected score even when two labels contain the same digits.

Open the list and move from 72 to 73. Read the selected position below the list. Switch back to 72.

[Prepare the program](00-practice.md) · [Download select_index.c](../../labs/native/c-workshop/select_index.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/select_index/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Why are the scores in quotes?](01-slip-window.md) · [Episode 709](../../videos/scripts/meet-umicom/709-slip-window.md)
2. [How do the strings become choices?](02-selected-slip.md) · [Episode 710](../../videos/scripts/meet-umicom/710-selected-slip.md)
3. [Why call the function at startup?](03-clear-slip.md) · [Episode 711](../../videos/scripts/meet-umicom/711-clear-slip.md)
4. [What makes the callback run later?](04-file-shortlist.md) · [Episode 712](../../videos/scripts/meet-umicom/712-file-shortlist.md)
5. [How can I distinguish equal labels?](05-reverse-slips.md) · [Episode 713](../../videos/scripts/meet-umicom/713-reverse-slips.md)
6. [Can a selection be absent?](06-hold-ticket.md) · [Episode 714](../../videos/scripts/meet-umicom/714-hold-ticket.md)
7. [What does the middle argument describe?](07-try-extra.md) · [Episode 715](../../videos/scripts/meet-umicom/715-try-extra.md)
8. [Will the index stay with a score if I reorder the list?](08-save-selected.md) · [Episode 716](../../videos/scripts/meet-umicom/716-save-selected.md)

## Review

The second item has index 1. Returning to the first restores index 0. If the initial position is missing, check the direct call after connecting the signal.

<!-- The original description is retained with the earlier lesson below.

Choose an exact match, reverse the displayed order and review a saved copy in GTK.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a matching ticket in a GTK window

Two lines in a window say Sam Lee. A caller gives you ticket 5. Find the order, move it to the top of the list and check that the same ticket still opens. Then try a correction.

![Display the two results, clear the choice, change the order, review a proposal and read back a new file.](../../assets/illustrations/visitor-pick/pick-route.png)

[Set up the window exercises](00-practice.md) · [Try the same choice at a terminal](../visitor-choice-c/08-ask-ticket.md)

### From a highlighted line to a ticket

- [1. Give each request a line in the window](01-slip-window.md) · [Episode 709](../../videos/scripts/meet-umicom/709-slip-window.md)
- [2. Read the ticket behind the highlight](02-selected-slip.md) · [Episode 710](../../videos/scripts/meet-umicom/710-selected-slip.md)
- [3. Let the caller withdraw a choice](03-clear-slip.md) · [Episode 711](../../videos/scripts/meet-umicom/711-clear-slip.md)
- [4. Fill the window from six saved requests](04-file-shortlist.md) · [Episode 712](../../videos/scripts/meet-umicom/712-file-shortlist.md)

### Move the labels and review a change

- [5. Reverse the display without changing the tickets](05-reverse-slips.md) · [Episode 713](../../videos/scripts/meet-umicom/713-reverse-slips.md)
- [6. Keep the selection still during a review](06-hold-ticket.md) · [Episode 714](../../videos/scripts/meet-umicom/714-hold-ticket.md)
- [7. Preview one more badge for the selected visitor](07-try-extra.md) · [Episode 715](../../videos/scripts/meet-umicom/715-try-extra.md)
- [8. Save and verify the request you chose](08-save-selected.md) · [Episode 716](../../videos/scripts/meet-umicom/716-save-selected.md)

## Identify an order after a move

[Keep a reference with each request in C](../visitor-reference-c/index.md). Keep the number on the slip with the request when its position changes.

-->
