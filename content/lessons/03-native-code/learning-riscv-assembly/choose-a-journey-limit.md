<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-riscv-assembly/choose-a-journey-limit.md

PURPOSE:
Teach a setup-first RISC-V Assembly workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a journey limit in RISC-V Assembly

Step 3 of 3. Keep the same journey and change the question it answers.

## Plan the calculation

For this journey, write 1 when the total is at least 20 minutes and 0 when it is shorter. A trip of exactly 20 minutes reaches the limit.

~~~text
bus ← 12
walk ← 8
total ← bus + walk
if total is at least 20
    show 1
otherwise
    show 0
~~~

## Edit the same program

Open the Ripes Editor tab and select **Assembly**. Keep the first three instructions. Add the last three lines and watch the new registers in the next step.

~~~asm
.text
addi x5, x0, 12
addi x6, x0, 8
add  x7, x5, x6
addi x28, x0, 20
slt  x29, x7, x28
xori x29, x29, 1
~~~

## Read what each part does

1. The next addi writes 8 into x6. In the last line add reads the two named registers and writes the result into x7.
2. x28 holds the limit. slt stores 1 in x29 when total is less than the limit and 0 otherwise. xori with 1 reverses that single bit, so x29 now answers “at least 20?”.
3. The first three instructions leave the total in x7. The last three leave the yes-or-no result in x29.

## Run it and find the answer

Reset the single-cycle processor, then step six instructions. Find x29 (t4) in the Registers panel. It should hold 1.

With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.

If one step does not finish one instruction, check the selected processor. A pipelined processor may take extra cycles. Reset before stepping through the changed program.

[Previous · Add two journey times](add-two-journey-times.md) · [Course contents](index.md) · [Next · Registers, memory and instructions](../learning-riscv/01-registers-and-memory.md)

## Compare the same step in ten other languages

Stay with RISC-V Assembly using Next. Open an example below when you want to compare how another language expresses the same idea. In an offline reader, open the other course pack for its complete program.

| Course | Matching operation | Example |
|---|---|---|
| [C course](../../learning-c/index.md) | `if (total >= 20)` | [Worked example](../../learning-c/choose-a-journey-limit.md) |
| [C++ course](../learning-cpp/index.md) | `if (total >= 20)` | [Worked example](../learning-cpp/choose-a-journey-limit.md) |
| [Java course](../learning-java/index.md) | `if (total >= 20)` | [Worked example](../learning-java/choose-a-journey-limit.md) |
| [Python course](../../02-programming/learning-python/index.md) | `if total >= 20:` | [Worked example](../../02-programming/learning-python/choose-a-journey-limit.md) |
| [JavaScript course](../../04-web/learning-javascript/index.md) | `if (total >= 20)` | [Worked example](../../04-web/learning-javascript/choose-a-journey-limit.md) |
| [D course](../learning-d/index.md) | `if (total >= 20)` | [Worked example](../learning-d/choose-a-journey-limit.md) |
| [Rust course](../learning-rust/index.md) | `if total >= 20 {` | [Worked example](../learning-rust/choose-a-journey-limit.md) |
| [Pascal course](../../02-programming/learning-pascal/index.md) | `if total >= 20 then` | [Worked example](../../02-programming/learning-pascal/choose-a-journey-limit.md) |
| [FreeBASIC course](../learning-freebasic/index.md) | `If total >= 20 Then` | [Worked example](../learning-freebasic/choose-a-journey-limit.md) |
| [Umicom C course](../umicom-c-keyword-reference/index.md) | `if (total >= 20)` | [Worked example](../umicom-c-keyword-reference/choose-a-journey-limit.md) |
