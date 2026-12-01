<!--
Umicom Bits2Banking
File: content/start/language-introductions/verilog.md

PURPOSE:
Explain what Verilog is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to Verilog

Verilog is a hardware description language. It describes circuits and how their signals relate to each other. A **signal** represents information carried through a circuit.

## Describe a signal

Inside a Verilog module, `wire ready;` declares a one-bit connection. `assign ready = enable;` makes `ready` follow the value of another declared signal called `enable`. The relationship stays active as the input changes.

1. [Set up your tools](../../lessons/03-native-code/learning-verilog/01-set-up-verilog.md)
2. [Continue with the language basics](../../lessons/03-native-code/learning-verilog/02-read-signals-and-buses.md)

## How it runs

A **simulator** lets you observe the design's behaviour before building hardware. With designs written for **synthesis**, another tool can turn the description into a circuit suitable for a target device.

## How it is organised

A **module** describes a part of the circuit with inputs and outputs. Circuit parts can operate at the same time. Start by describing which signals feed a module and which signals it produces.

## Continue learning

<!-- The course now starts with local setup and keeps the short exercises as supplementary reading.
[Open the Verilog lessons](../../library/language-courses/study-verilog.html)
-->
[Start Learning Verilog](../../lessons/03-native-code/learning-verilog/index.md) · [Short Verilog examples](../../library/language-courses/study-verilog.html#first)

[How programming languages work](index.md)
