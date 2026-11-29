<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-riscv-assembly/set-up-your-workspace.md

PURPOSE:
Teach a setup-first RISC-V Assembly workflow for the Journey exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up your workspace in RISC-V Assembly

Step 1 of 3. Prepare the tools and a place to keep your work.

<!-- The former browser-simulator instructions are retained for review. This lesson now uses a local editor and a register table.
## Open the editor

This route uses A desktop or laptop with a modern browser. Ripes is both the editor and the computer simulator for this lesson.

1. Open the [Ripes simulator](https://ripes.me/) in a browser. Its Editor tab is the place to type instructions. Its Processor tab is where you will inspect registers. This exercise uses the simulator, so no cross-compiler or hardware board is required.

## Prepare the simulated processor

1. In Ripes select a **32-bit RISC-V single-cycle processor**. A register is a numbered storage location inside that simulated processor. Choose the Editor tab and the Assembly input type.
2. Use the [Ripes editor and processor guide](https://github.com/mortbopet/Ripes/blob/master/docs/introduction.md) to identify the Step control and the Registers panel. If the web edition fails to load, the [desktop Ripes releases](https://github.com/mortbopet/Ripes/releases) offer the same exercise in the installed application.

## Check the setup

Look for an editor for Assembly instructions and a Processor view with a list of registers.


-->

## Open your text editor

1. Make a folder named `riscv-journey` inside your practice folder.
2. Open a plain-text editor on your computer. On Windows you can use Notepad.
3. Save a new file named `journey.s` in that folder. In Notepad, choose **All files** as the file type so it does not add `.txt`.

## Make a register table

A register is a small place inside a processor that holds a value. Draw a table with three columns: instruction, register and value. Use paper or a second file in your editor. In RISC-V, register `x0` always reads as zero.

## Check your setup

Reopen `journey.s` from your practice folder. You will type the Assembly instructions into that file in the next lesson, then use the table to follow the values by hand.

[Previous · Course contents](index.md) · [Course contents](index.md) · [Next · Add two journey times](add-two-journey-times.md)
