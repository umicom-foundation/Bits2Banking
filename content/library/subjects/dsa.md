<!--
Umicom Bits2Banking
File: content/library/subjects/dsa.md

PURPOSE:
DSA tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# DSA tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Linear search visits entries in order. It can stop as soon as it finds the title it needs. To establish that a title is absent, it has to finish reading the list.

## Find a course title in a list

1. Scan the titles from left to right until you find GTK.
2. Count each comparison.
3. Then look for SQL.

```text
C, GTK, Web
```

GTK takes two comparisons. Deciding SQL is absent takes three. With a longer list this simple search may have to visit every entry.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#dsa) · [Linear search and counting work](../../lessons/02-programming/learning-algorithms/01-linear-search-and-cost.md) · [Subject tutorials](index.md)
