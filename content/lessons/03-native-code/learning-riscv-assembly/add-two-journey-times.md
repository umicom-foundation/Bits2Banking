<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md

PURPOSE:
Teach a setup-first RISC-V Assembly workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add two journey times in RISC-V Assembly

Step 2 of 3. Use your workspace to add the two parts of a journey.

## Plan the calculation

The bus takes 12 minutes. The walk from the stop takes 8 minutes. To find the journey time, add the two parts.

~~~text
bus ← 12
walk ← 8
total ← bus + walk
show total
~~~

## Create your first file

Open the Ripes Editor tab and select **Assembly**. Enter the three instructions below with the .text line above them.

~~~asm
.text
addi x5, x0, 12
addi x6, x0, 8
add  x7, x5, x6
~~~

## Read what each part does

1. .text marks a section containing instructions. x0 always reads as zero. The first addi adds 12 to zero and writes 12 into x5.
2. The next addi writes 8 into x6. In the last line add reads the two named registers and writes the result into x7.
3. Use the register panel to read x7. In decimal it is 20. In hexadecimal it is 0x00000014. The same value can be displayed in two ways.

## Run it and find the answer

Reset the processor. Use Step three times on the single-cycle processor. In Registers, inspect x7 (t2).

| After stepping | Register | Decimal value |
|---|---|---:|
| First instruction | x5 | 12 |
| Second instruction | x6 | 8 |
| Third instruction | x7 | 20 |

The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.

![Three instruction steps write 12 to x5, 8 to x6, then 20 to x7.](../../../assets/diagrams/journey-registers.svg)

*Illustration of the register changes. Use the table above as a text version.*

Compare the controls with the [official Ripes processor screenshot](https://github.com/mortbopet/Ripes/blob/master/resources/images/processortab.png).

If one step does not finish one instruction, check the selected processor. A pipelined processor may take extra cycles. Reset before stepping through the changed program.

[Previous · Set up your workspace](set-up-your-workspace.md) · [Course contents](index.md) · [Next · Choose a journey limit](choose-a-journey-limit.md)

## Compare the same step in ten other languages

Stay with RISC-V Assembly using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `int total = bus + walk;` | [Worked example](../../learning-c/add-two-journey-times.md) |
| [C++ course](../learning-cpp/index.md) | `int total = bus + walk;` | [Worked example](../learning-cpp/add-two-journey-times.md) |
| [Java course](../learning-java/index.md) | `int total = bus + walk;` | [Worked example](../learning-java/add-two-journey-times.md) |
| [Python course](../../02-programming/learning-python/index.md) | `total = bus + walk` | [Worked example](../../02-programming/learning-python/add-two-journey-times.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `const total = bus + walk;` | [Worked example](../../04-web/learning-javascript/add-two-journey-times.md) |
| [D course](../learning-d/index.md) | `int total = bus + walk;` | [Worked example](../learning-d/add-two-journey-times.md) |
| [Rust course](../learning-rust/index.md) | `let total = bus + walk;` | [Worked example](../learning-rust/add-two-journey-times.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `total := bus + walk;` | [Worked example](../../02-programming/learning-pascal/add-two-journey-times.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `Dim As Integer total = bus + walk` | [Worked example](../learning-freebasic/add-two-journey-times.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `int total = bus + walk;` | [Worked example](../umicom-c-keyword-reference/add-two-journey-times.md) |
