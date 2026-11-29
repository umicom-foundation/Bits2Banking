<!--
Umicom Bits2Banking
File: content/start/computer-to-c/07-processor-families.md

PURPOSE:
Introduce processor architecture, x86, RISC-V and the typical purpose of a microcontroller.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 7. Processor families and microcontrollers

An **instruction set architecture** defines the instructions a processor understands and the rules a program follows when it uses them. Two processors can implement the same instruction set using different designs inside the chip.

| Term | What to look for |
| --- | --- |
| x86 | A family of instruction sets used in many PCs. x86-64 is its widely used 64-bit form. |
| RISC-V | A family of instruction sets with a base and optional extensions. RV32 and RV64 identify forms with 32-bit and 64-bit integer registers respectively. |
| Microprocessor | A processor on a chip. A general-purpose computer uses a processor alongside working memory, storage and devices to run many kinds of software. |
| Microcontroller | A chip usually combines a processor, memory and built-in connections for hardware. It often runs a specific task such as checking a sensor or reading a button. |

A microcontroller can use an instruction set such as RISC-V. The instruction set describes how software speaks to the processor. The word *microcontroller* describes what is integrated into the chip and the sort of work it normally performs.

## Choose the right example

1. Identify the architecture stated in the lesson. An x86-64 instruction and a RISC-V instruction have different machine encodings.
2. Check the operating system or practice environment. The program may need services for input and output, and each environment defines how to ask for them.
3. Follow the track that matches the worked example. You can compare the architectures later by asking which registers, instructions and memory locations the program uses.

[Previous: Bits in memory](06-bits-in-memory.md) · [Next: Follow one instruction](08-follow-an-instruction.md)

