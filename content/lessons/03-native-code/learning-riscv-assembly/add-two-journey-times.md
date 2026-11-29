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

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
Open the Ripes Editor tab and select **Assembly**. Enter the three instructions below with the .text line above them.
-->

Open `journey.s` in your editor. Type the lines below and save the file. Keep `.text` above the three instructions.

~~~asm
.text
addi x5, x0, 12
addi x6, x0, 8
add  x7, x5, x6
~~~

## Read what each part does

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
1. .text marks a section containing instructions. x0 always reads as zero. The first addi adds 12 to zero and writes 12 into x5.
2. The next addi writes 8 into x6. In the last line add reads the two named registers and writes the result into x7.
3. Use the register panel to read x7. In decimal it is 20. In hexadecimal it is 0x00000014. The same value can be displayed in two ways.
-->

1. `.text` marks the section that holds instructions. `x0` always reads as zero. The first `addi` adds 12 to zero and writes 12 into `x5`.
2. The second `addi` writes 8 into `x6`. The `add` reads the two registers and writes their sum into `x7`.
3. Read `x7` in your table. It holds 20 in decimal and `0x14` in hexadecimal.

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
## Run it and find the answer
-->

## Trace the instructions

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
Reset the processor. Use Step three times on the single-cycle processor. In Registers, inspect x7 (t2).
-->

Read the three instructions from top to bottom. After each one, write the changed register and its new value. Check your notes against the table.

| After stepping | Register | Decimal value |
|---|---|---:|
| First instruction | x5 | 12 |
| Second instruction | x6 | 8 |
| Third instruction | x7 | 20 |

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
The expected number is **20**. Change the walk from **8** to **7**, save and run again. Expect **19**. Restore **8** for the next lesson.
-->

You should get 20 in `x7`. Change the walk from 8 to 7, save the file and trace the three instructions again. You should get 19. Change it back to 8 before the next lesson.

![Three instruction steps write 12 to x5, 8 to x6, then 20 to x7.](../../../assets/diagrams/journey-registers.svg)

*Illustration of the register changes. Use the table above as a text version.*

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
Compare the controls with the [official Ripes processor screenshot](https://github.com/mortbopet/Ripes/blob/master/resources/images/processortab.png).

If one step does not finish one instruction, check the selected processor. A pipelined processor may take extra cycles. Reset before stepping through the changed program.
-->

If your total is different, check that `x5` has 12 and `x6` has the walk time. The `add` instruction puts their sum in `x7`.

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
