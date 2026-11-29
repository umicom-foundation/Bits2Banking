<!--
Umicom Bits2Banking
File: content/library/languages/toml.md

PURPOSE:
Introduction to TOML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to TOML

New to TOML? [Read the introduction first](../../start/language-introductions/web-data/toml.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A TOML configuration can place related settings under one named table. Strings use quotes and whole numbers can be written as digits.

## Follow the example

1. Save a small practice configuration as course.toml.

```text
[course]
title = "D"
seats = 4
```

2. Change the title to Java. Leave the table name and seat count alone.

The course table now contains title Java and seats 4. The quoted text and the numeric setting have different types.

[Continue with the worked lesson](../../wiki/toolchain.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>[booking]</code>](../language-courses/syntax-toml.html#syntax-line-1) | Start a table named booking. |
| [<code>=</code>](../language-courses/syntax-toml.html#syntax-line-2) | Assign the integer on the right to its key. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-toml.html#syntax).
