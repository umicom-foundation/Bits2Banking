<!--
Umicom Bits2Banking
File: content/start/computer-to-c/index.md

PURPOSE:
Guide a beginner from the parts of a computer to reading Assembly and C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# From computers to C

Start with [Introduction to Computers](../../lessons/00-getting-started/index.md) if files, folders and commands are new to you. The first eight lessons cover hardware, networks, numbers and processors. The Assembly setup comes before the programs you can run.

<!-- Earlier exercise retained. The active explanation teaches the operation directly.
Then follow these lessons in order. You can do the first eight with paper and a pencil.
-->

## Computers, networks and binary

- [1. What is inside a computer?](01-parts-of-a-computer.md)
- [2. Ports, USB and networks](02-ports-and-networks.md)
- [3. Follow data through the network layers](03-network-layers.md)
- [4. Read a number in decimal, binary and hexadecimal](04-number-systems.md)
- [5. Add two binary numbers](05-add-binary.md)
- [6. Store numbers, text and addresses](06-bits-in-memory.md)

### Follow a file count through a computer

A report says 258 files. A second display says 2. In [From a file count to a value in memory](from-counts-to-memory.md) you can follow both numbers from the same calculation. The first steps use [logic gates](logic-gates-and-a-backup.md) and a pencil. Later you can [read four bytes in a terminal](06c-inspect-four-bytes.md).

If you've finished lessons 7 and 8, go straight to [the instruction and data addresses](08a-address-and-offset.md) and [compare two loads](08b-load-the-count.md).

### Read a picture file

[Inspect a PNG](../../simple-steps/inspect-a-png-header.md), [identify the header](06d-identify-a-png.md) and [read the width and height](06e-read-image-dimensions.md). Then [fit a second picture into a video frame](compare-two-png-headers.md). You can use the images already in the lessons.

## Processors and instructions

- [7. Processor families and microcontrollers](07-processor-families.md)
- [8. Follow one instruction through the processor](08-follow-an-instruction.md)

## Assembly

[Set up the tools and read the first Assembly instructions](assembly-foundations/index.md) before choosing the x86-64 or RISC-V terminal examples.

- [9. Read your first Assembly instructions](09-first-assembly-instructions.md)
- [10. Print Hello, world! in Assembly](10-assembly-hello.md)
- [11. Read and echo input in Assembly](11-assembly-input.md)
- [12. Add, compare and repeat in Assembly](12-assembly-add-compare-loop.md)

Lessons 10–12 use x86-64 Linux. The [RISC-V Linux terminal track](riscv64/index.md) covers the same first steps on RV64 and adds a lesson on turning typed digits into a number. Set up your tools when you reach the first program.

<!-- The previous description pointed to the original RISC-V route. The active description links to the worked Linux exercises and the Assembly introduction still links to the paper lessons.
The worked terminal programs use x86-64 Linux. The Assembly introduction also links to a separate RISC-V path. Set up your tools when you reach the first program.
-->

## C

- [13. Start learning C](13-start-learning-c.md)
- [13a. Which file do I edit?](13a-source-and-program.md)
- [13b. Read a C program from the first line](13b-read-a-c-heading.md)
- [13c. Save, build and run the heading](13c-save-build-run.md)
- [13d. Use the first compiler message](13d-first-compiler-message.md)
- [13e. Why does the old heading still appear?](13e-check-or-build.md)
- [13f. Name the picture width in C](13f-name-the-margin.md)

- [14. Follow C into machine code](14-c-to-machine-code.md)

Use [Count classroom supplies in C](classroom-stock/index.md) to practise input, decisions, loops and memory with one example.

From here, continue with the [full C course](../../lessons/learning-c/index.md) and use the [C23 keyword course](../../courses/c23-keyword-reference/index.html) alongside it. Return to [Your learning sequence](../learning-sequence.md) when you want to choose a project.

