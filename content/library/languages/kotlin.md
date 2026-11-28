<!--
Umicom Bits2Banking
File: content/library/languages/kotlin.md

PURPOSE:
Introduction to Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Kotlin

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Kotlin function can return the value of an expression. Int names a whole-number type.

[Open the Kotlin worked course](../language-courses/study-kotlin.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save these lines as Distance.kt.

```text
fun metres(km: Int): Int = km * 1000

fun main() {
    println(metres(2))
}
```

2. Use the Kotlin installation and run steps in the linked course for this source file.

The printed distance is 2000 metres. Calling metres(3) gives 3000. The parameter name gives the input unit.

[Continue with the worked lesson](../../lessons/02-programming/learning-kotlin/01-tools-and-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>val</code>](../language-courses/study-kotlin.html#syntax-line-1) | Bind a read-only reference. |
| [<code>listOf</code>](../language-courses/study-kotlin.html#syntax-line-1) | Create the list. |
| [<code>count</code>](../language-courses/study-kotlin.html#syntax-line-2) | Count elements that satisfy the predicate. |
| [<code>it</code>](../language-courses/study-kotlin.html#syntax-line-2) | Name the current element implicitly. |

[Read the pseudocode and compare ten other languages](../language-courses/study-kotlin.html#syntax).
