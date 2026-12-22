<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare complete words in a string

Use a delimiter set and a length check to distinguish a complete word from a prefix.

Mark the comma and space in hello, world. Count the letters between the start and the first mark. Start again after the second mark.

[Prepare the program](00-practice.md) · [Download word_limits.c](../../labs/native/c-workshop/word_limits.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/word_limits/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What counts as a boundary here?](01-name-edges-check.md) · [Episode 605](../../videos/scripts/meet-umicom/605-name-edges-check.md)
2. [When does the scan finish?](02-scan-spaces.md) · [Episode 606](../../videos/scripts/meet-umicom/606-scan-spaces.md)
3. [How do we skip a group of separators?](03-each-word.md) · [Episode 607](../../videos/scripts/meet-umicom/607-each-word.md)
4. [Can the string end with separators?](04-same-word.md) · [Episode 608](../../videos/scripts/meet-umicom/608-same-word.md)
5. [How long is the next word?](05-case-choice.md) · [Episode 609](../../videos/scripts/meet-umicom/609-case-choice.md)
6. [Is a prefix a complete word?](06-check-word.md) · [Episode 610](../../videos/scripts/meet-umicom/610-check-word.md)
7. [Can equal lengths hide different words?](07-one-word-prompt.md) · [Episode 611](../../videos/scripts/meet-umicom/611-one-word-prompt.md)
8. [How does the next pass make progress?](08-which-search.md) · [Episode 612](../../videos/scripts/meet-umicom/612-which-search.md)

## Review

Both words have five letters. Only the second equals world. Check which characters belong to the separator set before comparing the words.

<!-- The original description is retained with the earlier lesson below.

Compare complete words without changing the stored name and select an appropriate search mode.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a whole word in C

A search for Ali brings up Alina. That's useful when you only remember the first few letters. What if you're certain Ali was a word on its own?

You'll start by looking either side of the match. Then you'll try a name where the first occurrence is misleading and build a program that offers all three searches. The examples keep the spelling supplied by the visitor.

![From recognising a word boundary to looking for a complete name, a word or part of a name.](../../assets/illustrations/visitor-words/words-route.png)

[Set up the examples](00-practice.md) · [Review the earlier partial search](../visitor-search-c/index.md)

## Read one word at a time


- [1. Is Ali a whole word in this name?](01-name-edges-check.md) · [Episode 605](../../videos/scripts/meet-umicom/605-name-edges-check.md)
- [2. Move past spaces without changing the name](02-scan-spaces.md) · [Episode 606](../../videos/scripts/meet-umicom/606-scan-spaces.md)
- [3. Read the next word even when two spaces separate it](03-each-word.md) · [Episode 607](../../videos/scripts/meet-umicom/607-each-word.md)
- [4. Compare the word you measured](04-same-word.md) · [Episode 608](../../videos/scripts/meet-umicom/608-same-word.md)

### Decide which question to ask

- [5. Choose whether capital letters matter](05-case-choice.md) · [Episode 609](../../videos/scripts/meet-umicom/609-case-choice.md)
- [6. Check a name with a hyphen or an apostrophe](06-check-word.md) · [Episode 610](../../videos/scripts/meet-umicom/610-check-word.md)
- [7. Explain a question the program cannot use](07-one-word-prompt.md) · [Episode 611](../../videos/scripts/meet-umicom/611-one-word-prompt.md)
- [8. Choose between a complete name, a word and a few letters](08-which-search.md) · [Episode 612](../../videos/scripts/meet-umicom/612-which-search.md)

## Choose a name from the results

[Choose a row in C](../visitor-results-c/index.md). Follow a numbered result back to its original request and check what happens when the order changes.

-->
