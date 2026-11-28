<!--
Umicom Bits2Banking
File: content/library/languages/pine.md

PURPOSE:
Introduction to Pine Script.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Pine Script

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A chart script can evaluate the same expression for a series of price bars. Its result depends on which bar the expression is reading.

## Follow the example

1. On paper use an opening price of 10 and a closing price of 12. Read this Pine expression.

```text
close - open
```

2. Evaluate the same expression for a second bar with open 12 and close 11.

The two changes are 2 and −1. Read the linked chart lesson before using a live bar, whose values can still change.

[Continue with the worked lesson](../../lessons/07-practical-domains/learning-pinescript/01-a-chart-and-a-price-series.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>indicator</code>](../language-courses/syntax-pine.html#syntax-line-2) | Declare the chart indicator. |
| [<code>plot</code>](../language-courses/syntax-pine.html#syntax-line-3) | Draw the computed value for each bar. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-pine.html#syntax).
