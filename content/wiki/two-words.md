<!--
Umicom Bits2Banking
File: content/wiki/two-words.md

PURPOSE:
Identify the differences between phrase search and two-word search.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Phrase or two words?

Use [the original viewer](../start/computer-to-c/partial-names/40-search-the-guide.md) for one piece of text. Use [the two-word exercise](../start/computer-to-c/two-words/08-find-the-sign.md) when the order is uncertain. Each program has its own practice list and keyboard commands.

| In the two-word exercise | What happens |
| --- | --- |
| `sign east` | Finds `east [sign]` |
| `EAST  sign` | Finds `[east] sign` |
| `east design` | Finds the drawing labelled east design |
| `east ign` | No matches. The letters ign are only part of a word. |
| `sign sign` | Asks for two different words |
| `#1` | Opens the first listed page, provided there is a current result |
| Empty line | Ends the session |

The program accepts up to 16 printable ASCII characters on a line. The cleaned request can use 12 letters, digits and spaces in total. The helper removes outside spaces, reduces each internal gap to one space and converts English capitals to lowercase. A second gap means there are too many words.

When you ask for `east sign`, both words have to appear on a single label. If one label says `east door` and another says `new sign`, their photo numbers can agree even though neither label answers the question.

[Practise with two notes](../simple-steps/search-the-envelope.md) · [See the C code](../start/computer-to-c/two-words/00-files.md#word-pairc)
