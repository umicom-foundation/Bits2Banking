<!--
Umicom Bits2Banking
File: content/library/languages/aarch64.md

PURPOSE:
Introduction to AArch64 Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to AArch64 Assembly

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

On 64-bit Arm, w0 and w1 name 32-bit views of registers. Looking at the destination first helps you trace the instruction.

## Follow the example

1. Draw two register boxes and follow this fragment.

```text
mov w0, #4
add w1, w0, #3
```

2. Change the last immediate value from 3 to 1 and trace it again.

The first result in w1 is 7. The second is 5. w0 supplies the same input for either calculation.

[Continue with the worked lesson](../../lessons/03-native-code/learning-aarch64-assembly/01-trace-a-register-write.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>mov</code>](../language-courses/syntax-aarch64.html#syntax-line-1) | Put seven in register w0. |
| [<code>add</code>](../language-courses/syntax-aarch64.html#syntax-line-2) | Add the immediate value five. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-aarch64.html#syntax).
