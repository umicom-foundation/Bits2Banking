<!--
Umicom Bits2Banking
File: content/library/languages/vhdl.md

PURPOSE:
Introduction to VHDL.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to VHDL

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

VHDL describes digital logic and how signals relate. Two inputs and one output can describe a small gate.

[Open the VHDL worked course](../language-courses/study-vhdl.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Read this expression as a fragment from a design with one-bit logic signals.

```text
ready <= enabled and valid;
```

2. Make four rows on paper for inputs 00, 01, 10 and 11. Fill in the output ready.

The output is 1 only in the last row, when both inputs are 1. The linked course places a gate in a complete simulation.

[Continue with the worked lesson](../../lessons/03-native-code/learning-hdl-vhdl/01-signals-bits-and-circuits.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>&lt;=</code>](../language-courses/study-vhdl.html#syntax-line-1) | Schedule a signal assignment. |
| [<code>and</code>](../language-courses/study-vhdl.html#syntax-line-1) | Combine the two input signals. |

[Read the pseudocode and compare ten other languages](../language-courses/study-vhdl.html#syntax).
