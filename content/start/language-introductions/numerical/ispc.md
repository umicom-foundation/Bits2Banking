<!--
Umicom Bits2Banking
File: content/start/language-introductions/numerical/ispc.md

PURPOSE:
Introduce ISPC before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to ISPC

ISPC is a language for running the same kind of calculation on many values. It is often used for work that can make use of a CPU’s vector instructions.

## How ISPC runs on a CPU

The ISPC compiler translates source into machine code. Vector instructions can do several operations together in separate lanes. An application written in another language can call a compiled ISPC function.

## A lane for each array entry

You can picture a **lane** as one place in a group of calculations. In the first exercise, each iteration updates its own array entry. Follow one index and check which value that iteration can change.

## Continue learning

[Give each element its own lane of work](../../../library/language-courses/study-ispc.html#first)

[Arrays, graphics and parallel computing](index.md)
