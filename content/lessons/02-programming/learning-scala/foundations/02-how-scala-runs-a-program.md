<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/02-how-scala-runs-a-program.md

PURPOSE:
Distinguish the compiler, JVM, runtime and styles of organising code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How Scala runs a program

A Scala file contains instructions written as text. In this course, Scala CLI asks the Scala compiler to check that text and produce JVM bytecode. The Java Virtual Machine (JVM) loads and runs the bytecode.

~~~text
Scala source       Scala compiler        JVM bytecode       Java Virtual Machine
ImportRow.scala -> checks and compiles -> .class files   -> runs the instructions
~~~

Bytecode is an instruction format for the JVM. A compiled program can still need a runtime. It can also fail at runtime, for example when it tries to open an input file that is missing. A type error such as treating an import identifier as a number can be caught sooner by the compiler.

## Three ways to organise the work

| Style | Example in the import review |
| --- | --- |
| Procedural | Read the file, check its rows, then write the review. The steps have an order. |
| Object-oriented | Keep a row’s identifier, status and count together. Define operations that make sense for that kind of value. |
| Functional | Give a function one line of text and get back a checked row or a reason it could not be read. That function does not need to open the file itself. |

Scala supports these styles in the same program. A **class** describes a kind of object. A **case class** is convenient for data with named fields. A **function** describes an operation that can take inputs and return a result. An **expression** produces a value. A single expression can choose between two values.

## Check your understanding

At what stage might you see an error about a missing file? Where would you expect to learn that a number was used where text was required?

<details>
<summary>Check your answers</summary>

The file error occurs while the program is running. The compiler can catch the type error before the program starts.

</details>

[Previous · Set up Scala](01-set-up-scala.md) · [Next · Review the Scala basics](03-review-the-scala-basics.md)
