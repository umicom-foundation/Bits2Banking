<!--
Umicom Bits2Banking
File: content/start/computer-to-c/09-first-assembly-instructions.md

PURPOSE:
Introduce registers, memory operands, loads and stores before an Assembly program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 9. Read your first Assembly instructions

Assembly gives names to machine operations. An **assembler** turns Assembly source into bytes for a particular instruction set. Check which processor and which Assembly syntax an example uses.

A **register** is a small storage location inside the processor. A **label** gives a name to a place in the program or its data. An instruction can use a number directly, a value from a register or a value from memory.

## Follow a load and a store

```text
Memory at a named place ─── load ───► register
Register ────────────────── store ──► memory at a named place
```

Put 7 in a box labelled *counter*. Draw a register beside it. Load the value by copying 7 into the register. Add 1 in the register. The original box still holds 7. Store the register back into the box. Now both places hold 8.

That is the distinction to look for in your first source file. An address names a place. Loading reads its contents and storing changes its contents. Copying from a place leaves it available for later reads.

## Prepare to try an example

Use the [editor and terminal setup](../learning-sequence.md#2-read-and-write-a-small-program) when you are ready to save and run files. The next three lessons use **NASM on x86-64 Linux**. You can follow the explanations and expected results on paper with any computer.

For **RISC-V Linux**, open the [RV64 terminal lessons](riscv64/index.md). If you prefer to trace registers on paper, use the [RISC-V study workspace](../../lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md) and [two RISC-V additions](../../lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md). The [RISC-V Assembly contents](../../lessons/03-native-code/learning-riscv-assembly/index.md) leads into the longer course.

<!-- The earlier route begins with a paper exercise. The main sequence now also offers a terminal track, and the paper and longer course links remain available.
For a separate architecture, use the [RISC-V study workspace](../../lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md). Start with [two RISC-V additions](../../lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md), then return to the [RISC-V Assembly contents](../../lessons/03-native-code/learning-riscv-assembly/index.md).
-->

[Previous: Follow one instruction](08-follow-an-instruction.md) · [Next: Print Hello, world!](10-assembly-hello.md)

