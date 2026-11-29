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

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
Open the Ripes Editor tab and select **Assembly**. Keep the first three instructions. Add the last three lines and watch the new registers in the next step.
-->

Reopen `journey.s` in your editor. Keep the first three instructions. Add the last three lines below and save the file.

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

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
1. The next addi writes 8 into x6. In the last line add reads the two named registers and writes the result into x7.
2. x28 holds the limit. slt stores 1 in x29 when total is less than the limit and 0 otherwise. xori with 1 reverses that single bit, so x29 now answers “at least 20?”.
3. The first three instructions leave the total in x7. The last three leave the yes-or-no result in x29.
-->

1. The first three instructions add the bus and walk times and leave 20 in `x7`.
2. `x28` holds the limit. `slt` writes 1 to `x29` when the total is less than the limit. Otherwise it writes 0.
3. `xori` reverses that one bit. Now `x29` holds 1 if the journey reaches the limit and 0 if it is shorter.

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
## Run it and find the answer
-->

## Trace the instructions

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
Reset the single-cycle processor, then step six instructions. Find x29 (t4) in the Registers panel. It should hold 1.
-->

Start a fresh register table. After the fourth instruction, `x28` holds 20. The fifth writes 0 to `x29` because 20 is equal to the limit. The sixth changes that 0 to 1.

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
With **12** and **8**, expect **1**. Change the walk to **7** and run again. The total drops to 19, so the answer becomes **0**.
-->

Change the walk time to 7, save the file and trace all six instructions again. The total is now 19. The fifth instruction writes 1 and the sixth turns it into 0.

<!-- This example now follows each instruction in a local register table. The earlier simulator steps are retained for review.
If one step does not finish one instruction, check the selected processor. A pipelined processor may take extra cycles. Reset before stepping through the changed program.
-->

If you get a different answer, check `x7` and `x28` before `slt`. Write down the value of `x29` both before and after `xori`.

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
