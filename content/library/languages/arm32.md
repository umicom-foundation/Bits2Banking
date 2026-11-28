<!--
Umicom Bits2Banking
File: content/library/languages/arm32.md

PURPOSE:
Introduction to 32-bit Arm Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to 32-bit Arm Assembly

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

The 32-bit Arm instruction set uses names such as r0 and r1 for registers. An addition can select a different register for its answer.

## Follow the example

1. Follow the movement of the value on paper.

```text
mov r0, #4
add r1, r0, #3
```

2. Draw separate boxes for r0 and r1. Write down their final contents.

r0 still holds 4 and r1 holds 7. In the second line the destination is r1 and the input comes from r0.

[Continue with the worked lesson](../../courses/projects/read-a-program.html#32-bit-arm-assembly)

[Language introductions](index.md) · [Library](../index.md)
