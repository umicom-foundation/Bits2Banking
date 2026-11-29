---
title: How a FreeBASIC program works
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/foundations/02-how-freebasic-programs-work.md

PURPOSE:
Explain the source, dialect, variables, procedures and decisions used in the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a FreeBASIC program works

A settlement report can be ready for review or still on hold. A small program can read the status from the terminal and show the next step.

~~~text
Text typed at the terminal  ──►  interpret the status  ──►  message and exit code
~~~

You write the program in a source file ending in `.bas`. The FreeBASIC compiler creates an executable using the tools and libraries for the target platform. The shell starts the executable. It displays what the program writes and can report the code the program returns when it ends.

A **dialect** is a set of language rules. The compiler uses the `fb` dialect for these exercises. Older BASIC source may use different rules for names, data types and statements. The `-lang fb` option makes the chosen rules explicit.

## Name values and actions

A **variable** has a name and a type. The type tells the program what kind of value it can hold.

| In a report | Kind of value |
| --- | --- |
| A status such as READY | A string, which is text |
| The number of entries reviewed | An integer |
| The time the review took in seconds | A numeric value that can represent a fraction |
| Whether the operator accepted the result | A Boolean |

A **statement** tells the program to do something. A **condition** makes a choice. A **loop** repeats work. A **procedure** groups statements for reuse. A **function** is a procedure that returns a value.

## Read, decide and display

The program in the first exercise reads a line into a string. It removes the spaces around the text and makes the letters uppercase so the operator can type `ready` or `READY`. It compares the result with its two allowed statuses. The text on the screen tells the operator what happened. The exit code also tells the shell whether the supplied status was recognised.

[Previous · Set up FreeBASIC on your computer](01-set-up-freebasic.md) · [Next · Review the FreeBASIC basics](03-review-the-freebasic-basics.md)
