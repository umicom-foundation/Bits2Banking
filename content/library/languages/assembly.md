<!--
Umicom Bits2Banking
File: content/library/languages/assembly.md

PURPOSE:
Introduction to Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Assembly

## Before the first exercise

Assembly gives names to instructions a processor can carry out. An **assembler** turns Assembly instructions into machine code.

[Read the introduction to Assembly](../../start/language-introductions/assembly.md)


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Assembly gives names to processor instructions. Registers hold small working values and each architecture defines its own instructions.

[Open the Assembly language worked course](../language-courses/study-assembly-language.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. On paper write down an accumulator, a temporary place for one number. Trace these actions in order.

```text
load 4
add 3
store the result
```

2. Write the working value after each step. These three lines are pseudocode for the exercise. Choose an architecture course for real instruction spellings.

The working value changes from 4 to 7. The store copies 7 to the destination.

[Continue with the worked lesson](../../lessons/03-native-code/08-assembly.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>mov</code>](../language-courses/study-assembly-language.html#syntax-line-1) | Load the morning count into EAX in Intel x86 notation. |
| [<code>add</code>](../language-courses/study-assembly-language.html#syntax-line-2) | Add the afternoon count to that register. |
| [<code>ret</code>](../language-courses/study-assembly-language.html#syntax-line-3) | Return to the caller with EAX holding 12. |

[Read the pseudocode and compare ten other languages](../language-courses/study-assembly-language.html#syntax).
