<!--
Umicom Bits2Banking
File: content/start/language-introductions/index.md

PURPOSE:
Teach the basic ways programs run and are organised before learners choose a language.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How programming languages work

A **program** describes work a computer can do. Programmers write it as **source code**. A programming language supplies the rules for writing and reading those instructions. The rules about how to write them are called **syntax**. The language also defines what the instructions mean.

## How a program runs

The processor executes **machine code**. Source code often needs to be translated or read by another program before it can do useful work.

- A **compiler** translates source into another form. It may produce machine code for a processor or an intermediate form such as **bytecode**.
- An **interpreter** carries out work described by source code or an intermediate form while the program is running.
- A **virtual machine** provides a running environment for instructions such as bytecode. A toolchain can use a compiler and a virtual machine for the same program.

A compiler, interpreter and virtual machine describe how a program runs. The same language can have more than one toolchain. Check the introduction for the route used by your course.

## Ways to organise a program

A language can support several styles. These names describe how a programmer expresses the work.

- **Procedural programming** divides the work into named steps. A procedure carries out an action. A function usually receives information and returns a result.
- **Object-oriented programming** organises work around objects. An object can hold information and provide operations that use it. A class commonly describes how to make a particular kind of object.
- **Functional programming** describes work by combining functions that transform values. A pure function gives the same result for the same inputs and leaves other state alone.
- **Declarative programming** describes the result you need. In a SQL query, the database chooses how to find the requested rows.

## Choose a first lesson

Start with [Introduction to Computers](../../lessons/00-getting-started/index.md) if programs and files are new to you. Otherwise, choose a language below and read its introduction before setting up the tools or writing code.

- **A** · [Assembly](assembly.md)
- **B** · [Bash scripting](bash.md) · [Binary](binary.md)
- **C** · [C](c.md) · [C++](cpp.md) · [COBOL](cobol.md)
- **D** · [D](d.md)
- **E** · [Erlang](erlang.md)
- **F** · [Fortran](fortran.md) · [FreeBASIC](freebasic.md)
- **G** · [Go](go.md)
- **H** · [Haskell](haskell.md)
- **J** · [Java](java.md)
- **K** · [Kotlin](kotlin.md)
- **P** · [Pascal](pascal.md) · [PHP](php.md) · [Pine Script](pine-script.md) · [PowerShell](powershell.md) · [Python](python.md)
- **R** · [R](r.md) · [Rust](rust.md)
- **S** · [Scala](scala.md) · [SQL](sql.md)
- **T** · [TypeScript](typescript.md)
- **U** · [Umicom C](umicom-c.md)
- **V** · [Verilog](verilog.md)
- **Z** · [Zig](zig.md)

## Web pages and data files

[Learn how web pages, documents and data files are put together](web-data/index.md).

## Systems languages and runtimes

[Explore languages for native programs, modules and stacks](systems/index.md).

## Functional programming and Lisp

[Explore functions, lists and types](functional/index.md).

## Shells and text processing

[Learn to work with commands, text and data](shell-text/index.md).

## Application languages and rules

[Explore native applications, managed runtimes and rules](applications/index.md).

## Arrays, graphics and parallel computing

[Explore calculations, graphics and work shared across processors](numerical/index.md).
