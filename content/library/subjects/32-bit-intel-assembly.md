<!--
Umicom Bits2Banking
File: content/library/subjects/32-bit-intel-assembly.md

PURPOSE:
32-bit Intel assembly tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# 32-bit Intel assembly tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

EAX is a named storage location in an x86 processor. In Intel syntax a move places a value in the destination register. An add instruction updates it with the arithmetic result.

## Trace a 32-bit Intel register

1. This is Intel-style x86 assembly.
2. Trace both lines on paper.
3. EAX sets the width of the working register to 32 bits.

```text
mov eax, 2
add eax, 1
```

EAX contains 3. If the first operand value starts at 7 instead, the same add produces 8. These lines are an instruction fragment, not a complete executable.

[Follow the second worked example](../../courses/projects/read-a-program.html#32-bit-intel-assembly) · [Follow arguments through an Assembly function](../../lessons/03-native-code/learning-x86-assembly/04-follow-arguments-through-a-function.md) · [Subject tutorials](index.md)
