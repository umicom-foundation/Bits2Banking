<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/index.md

PURPOSE:
Give learners an ordered path through RISC-V Linux terminal programs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# RISC-V Assembly in a Linux terminal

Start with [Read your first Assembly instructions](../09-first-assembly-instructions.md). The lessons here use 64-bit RISC-V, called RV64. They show how a program can ask Linux to display output or read input.

For local installation steps and a paper walkthrough, start with [Assembly tools and first instructions](../assembly-foundations/index.md).

1. [Print a greeting on RV64](01-print-a-greeting.md)
2. [Read bytes and echo them](02-read-and-echo.md)
3. [Load, add and branch](03-load-add-and-branch.md)
4. [Read a number and check a limit](04-read-a-number.md)

## Choose how to practise

Read the source and trace the registers on paper first. For terminal practice, use a Linux terminal with the GNU RISC-V assembler and linker. The example commands name `riscv64-linux-gnu-as` and `riscv64-linux-gnu-ld`. On a different processor, `qemu-riscv64` can run the resulting Linux program. On a RISC-V Linux computer, run the executable directly.

```sh
command -v riscv64-linux-gnu-as
command -v riscv64-linux-gnu-ld
command -v qemu-riscv64
```

The commands display paths when the tools are available. The third check applies to emulator practice.

The processor instruction `ecall` asks the execution environment for a service. Linux defines the service numbers in these programs. The [Umicom system-call lesson](../../../lessons/03-native-code/learning-riscv-assembly/01-follow-a-system-call.md) shows how the Umicom environment defines its own service numbers and argument meanings.

[Paper-only RISC-V setup](../../../lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md) · [Start learning C](../13-start-learning-c.md) · [From computers to C](../index.md)

