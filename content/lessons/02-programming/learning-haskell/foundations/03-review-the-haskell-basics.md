<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/03-review-the-haskell-basics.md

PURPOSE:
Recall the terms and trace an import-count decision on paper before writing Haskell code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Haskell basics

You have the tools and have seen how Haskell describes an import decision. Try these cases on paper before opening an editor.

## Work through the rule

1. Write down the expected number of records and the number already read.
2. If either count is negative, or if more records were read than expected, mark the counts invalid.
3. If the counts are valid and equal, mark the count complete.
4. Otherwise, subtract the count read from the expected count and write down how many are missing.

| Expected | Read | What would you report? |
| --- | --- | --- |
| 8 | 8 | |
| 8 | 6 | |
| 8 | 9 | |
| 0 | 0 | |

<details>
<summary>Check your answers</summary>

The first row is complete. The second is missing two records. The third is invalid because nine is more than the expected eight. The fourth is complete because the report expected an empty import and no records were read.

</details>

## Check the terms

- A type tells you what kind of value you have. A count from the terminal starts as text.
- A pure function can compare two counts and return a decision. It needs only those two inputs.
- A result type can give each possible decision a name and carry a count when it is useful.
- An `IO` action can read input or show a message. Keep the rule separate so you can try it directly in GHCi.
- GHCi lets you inspect a result while you work. GHC can build an executable you can run later.

[Previous · How Haskell programs are put together](02-how-haskell-programs-are-put-together.md) · [Next · Check a statement import count](04-check-a-statement-import-count.md)
