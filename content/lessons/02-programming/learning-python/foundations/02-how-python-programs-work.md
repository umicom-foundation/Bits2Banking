---
title: How a Python program works
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/foundations/02-how-python-programs-work.md

PURPOSE:
Teach the parts of a Python program before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Python program works

Imagine you are preparing a handover note for someone who will take over a support task. The person types the note, the program checks for text and the file stores the note for the next shift.

~~~text
Keyboard          Python program                   Output
   │                     │                            │
   └─ handover text ───► check for a note ──────────► message on screen
                         │
                         └── if it has text ──────► handover.txt
~~~

*The screen message tells the operator what happened. The file holds the note itself.*

## Values and names

A **value** is a piece of information. Its **type** determines which operations make sense. A note is text, so you can trim spaces from it. A note count is an integer, so you can add to it. A Boolean describes one of two states, such as whether a note was saved. Python also has a value called **None** for a missing result.

A **name** lets a program refer to a value again. For example, a program can associate the name *note* with the text an operator entered. Assigning another value to that name changes what it refers to.

A **literal** is a value written directly in the source, such as a quoted label or a number. Python uses a single equals sign for assignment. Two equals signs ask whether values are equal. You will see comparisons in the later lessons.

| Value in a handover | Python type | What it lets you do |
| --- | --- | --- |
| Review the forecast before noon | String, or `str` | Check or display text |
| 3 | Integer, or `int` | Count notes |
| 1.5 | Floating-point number, or `float` | Represent a measurement such as elapsed hours |
| Saved or awaiting save | Boolean, or `bool` | Make a decision |
| Unknown reviewer | `None` | Represent a missing value |
| Several notes in the order they were entered | List, or `list` | Visit each note in turn |
| A note with named fields such as ID, text and author | Dictionary, or `dict` | Find a field by its key |

A dictionary field can hold another dictionary or list. The course uses both in the [JSON file lesson](../02-json-files-and-error-boundaries.md). The [cash forecast exercise](../../../../start/computer-to-c/tms-cash-forecast/index.md) shows how software can use whole cents when rounding matters.

## Instructions, decisions and loops

- A **statement** tells Python to do something, such as give a value a name. An **expression** produces a value, such as the length of a note.
- A **condition** asks a question with two possible answers. Here the question is whether any text remains after trimming spaces. The answer determines which instructions run.
- A **loop** repeats instructions. To display a list of three notes, repeat the display step for each note. A loop that keeps reading until a stop condition needs a way to reach that condition.
- A **function** is a named piece of work. The program calls a function when it needs that work done. The input to a function is an **argument**. A function may produce a **return value**, which its caller can use.
- A **module** is a unit of Python code. For example, the standard library has a module that reads and writes JSON. A program can import a module and use the functions it provides.

Python uses **indentation**, the spaces at the beginning of a line, to show which instructions belong to a decision, a loop or a function. In these lessons, each new level starts four spaces further in.

## Input, output and errors

Text typed at a prompt arrives as text, even when it contains digits. Before treating such text as a count, a program must check that it can be read as an integer. Terminal output gives a result straight away. File output keeps the result after the program closes.

An **exception** signals a problem while a program is running. For example, a file may already exist or the computer may refuse permission to write it. A program can handle an expected problem and explain what the operator can do next.

## Check your understanding

A colleague enters three spaces and presses Enter. Which decision should the program make? If the program receives three valid notes, which building block lets it display all three?

The program should reject the empty note after removing the spaces. A loop can display the three valid notes one at a time.

[Previous · Set up Python on your computer](01-set-up-python.md) · [Next · Review the Python basics](03-review-the-python-basics.md)
