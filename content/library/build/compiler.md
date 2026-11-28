<!--
Umicom Bits2Banking
File: content/library/build/compiler.md

PURPOSE:
Build a compiler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a compiler

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Read a short expression as separate pieces, recognise their order and evaluate it. A token is one of the pieces a compiler reads.

## Start with a small working model

Write 12 + 3. Circle the first number, the operator and the second number. Predict what the program should do with 12 + and no final number.

The complete expression gives 15. The incomplete expression needs a diagnostic at the missing operand. Keeping the first 12 intact matters when reading more than one digit.

[Open the first lesson](../../lessons/05-engineering/building-a-compiler-in-c/01-source-and-execution.md) · [Full project course](../../courses/building-a-compiler-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
