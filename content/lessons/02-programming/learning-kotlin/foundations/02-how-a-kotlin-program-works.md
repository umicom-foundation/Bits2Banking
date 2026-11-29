<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/02-how-a-kotlin-program-works.md

PURPOSE:
Explain how Kotlin/JVM runs and introduce the concepts used in the first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Kotlin program works

A workspace profile can give a team a short label for the reports it is reviewing. Someone enters a project name and a workspace key. The application checks both before showing the profile. You can understand how this works before opening an editor.

## Source, compiler and JVM

A Kotlin source file contains text and usually ends in `.kt`. The Kotlin compiler checks the text and, for the JVM target, turns it into **bytecode**. Bytecode is a set of instructions for the Java virtual machine, or JVM.

The Java launcher starts the JVM. The JVM loads the bytecode, runs it and can translate frequently used parts to machine instructions while the program runs. A **JAR** is an archive that can hold the compiled classes and supporting files.

~~~text
Kotlin source file → Kotlin compiler → JAR with JVM bytecode
                                                 ↓
                                      Java starts the JVM
                                                 ↓
                                     Program reads and prints
~~~

Kotlin also has other targets. The lessons here use Kotlin/JVM so that the same compiled program can run on Windows and Linux with the appropriate Java runtime.

## Values, names and types

A **value** is information such as the name “Treasury Review” or the number 12. A **type** describes what kind of value it is. Kotlin can sometimes infer the type from the value you give it.

| You need | Kotlin type |
| --- | --- |
| Text such as a project name | `String` |
| A whole number | `Int` |
| A true or false answer | `Boolean` |
| Text which may be absent | `String?` |
| An ordered collection of text | `List<String>` |

Use `val` for a name that should keep referring to the same value. Use `var` when the name needs to receive a different value later. A read-only reference can still point at an object whose contents can change.

A type with a question mark is **nullable**. A value of that type can contain text or be `null`, meaning there is no value. An empty string is text of length zero. It is different from a missing value.

## Functions, classes and objects

A **function** gives a task a name. It can accept a value and return another value. For example, a function can receive a workspace key and return whether it follows the rules.

A **class** describes information and behaviour that belong together. An **object** is an instance of that class. A profile can have a project name and a workspace key, both stored as properties. Kotlin also lets you use functions on their own. The first exercise puts the key rule in its own function so you can review it separately from terminal input.

## Decisions, repetition and input

A **condition** is a question with a true or false answer. A program can decide what to print based on the answer. A **loop** repeats an action for each item or while a condition holds. Kotlin also has functions that can ask the same question about each item in a collection or character in a string.

Input is information the program reads. Output is information it sends somewhere, such as a line to the terminal. Reading can fail or end before a value arrives. Work out what the program should do in that case before thinking about the successful result.

[Previous · Set up Kotlin on your computer](01-set-up-kotlin.md) · [Next · Review the Kotlin basics](03-review-the-kotlin-basics.md)
