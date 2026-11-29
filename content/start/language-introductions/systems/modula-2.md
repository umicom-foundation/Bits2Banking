<!--
Umicom Bits2Banking
File: content/start/language-introductions/systems/modula-2.md

PURPOSE:
Introduce Modula-2 before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to Modula-2

Modula-2 is a compiled language for writing programs in separate, named parts. It was designed to make it clear which operations one part of a program can ask another to perform.

## How modules become a program

A compiler checks the source for each module. A linker combines compiled parts and any required libraries into a program. The compiler uses module definitions to check that a name imported from another module can be used there.

## The public definition

A library can have a **definition module** that declares its public features and an **implementation module** that contains the details. A caller can use a public operation without needing to read how it works.

## Continue learning

[Name a result type in a procedure](../../../library/language-courses/study-modula-2.html#first)

[Systems languages and runtimes](index.md)
