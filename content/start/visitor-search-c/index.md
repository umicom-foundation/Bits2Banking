<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a substring in C

Locate the beginning of a sequence of characters and inspect the remaining text.

Find the letters o and r together in hello, world. Read from that o to the end and then read only the matched letters.

[Prepare the program](00-practice.md) · [Download substring.c](../../labs/native/c-workshop/substring.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/substring/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which bytes count towards the position?](01-part-name.md) · [Episode 597](../../videos/scripts/meet-umicom/597-part-name.md)
2. [What makes a substring?](02-empty-search.md) · [Episode 598](../../videos/scripts/meet-umicom/598-empty-search.md)
3. [What does a successful search return?](03-name-offset.md) · [Episode 599](../../videos/scripts/meet-umicom/599-name-offset.md)
4. [What if the case differs?](04-mark-name.md) · [Episode 600](../../videos/scripts/meet-umicom/600-mark-name.md)
5. [How is the position calculated?](05-case-copy.md) · [Episode 601](../../videos/scripts/meet-umicom/601-case-copy.md)
6. [Why does the rest of the word appear?](06-last-start.md) · [Episode 602](../../videos/scripts/meet-umicom/602-last-start.md)
7. [How do we print only the match?](07-search-checks.md) · [Episode 603](../../videos/scripts/meet-umicom/603-search-checks.md)
8. [What does an empty key match?](08-desk-search.md) · [Episode 604](../../videos/scripts/meet-umicom/604-desk-search.md)

## Review

The remaining text is orld. The two letters we searched for are or. If you see the entire suffix, check the precision in the last format.

<!-- The original description is retained with the earlier lesson below.

Compare whole and partial names and display original ticket numbers for every matching visitor.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find part of a name in C

You remember Ali but the desk wants the whole name. How do you find the right request without guessing the rest?

Start with the difference between a complete name and a few letters. By the last exercise you'll have a working search over a small practice list. You can try it alongside [the original visitor menu](../visitor-menu-c/index.md). The ticket numbers in the two examples belong to their own lists.

![Follow eight exercises from a whole-name comparison to a checked search that preserves each visitor’s original ticket.](../../assets/illustrations/visitor-search/search-route.png)

[Prepare a folder and the example files](00-practice.md)

## Read one name


- [1. Find a name when you remember only part of it](01-part-name.md) · [Episode 597](../../videos/scripts/meet-umicom/597-part-name.md)
- [2. What should an empty search do?](02-empty-search.md) · [Episode 598](../../videos/scripts/meet-umicom/598-empty-search.md)
- [3. Where do the matching letters begin?](03-name-offset.md) · [Episode 599](../../videos/scripts/meet-umicom/599-name-offset.md)
- [4. Put brackets around just the part you found](04-mark-name.md) · [Episode 600](../../videos/scripts/meet-umicom/600-mark-name.md)

### Keep the original spelling

- [5. Find Ali when someone types ali](05-case-copy.md) · [Episode 601](../../videos/scripts/meet-umicom/601-case-copy.md)
- [6. Check the last place a match could start](06-last-start.md) · [Episode 602](../../videos/scripts/meet-umicom/602-last-start.md)
- [7. Catch a result left over from the last search](07-search-checks.md) · [Episode 603](../../videos/scripts/meet-umicom/603-search-checks.md)
- [8. Find everyone whose name contains the same letters](08-desk-search.md) · [Episode 604](../../videos/scripts/meet-umicom/604-desk-search.md)

## When the search brings back too many names

[Find a whole word in C](../visitor-words-c/index.md). Recognise a word at the start, in the middle or at the end of a badge.

-->
