<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Copy a stream one byte at a time

Follow a byte from a source stream to a separate destination and check the copy.

Draw two empty rows. As you trace each successful read, add the same byte to the second row. Stop before writing anything for EOF.

[Prepare the program](00-practice.md) · [Download copy_bytes.c](../../labs/native/c-workshop/copy_bytes.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/copy_bytes/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Why open two streams?](01-slip-lines.md) · [Episode 757](../../videos/scripts/meet-umicom/757-slip-lines.md)
2. [Does the string terminator get copied?](02-slip-boundary.md) · [Episode 758](../../videos/scripts/meet-umicom/758-slip-boundary.md)
3. [Why position the source before copying?](03-one-slip-copy.md) · [Episode 759](../../videos/scripts/meet-umicom/759-one-slip-copy.md)
4. [Why store a byte in an int?](04-copy-whole-list.md) · [Episode 760](../../videos/scripts/meet-umicom/760-copy-whole-list.md)
5. [What happens after a successful read?](05-open-written.md) · [Episode 761](../../videos/scripts/meet-umicom/761-open-written.md)
6. [Can EOF mean a failed read?](06-copy-order.md) · [Episode 762](../../videos/scripts/meet-umicom/762-copy-order.md)
7. [Which stream do we display?](07-copy-of-draft.md) · [Episode 763](../../videos/scripts/meet-umicom/763-copy-of-draft.md)
8. [Why check both closes?](08-checked-copy.md) · [Episode 764](../../videos/scripts/meet-umicom/764-checked-copy.md)

## Review

The three visible characters are H, I and ! in both rows. A blank display for the original input can mean the destination was still positioned at its end.

<!-- The original description is retained with the earlier lesson below.

Write complete entries to an unused file, check the close and compare each field after reopening.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save and check a new register in C

The desk has a draft for five badges. How do you keep a copy for tomorrow without writing over today's file?

Start by printing one request on screen. Then put the same three lines in a new file. You'll learn what a successful write tells you, when to stop and how to check the copy by reading it back.

![Print a request, check the entries, create a file, inspect it, compare all three fields and verify the draft.](../../assets/illustrations/visitor-write/write-route.png)

[Prepare a practice folder](00-practice.md) · [Check a quantity with the visitor](../visitor-confirm-c/08-confirm-phone.md)

## Read the file format before writing

- [1. Which three lines should I save?](01-slip-lines.md) · [Episode 757](../../videos/scripts/meet-umicom/757-slip-lines.md)
- [2. What if a name runs onto a second line?](02-slip-boundary.md) · [Episode 758](../../videos/scripts/meet-umicom/758-slip-boundary.md)
- [3. Create a new file without replacing an old one](03-one-slip-copy.md) · [Episode 759](../../videos/scripts/meet-umicom/759-one-slip-copy.md)
- [4. Write all the entries in order](04-copy-whole-list.md) · [Episode 760](../../videos/scripts/meet-umicom/760-copy-whole-list.md)

### Read the copy and check the proposed change

- [5. Read back the file and compare every request](05-open-written.md) · [Episode 761](../../videos/scripts/meet-umicom/761-open-written.md)
- [6. Should a reordered copy pass?](06-copy-order.md) · [Episode 762](../../videos/scripts/meet-umicom/762-copy-order.md)
- [7. Save the proposal in its own file](07-copy-of-draft.md) · [Episode 763](../../videos/scripts/meet-umicom/763-copy-of-draft.md)
- [8. Ask, save and check the new file](08-checked-copy.md) · [Episode 764](../../videos/scripts/meet-umicom/764-checked-copy.md)

## Review the same request in a window

[Review a request in a GTK window](../visitor-approval-c/index.md). Use Review and Cancel before creating the new file.

-->
