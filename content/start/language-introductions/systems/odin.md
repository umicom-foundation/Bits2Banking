<!--
Umicom Bits2Banking
File: content/start/language-introductions/systems/odin.md

PURPOSE:
Introduce Odin before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to Odin

Odin is a compiled systems language. It lets programmers work directly with how data is laid out and how programs use memory. Some projects use it for graphics and native tools.

## How Odin runs

The Odin compiler turns source into native code for a target. A source file belongs to a package, and the compiler builds the package together with the other packages it imports.

## Procedures, packages and allocators

A **procedure** names a piece of work, and a **package** groups procedures and types. When code asks for memory, an **allocator** supplies it. In Odin, you can choose the allocator for work that needs a different memory lifetime.

## Continue learning

[Run your first Odin program](../../../courses/learning-odin/lessons/01-run-your-first-program.html)

[See all Odin lessons](../../../courses/learning-odin/index.html)

[Systems languages and runtimes](index.md)
