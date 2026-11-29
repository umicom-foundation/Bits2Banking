<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/02-how-pascal-programs-are-organised.md

PURPOSE:
Explain Pascal source, declarations, types, blocks and decisions before assigning a coding exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How Pascal programs are organised

When someone reports that a workshop computer is offline, the person reading the ticket needs to know which team handles it. A small program can read the kind of issue and show a queue where it can be reviewed. Before writing that program, decide what it reads, what it returns and what could go wrong.

## A compiled, procedural language

A **source file** is a text file where you write the program. Pascal source files often end in `.pas`. The **compiler** checks the source and translates the instructions. A linker combines the compiled program with any library code it needs. After a successful build you can run the executable from Bash.

~~~text
Pascal source → compile → link → executable
                                    ↓
                        read input and show a result
~~~

Pascal is often used in a **procedural** style. You name the actions the program must perform and use them where they are needed. A procedure performs an action. A function gives back a result. Object Pascal also supports classes and methods. The first examples use procedures, functions and records.

## Declarations and blocks

A **declaration** gives a name to something the program uses, such as a variable, a type or a function. A **type** says what sort of information a value can hold. A **variable** is a named place whose value may change while the program runs.

| Information | Pascal type |
| --- | --- |
| A whole number in a known range | `Integer` |
| A character | `Char` |
| Text such as a ticket reference | `String` |
| A yes or no answer | `Boolean` |

The order matters when you read a Pascal file. Look for the declarations first, then the instructions that use them. A **block** groups instructions. Pascal often marks a block with `begin` and `end`.

A **record** gives a group of values a single type name. For example, a ticket record can hold the ticket reference and the queue name. A **unit** collects related code so other Pascal files can use it.

## Input, choices and repetition

A program usually has something to read and something to show. **Input** can come from a keyboard or a file. **Output** can go to a terminal or a file. Always decide what happens if a value is missing.

A **condition** is a question such as “Is the ticket reference empty?”. A `case` handles a choice among known values, such as the supported issue categories. A **loop** repeats work. For example, a loop can check each character of a ticket reference before the program accepts it.

Free Pascal has several compatibility modes. The exercises use **ObjFPC** mode and show how to select it. A mode affects which features and reserved words the compiler recognises.

[Previous · Set up Free Pascal on your computer](01-set-up-free-pascal.md) · [Next · Review the Pascal basics](03-review-the-pascal-basics.md)
