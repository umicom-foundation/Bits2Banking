<!--
Umicom Bits2Banking
File: content/library/subjects/kotlin.md

PURPOSE:
Kotlin tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Kotlin tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A function can say which kind of value it receives and which kind it returns. Kotlin's Int describes a whole number. A caller can use the returned number in a larger calculation.

## Put the counting rule in a function

1. In the Kotlin Playground or a Kotlin project, enter the function and main below.
2. Run it and then change the argument to 0.

```text
fun afterOne(completed: Int): Int = completed + 1
fun main() { println(afterOne(2)) }
```

The first run prints 3 and the second prints 1. Int states that both the argument and result are whole numbers.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#kotlin) · [Calculate progress and check the result](../../lessons/02-programming/learning-kotlin/02-values-functions-and-checks.md) · [Subject tutorials](index.md)
