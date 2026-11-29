---
title: How a Java program works
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/foundations/02-how-java-programs-work.md

PURPOSE:
Explain Java's basic program structure and the path from source to execution.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Java program works

When you run a receipt preview, the program reads a label, checks it and displays a short message. Before writing that program, look at how Java stores the information, organises the instructions and starts the work.

## Source, compiler and virtual machine

~~~text
ReceiptPreview.java  ── javac ──►  ReceiptPreview.class  ── java ──►  message
    source text                         bytecode           JVM
~~~

You save **source text** in the editor. The compiler translates it into **bytecode**, instructions that the Java virtual machine (**JVM**) understands. The launcher starts the JVM, which loads the class and runs the program. You compile again after changing the source file. Otherwise, the launcher can still run the earlier class file.

## Values, variables and types

A **value** is a piece of information. A **variable** gives a value a name. A **type** tells the compiler which values and operations the variable can use. Java normally checks these rules before the program runs.

| Information in a preview | Java type or structure |
| --- | --- |
| Title printed at the top | Text, stored as a `String` |
| Number of receipt lines | A whole number, stored in an `int` |
| Ready or waiting | A `boolean`, with the values `true` and `false` |
| Several lines in order | An array of strings |
| A receipt with a label and a total | An object with fields for those values |

A **literal** is a value written directly in the source, such as a quoted label or the number 3. A single equals sign assigns a value. Two equals signs compare primitive values, such as two whole numbers. To compare the contents of strings, use the string's `equals` method.

## Classes, methods and arguments

A **class** describes a type. An **object** is a particular instance. For example, a receipt class can describe what all receipts contain. One object holds the details of one receipt. A **field** is a value stored in a class or object.

A **method** is a named piece of work defined in a class. An **argument** is a value passed to a method. A method can do something, return a result, or do both. The launcher starts the beginner program at a method called **main**. Its arguments hold the text you supply after the class name in your terminal.

Some methods belong to the class itself. Java calls them **static** methods. The first exercise uses a static entry point, so the launcher can start it without creating a receipt object first. Later chapters [separate a record and its writer](../14-separate-a-record-and-its-writer.md).

## Decisions, loops and errors

- A **condition** asks a question. For example, did the operator supply one label? An **if** selects which instructions run from the answer.
- A **loop** repeats instructions. A preview with five receipt lines can print each line in turn. An array has a known length, so the program can stop when it reaches the end.
- An **exception** reports a problem during execution. A file read might fail because the file is missing. A compile error is different: the compiler found a problem before it could produce the new class file.
- A **package** groups related types. An **import** lets you refer to another type by its short name. The first program uses standard Java types available by default.

[Previous · Set up Java on your computer](01-set-up-java.md) · [Next · Review the Java basics](03-review-the-java-basics.md)
