<!--
Umicom Bits2Banking
File: content/start/language-introductions/assembly.md

PURPOSE:
Explain what Assembly is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to Assembly

Assembly gives names to instructions a processor can carry out. It is used in low-level work such as starting a computer, calling hardware services and inspecting what a compiler produced.

## Registers hold working values

On x86-64, `mov eax, 5` puts the number 5 into a processor register named `eax`. A register is a small storage location in the processor. This instruction changes the register without printing anything.

1. [Set up your tools](../computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md)
2. [Continue with the language basics](../computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md)

## How it runs

An **assembler** turns Assembly instructions into machine code. The processor executes that machine code. Each processor family, or **architecture**, defines its own instructions and the names of its registers.

## How it is organised

A **register** is a small storage location inside the processor. Memory holds a much larger amount of information. Start by learning where an instruction gets its information, where it puts a result and how the processor moves to the next instruction.

## Assembly architectures

### 32-bit Arm { #arm32 }

Many Arm processors use a 32-bit register set. This lesson starts by following which register receives a value.

[Open the 32-bit Arm lessons](../../library/languages/arm32.md)

### 64-bit Arm (AArch64) { #aarch64 }

AArch64 is the 64-bit execution state used by many Arm processors. The course starts with registers and the meaning of an instruction.

[Open the 64-bit Arm (AArch64) lessons](../../courses/learning-aarch64-assembly/index.html)

### Motorola 6800 { #m6800 }

The 6800 is an 8-bit processor. The course begins with the registers and how they hold working values.

[Open the Motorola 6800 lessons](../../courses/learning-6800-assembly/index.html)

### Motorola 68000 { #m68000 }

The 68000 has its own registers for values and addresses. The course introduces both before using them to find information in memory.

[Open the Motorola 68000 lessons](../../courses/learning-68000-assembly/index.html)

### RISC-V { #riscv }

RISC-V defines a family of instruction sets. The first lessons show how to follow changes to registers before studying the kernel.

[Open the RISC-V lessons](../../courses/learning-riscv-assembly/index.html)

### x86 { #x86 }

The x86 family is common in desktop computers. The course introduces its register names, then shows how a processor uses them.

[Open the x86 lessons](../../courses/learning-x86-assembly/index.html)

## Continue learning

[Read the general Assembly lesson](../../library/languages/assembly.md)

[How programming languages work](index.md)
