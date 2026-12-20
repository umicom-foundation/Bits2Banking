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

## Fit a picture into a video frame

A diagram has to fit a video without stretching the lettering. Find out where to place it, then write a program that can check the next picture for you.

### Work it out on paper

5. [Centre a picture without losing a row](05-centre-a-picture.md)
6. [Find the width in memory](06-find-the-width.md)
7. [Choose the unsigned byte load](07-load-an-unsigned-byte.md)
8. [Shift left by one byte](08-shift-one-byte.md)
9. [Join the two parts with OR](09-join-two-bytes.md)

### Write and run the reader

[Set up your practice folder](../../../simple-steps/prepare-the-frame-lab.md) before the first program. The last exercise brings the pieces together.

10. [Read exactly four bytes in a loop](10-trace-the-loop.md)
11. [Read the width and height with one routine](11-call-the-reader.md)
12. [Fill a buffer before reading its fields](12-fill-the-buffer.md)
13. [Check the header before using the numbers](13-check-the-header.md)
14. [Check both dimensions before subtracting](14-compare-before-subtracting.md)
15. [Write the margin as four digits](15-write-four-digits.md)
16. [Run the frame checker on both pictures](16-run-the-frame-check.md)

### Keep beside your terminal

- [Read the complete program](frame-checker-source.md) and [build the four files together](../../../simple-steps/build-the-frame-checker.md).
- [Try incomplete and oversized inputs](../../../simple-steps/check-frame-results.md) and [look up the result](../../../wiki/picture-reader.md).
- [Compare the same calculation in five languages](compare-width-readers.md).
- [Follow a short input through Bash or PowerShell](../../../lessons/02-programming/shell-practice/04-count-a-prefix.md).
- [Read the office conversations](../../../videos/scripts/meet-umicom/35-one-spare-pixel.md) alongside the lessons.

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

