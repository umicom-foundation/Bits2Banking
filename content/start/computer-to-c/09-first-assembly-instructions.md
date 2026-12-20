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

Suppose the value at `counter` is 7. A load copies 7 into a register. An addition changes the register to 8 while memory still holds 7. A store copies the new value back to `counter`. Memory now holds 8.


That is the distinction to look for in your first source file. An address names a place. Loading reads its contents and storing changes its contents. Copying from a place leaves it available for later reads.

## Prepare to try an example

Before running the examples, [set up the Assembly tools](assembly-foundations/01-set-up-the-assembly-tools.md). Follow the setup until you can check the assembler version. If opening an editor or terminal is new to you, use the [editor and terminal guide](../learning-sequence.md#2-read-and-write-a-small-program) first.


Use the [editor and terminal setup](../learning-sequence.md#2-read-and-write-a-small-program) when you are ready to save and run files.

 The next three lessons use **NASM on x86-64 Linux**. The commands in those lessons target that system.

For **RISC-V Linux**, open the [RV64 terminal lessons](riscv64/index.md). For register names and worked calculations, use the [RISC-V study workspace](../../lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md) and [two RISC-V additions](../../lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md). The [RISC-V Assembly contents](../../lessons/03-native-code/learning-riscv-assembly/index.md) leads into the longer course.

<!-- The earlier route begins with a paper exercise. The main sequence now also offers a terminal track, and the paper and longer course links remain available.
For a separate architecture, use the [RISC-V study workspace](../../lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md). Start with [two RISC-V additions](../../lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md), then return to the [RISC-V Assembly contents](../../lessons/03-native-code/learning-riscv-assembly/index.md).
-->

## Read the size of the load

In the little-endian RV32I example, register `x10` points to the four bytes `43 50 02 01`. Compare the two lines below as a reading exercise.

| Instruction | Starting location | What reaches the destination |
| --- | --- | --- |
| `lbu x5, 2(x10)` | Two bytes past the start | One byte, giving 2 |
| `lhu x6, 2(x10)` | Two bytes past the start | Two bytes, giving 258 |

Cover the first word on each line. The two addresses are identical. Uncover it and compare the B in LBU with the H in LHU. Those letters tell you which instruction reads a byte and which reads a halfword. [Trace the two results](08b-load-the-count.md) before trying a complete program.

[Previous: Follow one instruction](08-follow-an-instruction.md) · [Next: Print Hello, world!](10-assembly-hello.md) · [Course contents](index.md)

