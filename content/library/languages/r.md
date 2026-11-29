<!--
Umicom Bits2Banking
File: content/library/languages/r.md

PURPOSE:
Introduction to R.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to R

## Before the first exercise

R is a language and environment for working with data, statistics and graphics. An R session evaluates commands as you enter them.

[Read the introduction to R](../../start/language-introductions/r.md)


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

R can operate on a set of numbers stored in a vector. A vector keeps the observations together so a function can examine them.

[Open the R worked course](../language-courses/study-r.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. At an R prompt, enter these two lines.

```text
counts <- c(3, 4, 5)
mean(counts)
```

2. Work out (3 + 4 + 5) divided by 3 and compare it with the printed result.

The mean is 4. Adding a fourth observation of 8 produces a mean of 5. Both the total and the number of observations change.

[Continue with the worked lesson](../../courses/projects/read-a-small-dataset.html#r)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>&lt;-</code>](../language-courses/study-r.html#syntax-line-1) | Bind the vector to a name. |
| [<code>c</code>](../language-courses/study-r.html#syntax-line-1) | Combine three numbers into a vector. |
| [<code>&gt;</code>](../language-courses/study-r.html#syntax-line-2) | Compare each element. |
| [<code>sum</code>](../language-courses/study-r.html#syntax-line-2) | Count the TRUE results as ones. |

[Read the pseudocode and compare ten other languages](../language-courses/study-r.html#syntax).
