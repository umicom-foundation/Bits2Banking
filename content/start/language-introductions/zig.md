<!--
Umicom Bits2Banking
File: content/start/language-introductions/zig.md

PURPOSE:
Explain what Zig is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to Zig

Zig is a systems programming language used for native tools and software that works closely with the operating system. It can also build for processors and platforms other than the one you develop on.

## Distinguish a value from its type

Inside a Zig function, `const units: u8 = 5;` names an unsigned eight-bit value. A `u8` holds a whole number from 0 through 255. `units + 2` has the value 7 for this example.

1. [Set up your tools](../../lessons/03-native-code/learning-zig/foundations/01-set-up-zig.md)
2. [Continue with the language basics](../../lessons/03-native-code/learning-zig/foundations/02-read-types-and-functions.md)

## How it runs

A Zig compiler translates source to code for a selected target. A **target** identifies the processor and operating environment that will use the result.

## How it is organised

The opening lessons use functions and types, then show how a program describes errors. Learn what a function needs and what it can return before working with memory or calling code written in C.

## Continue learning

[Set up Zig](../../lessons/03-native-code/learning-zig/foundations/01-set-up-zig.md) · [Open the Zig lessons](../../courses/learning-zig/index.html)

[How programming languages work](index.md)
