<!--
Umicom Bits2Banking
File: content/start/language-introductions/systems/index.md

PURPOSE:
Help readers choose a systems or runtime language by the idea they want to study.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Systems languages and runtimes

A systems program often needs to know how data is stored, who owns the memory and which parts of the computer it can use. The introductions below show how different languages handle these questions.

If source files and compilers are new to you, begin with [How programming languages work](../index.md). Read [Introduction to C](../c.md) before comparing the languages that build on C.

## Types and modules

- [Ada](ada.md) uses types and packages to describe the rules a program follows.
- [Modula-2](modula-2.md) separates a module’s public definition from its implementation.
- [Oberon and Oberon-2](oberon.md) combines small modules with records and type extension.

## Native programs and memory

- [C∀ (Cforall)](cforall.md) adds features such as overloading to C.
- [C3](c3.md) uses modules and can describe rules with contracts.
- [Cyclone](cyclone.md) explored how a C-like language could check the lifetime of memory.
- [Nim](nim.md) can produce C source during a native build.
- [Odin](odin.md) groups code in packages and lets callers choose how to obtain memory.
- [V](v.md) offers a way for functions to return both success values and errors.
- [Vala](vala.md) compiles through C and can use native desktop libraries.

## Stacks and host programs

- [Forth](forth.md) uses a data stack to pass values between small operations.
- [WebAssembly text](wat.md) shows instructions in a module that an engine can run inside a host.

[Return to the language foundations](../index.md)
