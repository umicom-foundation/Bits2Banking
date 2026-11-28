<!--
Umicom Bits2Banking
File: content/library/languages/basic.md

PURPOSE:
Introduction to BASIC and FreeBASIC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to BASIC and FreeBASIC

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

BASIC uses short instructions such as PRINT. FreeBASIC can compile a saved program to a native executable.

[Open the BASIC worked course](../language-courses/study-basic.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save the following program as minutes.bas.

```text
Dim As Integer hours = 3
Print hours * 60
```

2. With FreeBASIC installed, use fbc minutes.bas and run the produced program.

The value shown is 180. Change 3 to 1 and compile again to get 60. Dim introduces the named integer.

[Continue with the worked lesson](../../lessons/03-native-code/learning-freebasic/01-from-text-to-a-running-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>Dim</code>](../language-courses/study-basic.html#syntax-line-1) | Declare a variable in FreeBASIC. |
| [<code>As</code>](../language-courses/study-basic.html#syntax-line-1) | Introduce its type. |
| [<code>Integer</code>](../language-courses/study-basic.html#syntax-line-1) | Select a whole-number type. |
| [<code>Print</code>](../language-courses/study-basic.html#syntax-line-3) | Display the difference. |

[Read the pseudocode and compare ten other languages](../language-courses/study-basic.html#syntax).
