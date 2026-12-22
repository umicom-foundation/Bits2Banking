<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use an index to read a search result

Compare the position of a letter in a result list with its position in the original text.

Put your finger on the h in hello, world. Call that position zero. Move right one character at a time and include the space after the comma.

[Prepare the program](00-practice.md) · [Download text_positions.c](../../labs/native/c-workshop/text_positions.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/text_positions/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which header describes a string search?](01-row-ticket.md) · [Episode 613](../../videos/scripts/meet-umicom/613-row-ticket.md)
2. [Where do I start counting?](02-save-positions.md) · [Episode 614](../../videos/scripts/meet-umicom/614-save-positions.md)
3. [Does the search return a number?](03-choose-row.md) · [Episode 615](../../videos/scripts/meet-umicom/615-choose-row.md)
4. [What if the character is absent?](04-replace-results.md) · [Episode 616](../../videos/scripts/meet-umicom/616-replace-results.md)
5. [How can two addresses give an index?](05-same-spelling.md) · [Episode 617](../../videos/scripts/meet-umicom/617-same-spelling.md)
6. [Why does one pointer print several characters?](06-order-results.md) · [Episode 618](../../videos/scripts/meet-umicom/618-order-results.md)
7. [How do I locate the final occurrence?](07-check-rows.md) · [Episode 619](../../videos/scripts/meet-umicom/619-check-rows.md)
8. [Does a distance of zero mean failure?](08-open-result.md) · [Episode 620](../../videos/scripts/meet-umicom/620-open-result.md)

## Review

o appears at 4 and 8. The difference is four positions. If the first search fails, stop before subtracting pointers.

<!-- The original description is retained with the earlier lesson below.

Keep positions for each match, arrange the results and read the original ticket safely.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a row in C

Alina Noor is third on the original list. After you type Ali, she's second on the screen. Which number should the visitor enter?

You'll make a small array of positions, change the order of the results and check that choosing a row still opens the right request. Keep [the original search](../visitor-search-c/08-desk-search.md) beside you for the first example.

![Course sequence from following a ticket by hand to checking a row on a live practice list.](../../assets/illustrations/visitor-results/results-route.png)

[Prepare the examples](00-practice.md)

## Follow a row to the original request


- [1. Why is the second result ticket three?](01-row-ticket.md) · [Episode 613](../../videos/scripts/meet-umicom/613-row-ticket.md)
- [2. Build the shorter list as you search](02-save-positions.md) · [Episode 614](../../videos/scripts/meet-umicom/614-save-positions.md)
- [3. Read a row number from the keyboard](03-choose-row.md) · [Episode 615](../../videos/scripts/meet-umicom/615-choose-row.md)
- [4. Start a fresh list every time the question changes](04-replace-results.md) · [Episode 616](../../videos/scripts/meet-umicom/616-replace-results.md)

### Read the right request

- [5. Keep two visitors with the same name separate](05-same-spelling.md) · [Episode 617](../../videos/scripts/meet-umicom/617-same-spelling.md)
- [6. Put the results in order without moving the requests](06-order-results.md) · [Episode 618](../../videos/scripts/meet-umicom/618-order-results.md)
- [7. Check the first, last and missing choices](07-check-rows.md) · [Episode 619](../../videos/scripts/meet-umicom/619-check-rows.md)
- [8. Open a request from a filtered list](08-open-result.md) · [Episode 620](../../videos/scripts/meet-umicom/620-open-result.md)

## Open the same request in a window

[Search a visitor list in GTK](../visitor-window-c/index.md). Use the same file and the same names. Replace the numbered prompt with a list you can click.

-->
