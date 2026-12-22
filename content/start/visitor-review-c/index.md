<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set the limits of a GTK control

Change a score with a spin button and check the displayed value at both ends of the range.

Open the window with the value at 72. Click the plus control once, then the minus control once. Look below the control after each click.

[Prepare the program](00-practice.md) · [Download score_range.c](../../labs/native/c-workshop/score_range.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/score_range/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What do the three numbers specify?](01-copy-step.md) · [Episode 685](../../videos/scripts/meet-umicom/685-copy-step.md)
2. [Why is the number on top?](02-copy-delta.md) · [Episode 686](../../videos/scripts/meet-umicom/686-copy-delta.md)
3. [How does the label know I clicked?](03-limit-buttons.md) · [Episode 687](../../videos/scripts/meet-umicom/687-limit-buttons.md)
4. [Who supplies the first score?](04-quantity-note.md) · [Episode 688](../../videos/scripts/meet-umicom/688-quantity-note.md)
5. [Why read from the control again?](05-group-total.md) · [Episode 689](../../videos/scripts/meet-umicom/689-group-total.md)
6. [Where is the word Score added?](06-reset-group.md) · [Episode 690](../../videos/scripts/meet-umicom/690-reset-group.md)
7. [Is the text still available after the function returns?](07-save-group.md) · [Episode 691](../../videos/scripts/meet-umicom/691-save-group.md)
8. [How can I check both boundaries?](08-check-group.md) · [Episode 692](../../videos/scripts/meet-umicom/692-check-group.md)

## Review

The value and label move together through 72, 73 and 72. Check that the label is connected before the initial value is set.

<!-- The original description is retained with the earlier lesson below.

Adjust an order, update the group total and check the new file from a GTK window.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Review a badge order in a GTK window

Before Alison leaves the desk, she needs to see how many badges her group will receive. Give her two controls to change the number. Then let the desk operator check the result, decide whether to save it and read the new file back.

![Follow the quantity through the buttons, the group total, a reset, the practice file and a separate checked copy.](../../assets/illustrations/visitor-review/review-route.png)

[Prepare the desktop exercises](00-practice.md) · [Review the terminal save](../visitor-save-c/index.md)

### Help someone change a number

- [1. Choose between one and two badges](01-copy-step.md) · [Episode 685](../../videos/scripts/meet-umicom/685-copy-step.md)
- [2. Increase or decrease the current number](02-copy-delta.md) · [Episode 686](../../videos/scripts/meet-umicom/686-copy-delta.md)
- [3. Show when a button is unavailable](03-limit-buttons.md) · [Episode 687](../../videos/scripts/meet-umicom/687-limit-buttons.md)
- [4. Tell the rest of the window what changed](04-quantity-note.md) · [Episode 688](../../videos/scripts/meet-umicom/688-quantity-note.md)

### Connect the controls to the saved list

- [5. Show how one request changes the whole order](05-group-total.md) · [Episode 689](../../videos/scripts/meet-umicom/689-group-total.md)
- [6. Restore the original quantity with one click](06-reset-group.md) · [Episode 690](../../videos/scripts/meet-umicom/690-reset-group.md)
- [7. Save the proposed order from the window](07-save-group.md) · [Episode 691](../../videos/scripts/meet-umicom/691-save-group.md)
- [8. Read back the order before confirming the save](08-check-group.md) · [Episode 692](../../videos/scripts/meet-umicom/692-check-group.md)

## What if the name appears twice?

[Choose a ticket when names repeat in C](../visitor-choice-c/index.md). Read every exact match before you choose a request.

-->
