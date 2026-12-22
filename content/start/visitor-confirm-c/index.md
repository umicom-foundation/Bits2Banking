<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an array index before use

Separate a conversion error from a valid number outside the array.

Run the program with 1. Draw three boxes with indices 0, 1 and 2. Mark the box selected by the converted number.

[Prepare the program](00-practice.md) · [Download validate_index.c](../../labs/native/c-workshop/validate_index.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/validate_index/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Why does one argument make the count two?](01-morning-slip.md) · [Episode 749](../../videos/scripts/meet-umicom/749-morning-slip.md)
2. [What does base ten mean here?](02-key-reply.md) · [Episode 750](../../videos/scripts/meet-umicom/750-key-reply.md)
3. [How do we tell zero from a failed conversion?](03-count-reply.md) · [Episode 751](../../videos/scripts/meet-umicom/751-count-reply.md)
4. [What if a number has extra text?](04-phone-note.md) · [Episode 752](../../videos/scripts/meet-umicom/752-phone-note.md)
5. [Why clear the error indicator?](05-later-slip.md) · [Episode 753](../../videos/scripts/meet-umicom/753-later-slip.md)
6. [Why check the sign before the cast?](06-read-conflict.md) · [Episode 754](../../videos/scripts/meet-umicom/754-read-conflict.md)
7. [Can the index equal the length?](07-exact-yes.md) · [Episode 755](../../videos/scripts/meet-umicom/755-exact-yes.md)
8. [When do we read an element?](08-confirm-phone.md) · [Episode 756](../../videos/scripts/meet-umicom/756-confirm-phone.md)

## Review

The number 1 selects the middle value, 73. If the program asks for one index, enter it on the command line after the executable name.

<!-- The original description is retained with the earlier lesson below.

Read a proposed total at the keyboard, compare two saved lists and ask before starting again.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Review a quantity with the visitor in C

Sam has called about an order you opened this morning. While you were away from the desk, someone else saved a new list. What should the program show you before it asks for a decision?

Use two small files to act out the two moments. You'll type a reference, read the order, request a new total and check the number on the newer list.

![Read the morning file, ask for a slip and quantity, compare the later file, confirm the new information and inspect the draft.](../../assets/illustrations/visitor-confirm/confirm-route.png)

[Set up the two files](00-practice.md) · [Review a change on paper](../visitor-recheck-c/01-note-three.md)

## Read one answer at a time

- [1. Read the order as it was this morning](01-morning-slip.md) · [Episode 749](../../videos/scripts/meet-umicom/749-morning-slip.md)
- [2. Let the visitor type a reference](02-key-reply.md) · [Episode 750](../../videos/scripts/meet-umicom/750-key-reply.md)
- [3. Ask again after an invalid quantity](03-count-reply.md) · [Episode 751](../../videos/scripts/meet-umicom/751-count-reply.md)
- [4. Ask the questions in the right order](04-phone-note.md) · [Episode 752](../../videos/scripts/meet-umicom/752-phone-note.md)

### Read the later file and ask for confirmation

- [5. Check the later file before preparing an edit](05-later-slip.md) · [Episode 753](../../videos/scripts/meet-umicom/753-later-slip.md)
- [6. Show the numbers behind a warning](06-read-conflict.md) · [Episode 754](../../videos/scripts/meet-umicom/754-read-conflict.md)
- [7. What counts as a clear yes?](07-exact-yes.md) · [Episode 755](../../videos/scripts/meet-umicom/755-exact-yes.md)
- [8. Review a change with the visitor](08-confirm-phone.md) · [Episode 756](../../videos/scripts/meet-umicom/756-confirm-phone.md)

## Keep a copy of the proposed order

[Save and check a new register in C](../visitor-write-c/index.md). Use an unused file name and check the copy by reading it back.

-->
