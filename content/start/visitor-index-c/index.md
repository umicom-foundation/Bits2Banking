<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Halve a sorted search interval

Trace a binary search using a lower bound and an excluded upper bound.

Write the seven values in increasing order and number them from zero. Keep the key 50 visible. Cross out only positions the comparison rules out.

[Prepare the program](00-practice.md) · [Download search_interval.c](../../labs/native/c-workshop/search_interval.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/search_interval/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Why must the values be ordered?](01-count-lookups.md) · [Episode 637](../../videos/scripts/meet-umicom/637-count-lookups.md)
2. [Why is the upper bound seven?](02-check-order.md) · [Episode 638](../../videos/scripts/meet-umicom/638-check-order.md)
3. [Which value is checked first?](03-halve-list.md) · [Episode 639](../../videos/scripts/meet-umicom/639-halve-list.md)
4. [Why add one to the midpoint?](04-missing-place.md) · [Episode 640](../../videos/scripts/meet-umicom/640-missing-place.md)
5. [Why does the other branch keep mid as a bound?](05-all-equal.md) · [Episode 641](../../videos/scripts/meet-umicom/641-all-equal.md)
6. [How do we finish on a match?](06-file-positions.md) · [Episode 642](../../videos/scripts/meet-umicom/642-file-positions.md)
7. [What if the key is between two values?](07-check-directory.md) · [Episode 643](../../videos/scripts/meet-umicom/643-check-directory.md)
8. [Can we find both ends?](08-lookup-name.md) · [Episode 644](../../videos/scripts/meet-umicom/644-lookup-name.md)

## Review

The probes visit indices 3, 5 and 4. A different path may mean you used an inclusive upper bound.

<!-- The original description is retained with the earlier lesson below.

Compare a scan with binary search and keep duplicate names connected to their tickets.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Binary search in C

If you know a visitor's exact name, how many entries will you have to check before you find it? Try seven names on paper first. Then compare a straight scan with a search that uses the order of the names.

![The lessons start with a comparison count, check the order, then find one name, a gap and a group before opening the original tickets.](../../assets/illustrations/visitor-index/index-route.png)

[Prepare the examples](00-practice.md) · [Review arrays of positions](../visitor-results-c/06-order-results.md)

## Read one name at a time

- [1. How many names did we check?](01-count-lookups.md) · [Episode 637](../../videos/scripts/meet-umicom/637-count-lookups.md)
- [2. Can we trust the order of the names?](02-check-order.md) · [Episode 638](../../videos/scripts/meet-umicom/638-check-order.md)
- [3. Find Sara by checking the middle name](03-halve-list.md) · [Episode 639](../../videos/scripts/meet-umicom/639-halve-list.md)
- [4. Where would a missing name fit?](04-missing-place.md) · [Episode 640](../../videos/scripts/meet-umicom/640-missing-place.md)

### Find every matching ticket

- [5. How many visitors are called Mona?](05-all-equal.md) · [Episode 641](../../videos/scripts/meet-umicom/641-all-equal.md)
- [6. Put names in order and keep the original tickets](06-file-positions.md) · [Episode 642](../../videos/scripts/meet-umicom/642-file-positions.md)
- [7. Check an empty list, repeated names and a correction](07-check-directory.md) · [Episode 643](../../videos/scripts/meet-umicom/643-check-directory.md)
- [8. Find every ticket for a complete name](08-lookup-name.md) · [Episode 644](../../videos/scripts/meet-umicom/644-lookup-name.md)

## Offer suggestions while a name is incomplete

[Find names by their first letters in C](../visitor-prefix-c/index.md). Look for the first few letters and check your answers against a direct scan.

-->
