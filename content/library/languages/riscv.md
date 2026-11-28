<!--
Umicom Bits2Banking
File: content/library/languages/riscv.md

PURPOSE:
Introduction to RISC-V Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to RISC-V Assembly

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

RISC-V instructions name the registers they read and write. The zero register always supplies zero when read.

## Follow the example

1. Trace two add-immediate instructions.

```text
addi a0, zero, 4
addi a1, a0, 3
```

2. Write a0 and a1 on paper. Fill the boxes only when an instruction writes to them.

a0 becomes 4 and a1 becomes 7. The immediate numbers 4 and 3 are included in the instructions.

[Continue with the worked lesson](../../lessons/03-native-code/learning-riscv-assembly/01-follow-a-system-call.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>addi</code>](../language-courses/syntax-riscv.html#syntax-line-1) | Add a signed immediate value. |
| [<code>zero</code>](../language-courses/syntax-riscv.html#syntax-line-1) | Read the register that always holds zero. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-riscv.html#syntax).
