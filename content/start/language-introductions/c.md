<!--
Umicom Bits2Banking
File: content/start/language-introductions/c.md

PURPOSE:
Explain what C is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to C

<!-- The opening now takes the reader from familiar programs to one source file. The earlier description is retained for comparison.
C is a general-purpose programming language used in operating systems, embedded devices and libraries. It gives a program direct ways to work with memory and to call services supplied by the operating system.
-->

What happens when you double-click a program? Your operating system opens a file that contains instructions the computer can carry out. In this course you’ll make one of those files yourself.

C is a programming language. You write instructions as ordinary text, save them in a file and use a **compiler** to translate them. C is used in operating systems, small devices and libraries that other programs call.

## Your first program

You’ll write a program that displays one line in a terminal window. Then you’ll change the message and see why saving the text alone leaves the old message on screen.

1. [Set up your editor and compiler](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md). Choose the instructions for your computer.
2. [See how a C program fits together](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md). Find out which file you edit and which one you run.
3. [Type and save `hello.c`](../../lessons/learning-c/01-read-your-first-program.md). Read the instructions one line at a time.
4. [Build and run it](../../lessons/learning-c/02-build-and-run-one-step.md). Compare the words on screen with the ones you typed.

If you’ve never saved a file or opened a terminal, [Introduction to Computers](../../lessons/00-getting-started/index.md) shows you how. You can come back to the history and standards below whenever you meet a version number in a manual.

## Where C came from

Dennis Ritchie developed C alongside Unix at Bell Labs in the early 1970s.
It grew out of Ken Thompson's B, which drew on Martin Richards's BCPL.
Brian Kernighan and Ritchie described the language in *The C Programming
Language* in 1978. An ANSI committee began standardising it in 1983 and
published the first ANSI C standard in 1989.

A team can write an operating system or library as separate C source files.
Each file can describe its own part of the job. The compiler produces code
for the chosen processor, and the linker joins the parts. This is why a
team can often use the same well-written source on several systems even
though each system needs its own executable. Code that calls a particular
operating system or drives a particular device may need changes.

Assembly lets you write instructions for a particular processor directly.
C provides functions, types and structured decisions while still allowing
you to work with addresses, bytes and bits. BASIC is a family of dialects
with both interpreted and compiled implementations. The language and the
tool that runs it are separate choices.

## C standards you will see

| Name | What it helps you recognise |
| --- | --- |
| C89 and C90 | The first ANSI standard and its ISO edition. You may see either name in older code. |
| C99 | Added features such as `//` comments, designated initialisers and declarations in a `for` header. |
| C11 | Added features such as `_Static_assert` and standard support for atomic operations. |
| C17 | A revision focused on corrections and clarification. Some tools call it C18 after its publication year. |
| C23 | Published in 2024. It includes spellings such as `static_assert` and the constant `nullptr`. |

<!-- Keep the earlier project example here for review. The first exercise now follows one setup path. The equipment workshop remains in the course projects.
When a lesson asks for C23, check the compiler and language mode together.
An old example may use a form that a current compiler rejects. Start with
[tool setup](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md),
then read [how a C program fits together](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md).

## Whole numbers have a type

In `int loaned = 5;`, `int` means a whole number, `loaned` names the quantity and `5` is its starting value. A service desk can subtract returns from this number to find how many laptops are still out.

1. [Set up your tools](../../lessons/learning-c/equipment-desk/01-set-up.md)
2. [Give a quantity a name](../../lessons/learning-c/equipment-desk/02-values.md)
3. [Continue the five lessons in order](../../lessons/learning-c/equipment-desk/index.md)
-->

The first program works in C17. When an exercise uses a C23 feature, check that your compiler supports it and that you’ve selected that version of C.

## How it runs

A C **compiler** translates source into another form, usually machine code for a particular processor. A **linker** combines the code with any required library code to produce a program the computer can load.

## How it is organised

<!-- The first definition now leads into main. Memory ownership follows in the lessons on pointers.
C is commonly used in a **procedural** style. Functions divide a task into named steps. Before writing a function, learn which information it needs, what result it gives back and who owns the memory it uses.
-->

C programs often follow a **procedural** style. A procedure describes a sequence of steps. In C, you can give a group of steps a name by writing a **function**. When you run your first program, a function called `main` tells it what to do.

## Continue learning

<!-- The next step now agrees with the order at the top of the page. Both directories remain accessible.
[Open the C lessons](../../courses/learning-c/index.html)

[How programming languages work](index.md)
-->

[Next · Set up the C tools](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) · [All C lessons](../../courses/learning-c/index.html) · [How programming languages work](index.md)
