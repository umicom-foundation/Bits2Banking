<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/02-read-types-and-functions.md

PURPOSE:
Explain Zig’s compilation model and basic building blocks before writing a program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read types and functions

A program starts out as source text. A compiler checks that text and can produce machine code for a **target**, such as Windows on x64 or Linux on Arm. An interpreted workflow runs source or an intermediate form through another program. Zig is normally compiled ahead of time. Its test command compiles test code and then runs the tests.

## Read a Zig program in pieces

A **value** is a piece of data. A **type** describes the values a name can hold and what operations make sense on them. A 32-bit unsigned integer holds whole numbers from zero through 4,294,967,295. It is a useful type for a small statement import’s row count, as long as the program checks that the count fits.

A **constant binding** names a value that is not reassigned. A **variable binding** can change as the program runs. For an import, the planned row count can stay fixed while the running count changes.

A **function** collects a task behind a name. Its parameters say what it receives. Its return type says what it gives back. A **structure** puts related values together, such as the completed count, remaining count and status.

## Compare the ways code is organised

A procedural program uses functions and ordered steps. An object-oriented language may organise behaviour around objects and classes. Functional code often expresses a result as a transformation of input values. Zig uses functions and typed data, supports methods on structures and has no class inheritance. A Zig function can calculate a result from inputs without changing outside state.

## Read the import example on paper

Suppose the import should process 10 rows and has processed 7. Pick a type for each of these details.

| Detail | Kind of value |
| --- | --- |
| Planned and processed rows | Unsigned whole-number counts |
| Name of the import source | Text as a sequence of bytes |
| Has the import reached its target? | A true or false condition |

A target compiled for a different operating system or CPU may need a different host or emulator to run it. In this course you start by compiling and running on the same computer.

[Course contents](../index.md) · [Previous lesson](01-set-up-zig.md) · [Next lesson](03-plan-valid-and-refused-input.md) · [Tool setup](01-set-up-zig.md)
