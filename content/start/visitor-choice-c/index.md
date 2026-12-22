<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every occurrence of a character

Find the three lowercase letters l in a line of text. Keep each position so the caller can select one match without losing the others.

Mark the lowercase l in hello, world. Count the characters from zero, then number just the marked characters starting at one.

[Prepare the program](00-practice.md) · [Download occurrences.c](../../labs/native/c-workshop/occurrences.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/occurrences/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where does the first l occur?](01-same-name.md) · [Episode 693](../../videos/scripts/meet-umicom/693-same-name.md)
2. [Can a letter occur more than once?](02-list-every-sam.md) · [Episode 694](../../videos/scripts/meet-umicom/694-list-every-sam.md)
3. [How much room do the positions need?](03-match-positions.md) · [Episode 695](../../videos/scripts/meet-umicom/695-match-positions.md)
4. [Why store the position before increasing the count?](04-digit-ticket.md) · [Episode 696](../../videos/scripts/meet-umicom/696-digit-ticket.md)
5. [Why is the first result numbered one?](05-allowed-ticket.md) · [Episode 697](../../videos/scripts/meet-umicom/697-allowed-ticket.md)
6. [How do I select the last match?](06-same-details.md) · [Episode 698](../../videos/scripts/meet-umicom/698-same-details.md)
7. [What happens if I select zero?](07-selection-cases.md) · [Episode 699](../../videos/scripts/meet-umicom/699-selection-cases.md)
8. [What if the search finds nothing?](08-ask-ticket.md) · [Episode 700](../../videos/scripts/meet-umicom/700-ask-ticket.md)

## Review

The second match is at character index 3. The last is at index 10. If the second choice gives 10, check where the choice becomes an array index.

<!-- The original description is retained with the earlier lesson below.

Keep every matching ticket visible and check a choice against the original request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a ticket when names repeat in C

“Could you change Sam Lee’s order?” You find that name twice. The caller has a ticket, so you ask for the number printed on it. Which row should the program open?

![Compare two requests, list every match, check a ticket, and open the chosen row without editing it.](../../assets/illustrations/visitor-choice/choice-route.png)

[Prepare the examples](00-practice.md) · [See the earlier single-ticket window](../visitor-review-c/08-check-group.md)

### From a name to a short list

- [1. Which Sam Lee made the request?](01-same-name.md) · [Episode 693](../../videos/scripts/meet-umicom/693-same-name.md)
- [2. Keep looking after the first match](02-list-every-sam.md) · [Episode 694](../../videos/scripts/meet-umicom/694-list-every-sam.md)
- [3. Follow a sorted result to its original ticket](03-match-positions.md) · [Episode 695](../../videos/scripts/meet-umicom/695-match-positions.md)
- [4. Read a ticket number one digit at a time](04-digit-ticket.md) · [Episode 696](../../videos/scripts/meet-umicom/696-digit-ticket.md)

### Decide which ticket to open

- [5. Check that a ticket belongs to the search](05-allowed-ticket.md) · [Episode 697](../../videos/scripts/meet-umicom/697-allowed-ticket.md)
- [6. Choose between two identical orders](06-same-details.md) · [Episode 698](../../videos/scripts/meet-umicom/698-same-details.md)
- [7. Check that a refused choice leaves the row alone](07-selection-cases.md) · [Episode 699](../../videos/scripts/meet-umicom/699-selection-cases.md)
- [8. Ask which request to open](08-ask-ticket.md) · [Episode 700](../../videos/scripts/meet-umicom/700-ask-ticket.md)

## Check the other order before saving

[Correct one of two matching requests in C](../visitor-amend-c/index.md). Change the quantity on one ticket and compare all six requests.

-->
