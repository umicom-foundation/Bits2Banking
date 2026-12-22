<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/index.md

PURPOSE:
Connect the first working program to data structures, window events and modules.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C fundamentals and data structures

A C program can read a value, decide what to do with it and display the result. Begin with a single integer. Then follow several values through a loop, organise them in memory and separate a calculation from the code that displays it.

[Set up a compiler and editor](../first-workspace/index.md) before the first lesson. Each exercise includes a complete listing, a terminal command and one change to try. The window exercise also needs [GTK 4](../first-workspace/07-prepare-gtk.md).

## Variables and decisions

1. [Declare an integer and print its value](01-desk-name.md)
2. [Read one character](02-desk-letter.md)
3. [Test a value with if](03-desk-if.md)
4. [Choose one of two results](04-desk-choice.md)
5. [Distinguish less, equal and greater](05-desk-status.md)

## Loops and branching

6. [Follow a while loop](06-desk-while.md)
7. [Add three scores with a for loop](07-desk-for.md)
8. [Use switch to examine a character](08-desk-menu.md)

## Functions and arrays

9. [Return a mean from a function](09-desk-function.md)
10. [Keep a total and count together](10-desk-object.md)
11. [Count matching elements](11-desk-report.md)
12. [Read a complete line](12-desk-input.md)

## Data structures and search

13. [Remove the oldest value from a queue](13-desk-queue.md)
14. [Remove the newest value from a stack](14-desk-undo.md)
15. [Sort a copy by insertion](15-desk-sort.md)
16. [Find the first occurrence](16-desk-search.md)
17. [Find two entries whose sum is zero](17-desk-pair.md)

## Windows, error handling and modules

18. [Read a text field in GTK 4](18-name-desk.md)
19. [Check a decimal conversion](19-desk-count.md)
20. [Handle an empty array before division](20-desk-flow.md)
21. [Let the caller choose the output](21-desk-output.md)
22. [Build one program from two C files](22-desk-modules.md)

## Review

Which value does a queue remove first? How does that differ from a stack? Try tracing the inputs 1, 2 and 3. The queue returns 1 first. The stack returns 3 first.

[Continue with keyboard input](../reading-input-c/index.md) · [C course](../../lessons/learning-c/index.md)

<!-- The original description is retained with the earlier lesson below.

Connect C fundamentals with a small visitor desk, two search exercises and a GTK form.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# A visitor desk in C

A visitor arrives at the front desk. What name goes on the badge? What happens when the last badge is used? Which visitor gets called next? Each lesson takes one of those questions and turns it into a small C program.

Begin after [your first C program on Windows](../first-workspace/index.md). If PowerShell shows a red message when you type `gcc --version`, [compare both GCC screenshots](../first-workspace/02-find-gcc.md). On Ubuntu, [check GCC in Bash](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu).

## How to use the exercises

Keep each example in its own file. Before you run it, decide what the first line should say. Compare your prediction with the terminal illustration. Then make the small change at the end of the lesson and compile again. The terminal pictures are mock-ups. Your prompt can show a different folder.

## Names, input and decisions

1. [Give a value a name](01-desk-name.md)
2. [Read a single desk letter](02-desk-letter.md)
3. [Use if to show a reminder](03-desk-if.md)
4. [Choose between two replies](04-desk-choice.md)
5. [Check several cases with else if](05-desk-status.md)

## Loops and menu choices

6. [Repeat a task with while](06-desk-while.md)
7. [Visit each desk with a for loop](07-desk-for.md)
8. [Choose a menu action with switch](08-desk-menu.md)

## Functions, records and text

9. [Give a repeated decision a function](09-desk-function.md)
10. [Keep each desk’s state together](10-desk-object.md)
11. [Count open desks in an array](11-desk-report.md)
12. [Read a name from the keyboard](12-desk-input.md)

## Queues, stacks and interview exercises

13. [Take the next request in order](13-desk-queue.md)
14. [Undo the most recent change](14-desk-undo.md)
15. [Sort a copy with insertion sort](15-desk-sort.md)
16. [Find the first matching ticket](16-desk-search.md)
17. [Find two distinct groups that fit](17-desk-pair.md)

## A window, error handling and program design

18. [Let the visitor type a name in GTK 4](18-name-desk.md)
19. [Read a number and explain a mistake](19-desk-count.md)
20. [Make a decision easier to follow](20-desk-flow.md)
21. [Let the caller choose where a message goes](21-desk-output.md)
22. [Build one program from two C files](22-desk-modules.md)

## What to check before moving on

- If four badges remain, why does a condition that says `badges < 4` skip the reminder?
- How can a loop produce no lines at all?
- Why does a sorted report make a poor replacement for an arrival queue?

Four equals the threshold. A loop can fail its very first check. Sorting the only copy of the queue can change the order in which people are served.

[Continue with the C course](../../lessons/learning-c/index.md) · [First program and tool setup](../first-workspace/index.md)

## Read the next visitor’s answers

[Read user input in C](../reading-input-c/index.md). Keep both words in a name, let a visitor correct a mistake and update the window when the answer changes.

-->
