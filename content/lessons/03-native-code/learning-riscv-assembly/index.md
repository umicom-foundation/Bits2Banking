![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Learning RISC-V Assembly

[Start with the RV64 Linux terminal lessons](../../../start/computer-to-c/riscv64/index.md) to practise output, input, arithmetic and branches before working with Umicom system calls.

## Before the first exercise

Assembly gives names to instructions a processor can carry out. An **assembler** turns Assembly instructions into machine code.

[Read the introduction to Assembly](../../../start/language-introductions/assembly.md)

[Set up the tools and read registers, memory and branches](../../../start/computer-to-c/assembly-foundations/index.md) before the first exercise. After the introductory examples, [check an Umicom C bytecode signature](../../../start/computer-to-c/assembly-foundations/03-check-an-umicom-c-bytecode-signature.md).


## Begin with one small project

<!-- The earlier setup description referred to a browser simulator. The current lessons use a text editor and a register table.
Prepare the tools for RISC-V Assembly, then use the same journey to learn two things in order. A desktop or laptop with a modern browser is the setup used here.
-->

Use a local text editor and a register table to follow a journey through addition and a decision.

1. [Set up your workspace](set-up-your-workspace.md)
2. [Add two journey times](add-two-journey-times.md)
3. [Choose a journey limit](choose-a-journey-limit.md)


Relate RISC-V instructions and register conventions to real Kernel and Framework sources.

After the introductory journey, read Learning RISC-V and the first three Kernel source studies below. Then trace a function and its calling convention.

[Browser course](../../../courses/learning-riscv-assembly/index.html) · [Choose a subject](../../../start/course-series.md)

## Reading order

1. [Follow a system call from C into Assembly](01-follow-a-system-call.md)
2. [Understand entry, return and program exit](02-entry-return-and-exit.md)
3. [Preserve register values when execution is interrupted](03-preserving-interrupted-registers.md)
4. [Trace a leaf function](04-trace-a-leaf-function.md)

## Course outline: later topics

Loads, branches, ABI preservation, traps and emulator debugging.

Read one topic at a time. The list above links to available lessons; the outline describes further study. Each practical lesson gives its own tool requirements.

## Practical labs: read, change and check

Follow these after the introductory lessons. Each lab includes its own setup recap and explains the expected result.

- [Inspect a RISC-V object before linking](05-inspect-a-riscv-object.md)

## Continue with a practical source study

The RV64 example uses addw even though its registers can hold 64 bits. This lesson explains that choice by following a small result from a C-compatible function through the Assembly instruction and back to its caller.

- [Explain a word-sized result on RV64](06-explain-a-word-sized-result.md)


- [Exchange the stack pointer with a control register](07-exchange-the-stack-pointer-with-a-csr.md)

- [Map a trap frame by byte offset](08-map-a-trap-frame-by-byte-offset.md)

- [Understand stack sentinels](09-understand-stack-sentinels.md)

- [Restore state at a controlled return](10-restore-state-at-a-controlled-return.md)

- [Walk an array with loads](11-walk-an-array-with-loads.md)

- [Read branches without subtraction](12-read-branches-without-subtraction.md)

- [Preserve state across a nested call](13-preserve-state-across-a-call.md)

- [Combine shifts with OR](14-combine-shifts-with-or.md)

- [Inspect an unresolved call symbol](15-inspect-unresolved-call-symbols.md)

- [Check Assembly with a C reference](16-check-assembly-with-a-c-oracle.md)

## Build constants and addresses in RV64

Trace how RV64 builds constants and addresses. Inspect absolute and relative relocation pairs, record relaxation hints and compare the real address instructions emitted by the assembler. You can follow the paper traces before inspecting objects.

1. [Split a constant into two instructions](17-split-a-constant-into-two-instructions.md)
2. [Record an absolute symbol address](18-record-an-absolute-symbol-address.md)
3. [Pair a location with a relative address](19-pair-a-location-with-a-relative-address.md)
4. [Find a linker relaxation hint](20-find-a-linker-relaxation-hint.md)
5. [Choose a local or imported address](21-choose-a-local-or-imported-address.md)
