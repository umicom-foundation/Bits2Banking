<!--
Umicom Bits2Banking
File: content/library/languages/nim.md

PURPOSE:
Introduction to Nim.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Nim

## Before the first exercise

Nim is a compiled programming language used for tasks such as command-line tools and native applications. It uses indentation to show which lines are grouped together.

[Read the introduction to Nim](../../start/language-introductions/systems/nim.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Nim uses indentation to show which instructions belong together. The word let names a value you will read again.

[Open the Nim worked course](../language-courses/study-nim.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save the following lines as width.nim.

```text
let width = 8
let height = 3
echo width * height
```

2. With Nim installed, run nim c -r width.nim.

The calculation prints 24. Change height to 4 and run again to get 32.

[Continue with the worked lesson](../../lessons/03-native-code/learning-nim/01-run-your-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>var</code>](../language-courses/study-nim.html#syntax-line-1) | Declare a variable that can change. |
| [<code>for</code>](../language-courses/study-nim.html#syntax-line-2) | Visit each integer. |
| [<code>..&lt;</code>](../language-courses/study-nim.html#syntax-line-2) | Exclude the upper bound. |
| [<code>echo</code>](../language-courses/study-nim.html#syntax-line-4) | Write the total. |

[Read the pseudocode and compare ten other languages](../language-courses/study-nim.html#syntax).
