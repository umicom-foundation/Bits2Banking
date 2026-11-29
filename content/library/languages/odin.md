<!--
Umicom Bits2Banking
File: content/library/languages/odin.md

PURPOSE:
Introduction to Odin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Odin

## Before the first exercise

Odin is a compiled systems language. It lets programmers work directly with how data is laid out and how programs use memory. Some projects use it for graphics and native tools.

[Read the introduction to Odin](../../start/language-introductions/systems/odin.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An Odin source file belongs to a package. A proc contains the steps to perform and fmt supplies formatted output.

[Open the Odin worked course](../language-courses/study-odin.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as seating.odin.

```text
package main
import "core:fmt"
main :: proc() {
    rows := 3
    fmt.println(rows * 4)
}
```

2. With Odin installed, use odin run seating.odin -file.

The program prints 12. An extra row gives 16. The calculation and the instruction that displays it occupy separate parts of the line.

[Continue with the worked lesson](../../lessons/03-native-code/learning-odin/01-run-your-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>::</code>](../language-courses/study-odin.html#syntax-line-1) | Bind the procedure name. |
| [<code>proc</code>](../language-courses/study-odin.html#syntax-line-1) | Introduce a procedure. |
| [<code>-&gt;</code>](../language-courses/study-odin.html#syntax-line-1) | Declare the result type. |
| [<code>return</code>](../language-courses/study-odin.html#syntax-line-2) | Return the product. |

[Read the pseudocode and compare ten other languages](../language-courses/study-odin.html#syntax).
