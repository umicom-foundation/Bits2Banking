---
title: How a C++ program works
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/foundations/02-how-cpp-programs-work.md

PURPOSE:
Explain source, compilation, value types and streams before the first C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a C++ program works

Think of a journal that shows the title of a note before you save it. The program reads the title, checks it and shows a reply. The compiler checks some rules before the program can run. The program then checks what the user actually entered.

## From source text to a program

~~~text
source file   ── compiler ──►   object code
                                    │
                                    ▼
library code  ───────────────►    linker  ──►   executable
~~~

The **source file** contains instructions you can edit. The **compiler** checks them and turns them into **object code**. The **linker** combines that code with the library code the program needs. The result is an **executable**, a file the operating system can start. The first exercises use one command to compile and link.

## Values, objects and operations

A **value** is a piece of information. A **type** tells C++ what it represents and which operations you can perform on it. A **variable** gives an object a name so you can use it again.

| In a note journal | C++ type | A useful operation |
| --- | --- | --- |
| The number of notes open for review | `int` | Add to the count |
| A note is ready | `bool` | Decide whether to show a message |
| The title of one note | `std::string` | Read a line or check its contents |
| A list of note titles | `std::vector<std::string>` | Visit the titles in order |

The first two types come from the language. The string and vector types come from the C++ standard library. Code that needs a library type includes its **header**, which tells the compiler how to use it.

A **function** groups instructions into a task. It can take input values, called **arguments**, and return a result. The first program starts at the function named `main`. A **class** defines a type with data and functions that work on it. An **object** of that type holds its own data. A note journal class might keep a list of titles and provide an operation for adding one.

## Decisions, loops and streams

- A **statement** tells the program to do something. An **expression** computes a value, such as whether a title is empty. In an assignment, a single equals sign gives a variable a new value. Two equals signs compare values.
- A **condition** determines which statements run. A **loop** repeats statements, for example to display one title for each note.
- A **stream** carries input or output in order. The first exercise reads from terminal input and sends messages to the screen. The next exercise reads a local text file.
- **Lifetime** is the time during which an object exists. A file stream owns access to the file while it is open. When a local file stream is destroyed at the end of its block, it closes that file. You still check whether opening and reading worked.

## Where errors show up

A missing semicolon or an unknown type can stop compilation. A missing library definition can stop linking. A missing text file only becomes an issue when the program runs and tries to open it.

[Previous · Set up C++ on your computer](01-set-up-cpp.md) · [Next · Review the C++ basics](03-review-the-cpp-basics.md)
