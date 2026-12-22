<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print part of an array

Use a half-open interval to print consecutive portions of an array.

Number the seven elements from zero and draw a bracket starting at index 3. Include exactly three positions.

[Prepare the program](00-practice.md) · [Download array_slice.c](../../labs/native/c-workshop/array_slice.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/array_slice/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which two numbers define the slice?](01-two-rows.md) · [Episode 653](../../videos/scripts/meet-umicom/653-two-rows.md)
2. [Does the function modify the array?](02-page-count.md) · [Episode 654](../../videos/scripts/meet-umicom/654-page-count.md)
3. [What if the first position is past the end?](03-next-position.md) · [Episode 655](../../videos/scripts/meet-umicom/655-next-position.md)
4. [Can a slice contain no items?](04-previous-position.md) · [Episode 656](../../videos/scripts/meet-umicom/656-previous-position.md)
5. [How many elements remain?](05-restart-page.md) · [Episode 657](../../videos/scripts/meet-umicom/657-restart-page.md)
6. [Which limit wins?](06-page-ticket.md) · [Episode 658](../../videos/scripts/meet-umicom/658-page-ticket.md)
7. [How do we convert a local index to an array position?](07-check-pages.md) · [Episode 659](../../videos/scripts/meet-umicom/659-check-pages.md)
8. [How can I print every item once?](08-browse-pages.md) · [Episode 660](../../videos/scripts/meet-umicom/660-browse-pages.md)

## Review

The bracket covers the values 5, 100 and 1. Check that the offset is added once when reading the array.

<!-- The original description is retained with the earlier lesson below.

Calculate a page count, keep the short last page and move through suggestions with the keyboard.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Browse a list in pages with C

Five names match. Your window has room for two. How do you get to the fifth person and back without losing a name along the way?

We'll do the counting in a terminal first. The last exercise lets you turn the pages yourself.

![Follow two rows from a fixed list through forward and backward moves to a keyboard search.](../../assets/illustrations/visitor-pages/pages-route.png)

[Prepare the folder and practice data](00-practice.md) · [Review prefix searches](../visitor-prefix-c/index.md)

## Read a few names at a time

- [1. Show two suggestions at a time](01-two-rows.md) · [Episode 653](../../videos/scripts/meet-umicom/653-two-rows.md)
- [2. How many pages do we need?](02-page-count.md) · [Episode 654](../../videos/scripts/meet-umicom/654-page-count.md)
- [3. Move forward without skipping a visitor](03-next-position.md) · [Episode 655](../../videos/scripts/meet-umicom/655-next-position.md)
- [4. Go back from a short last page](04-previous-position.md) · [Episode 656](../../videos/scripts/meet-umicom/656-previous-position.md)

### Connect the page to a search

- [5. Return to the first page after an edit](05-restart-page.md) · [Episode 657](../../videos/scripts/meet-umicom/657-restart-page.md)
- [6. Follow a page row back to a ticket](06-page-ticket.md) · [Episode 658](../../videos/scripts/meet-umicom/658-page-ticket.md)
- [7. Check for missing rows between pages](07-check-pages.md) · [Episode 659](../../videos/scripts/meet-umicom/659-check-pages.md)
- [8. Browse suggestions with Next and Previous](08-browse-pages.md) · [Episode 660](../../videos/scripts/meet-umicom/660-browse-pages.md)

## Turn the same pages with buttons

[Turn pages in a GTK window](../visitor-controls-c/index.md). Use the C pager again. Change the controls that ask it to move.

-->
