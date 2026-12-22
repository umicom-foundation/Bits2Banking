<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first value at least as large as a key

Find the left edge of an equal range in a sorted array.

Circle both copies of 72. Point to the first one and compare it with the middle element of the four-element array.

[Prepare the program](00-practice.md) · [Download lower_bound.c](../../labs/native/c-workshop/lower_bound.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/lower_bound/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What makes an equal range?](01-start-of-name.md) · [Episode 645](../../videos/scripts/meet-umicom/645-start-of-name.md)
2. [Is the first match we inspect the leftmost one?](02-prefix-width.md) · [Episode 646](../../videos/scripts/meet-umicom/646-prefix-width.md)
3. [Why continue after seeing an equal value?](03-scan-prefix.md) · [Episode 647](../../videos/scripts/meet-umicom/647-scan-prefix.md)
4. [How far left do we go?](04-first-prefix.md) · [Episode 648](../../videos/scripts/meet-umicom/648-first-prefix.md)
5. [What eliminates a smaller value?](05-end-prefix.md) · [Episode 649](../../videos/scripts/meet-umicom/649-end-prefix.md)
6. [Can a position exist without a match?](06-prefix-tickets.md) · [Episode 650](../../videos/scripts/meet-umicom/650-prefix-tickets.md)
7. [What if every value is smaller?](07-verify-prefix.md) · [Episode 651](../../videos/scripts/meet-umicom/651-verify-prefix.md)
8. [What if the key comes before every value?](08-ask-prefix.md) · [Episode 652](../../videos/scripts/meet-umicom/652-ask-prefix.md)

## Review

The first occurrence is at position 1 even though we inspect position 2 first. Returning immediately on equality can stop at the second copy.

<!-- The original description is retained with the earlier lesson below.

Compare a prefix with an exact name, then locate the matching tickets using two boundaries.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find names by their first letters in C

A visitor has given you the first three letters of a name. You can show a few suggestions while they remember the rest. Which names should appear for `Ali`?

Work through the first five examples with a C compiler and a terminal. The last three use the [ordered directory](../visitor-index-c/index.md) and a small file of practice requests.

![Six steps from three comparison rules to finding every original ticket behind a suggestion.](../../assets/illustrations/visitor-prefix/prefix-route.png)

[Check the compiler and prepare the folder](00-practice.md) · [Review the exact lookup](../visitor-index-c/08-lookup-name.md)

## Read the beginning of each name

- [1. What counts as the beginning of a name?](01-start-of-name.md) · [Episode 645](../../videos/scripts/meet-umicom/645-start-of-name.md)
- [2. How many letters should we compare?](02-prefix-width.md) · [Episode 646](../../videos/scripts/meet-umicom/646-prefix-width.md)
- [3. Read the beginning of each request](03-scan-prefix.md) · [Episode 647](../../videos/scripts/meet-umicom/647-scan-prefix.md)
- [4. Find the first possible suggestion](04-first-prefix.md) · [Episode 648](../../videos/scripts/meet-umicom/648-first-prefix.md)

### Use both ends of a group

- [5. Where do the suggestions stop?](05-end-prefix.md) · [Episode 649](../../videos/scripts/meet-umicom/649-end-prefix.md)
- [6. Find the original ticket behind a suggestion](06-prefix-tickets.md) · [Episode 650](../../videos/scripts/meet-umicom/650-prefix-tickets.md)
- [7. Does the faster search give the same answers?](07-verify-prefix.md) · [Episode 651](../../videos/scripts/meet-umicom/651-verify-prefix.md)
- [8. Type the beginning of a name at the desk](08-ask-prefix.md) · [Episode 652](../../videos/scripts/meet-umicom/652-ask-prefix.md)

## When the suggestions fill the screen

[Browse a list in pages with C](../visitor-pages-c/index.md). Show two names at a time and decide where the next page should start.

-->
