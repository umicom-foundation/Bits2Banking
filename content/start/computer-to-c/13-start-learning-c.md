<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13-start-learning-c.md

PURPOSE:
Organise the existing beginner and advanced C lessons by the skills they teach.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 13. Start learning C


## Prepare the editor and compiler

C is a programming language. A source file holds the instructions you write as text. A compiler translates them into instructions for a particular processor. The linker combines the translated code with the parts needed to run it.

Follow [Set up the C tools](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) for Windows or Ubuntu. Keep the editor open beside the terminal. Check that you can see the compiler version and the name of your practice folder.

## Your first C file, one step at a time

Start with a program that prints one line. You’ll save it, build it, correct a missing semicolon and make a change you can see on the screen. The sixth exercise introduces a variable, a named place to store a value.

1. [Which file should I edit?](13a-source-and-program.md)
2. [Where does a C program begin?](13b-read-a-c-heading.md)
3. [How do I build and run the program?](13c-save-build-run.md)
4. [Why does GCC point at the next line?](13d-first-compiler-message.md)
5. [Why does the program still print the old message?](13e-check-or-build.md)
6. [How does printf get a number from a variable?](13f-name-the-margin.md)

## Check the result

Run your saved greeting. Change one letter inside the quotation marks and save. What will you see if you run the existing program before rebuilding? Try it, then rebuild and run it again. If both results look the same, [compare the two files](13e-check-or-build.md).

In the final exercise, keep `variable.c` for [the four stages of a build](14-c-to-machine-code.md). You’ll follow the same value from source to executable.

## Read the declarations

In `int score = 72;`, the type `int` tells the compiler to expect an integer. In `int main(void)`, the same type describes the value the function returns. Compare the number that appears on the screen with the value returned to the shell.

For a closer look, [read the introduction to C](../language-introductions/c.md) and [identify the parts of a program](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md).

## Read the lessons in this order

| Learn to | Read and practise |
| --- | --- |
| Edit, build and run one source file | [Build and run your first C program](../../lessons/learning-c/02-build-and-run-one-step.md) |
| Name values and choose types | [Variables and simple calculations](../../lessons/learning-c/03-values-and-calculations.md) and [C23 names and types](../../courses/c23-keyword-reference/lessons/01-name-values-and-types.html) |
| Write output and read input | [Run a terminal example](../../lessons/learning-c/terminal-lab.md) and [write and check a note](../../lessons/03-native-code/09-c.md) |
| Make a choice and repeat work | [Decisions with if](../../lessons/learning-c/04-decisions-and-valid-input.md), [repeating work](../../lessons/learning-c/05-repeat-with-a-boundary.md) and [C23 choices and loops](../../courses/c23-keyword-reference/lessons/02-choose-and-repeat.html) for switch, for and while |
| Group information and explain who owns it | [Arrays](../../lessons/learning-c/09-arrays-and-valid-positions.md), [pointers](../../lessons/learning-c/10-pointers-and-borrowing.md), [structures](../../lessons/learning-c/12-structures-and-complete-results.md) and [allocation and lifetime](../../lessons/learning-c/20-allocation-outputs-and-lifetimes.md) |
| Read the build and linking steps | [Headers, objects and linking](../../lessons/learning-c/15-headers-objects-and-linking.md) and the [next lesson](14-c-to-machine-code.md) |

The [C23 keyword course](../../courses/c23-keyword-reference/index.html) groups keywords by their jobs. Keep it open while studying the course. Look up a keyword when you meet it, then check what it changes in a small example. The [full Learning C contents](../../lessons/learning-c/index.md) leads into file handling, native linking and larger programs.

[Previous: Add, compare and repeat](12-assembly-add-compare-loop.md) · [Next: Follow C into machine code](14-c-to-machine-code.md) · [Course contents](index.md)

<!-- The sequence now follows the saved variable.c through all four build steps. Retain the former instructions for comparison.
## Your first C file, one step at a time

If this is your first time writing C, start here. You’ll give a picture report a heading, find a missing punctuation mark and keep two versions of the program so you can see exactly what changed. You can start without doing the Assembly lab.

1. [Which file do I edit?](13a-source-and-program.md)
2. [Read a C program from the first line](13b-read-a-c-heading.md)
3. [Save, build and run the heading](13c-save-build-run.md)
4. [Use the first compiler message](13d-first-compiler-message.md)
5. [Why does the old heading still appear?](13e-check-or-build.md)
6. [Name the picture width in C](13f-name-the-margin.md)

When you can save, build and run the heading, try the equipment handover below with a new file name.

## Prepare the editor and compiler

Follow [Set up the C tools](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) for Windows or Ubuntu. Stop when the compiler prints its version and you have opened the practice folder. A compiler reads C source and produces a program you can run.

## Print the heading of the handover note

1. Create a plain-text file called `handover.c` in the practice folder. Double-check that its filename ends in `.c`.
2. Enter the complete program below and save the file.

```c
#include <stdio.h>

int main(void)
{
    puts("Equipment handover");
    return 0;
}
```

The header `stdio.h` declares `puts`. When the program starts, it enters `main`. The `puts` line writes the quoted heading followed by a newline. The last line reports successful completion to the shell.

In the terminal where you set up the tools, use the pair of commands for your system. The first command builds the executable. The second runs it.

Windows PowerShell with the GCC toolchain from the setup guide:

```powershell
gcc handover.c -o handover.exe
.\handover.exe
```

Ubuntu with GCC 14 from the setup guide:

```sh
gcc-14 handover.c -o handover
./handover
```

You should see one line:

```text
Equipment handover
```

That heading came from the quoted text in your program. To print `Equipment return` instead, change the quoted text, save, and run both commands again. If the old heading still appears, check which file you saved and whether the compiler reported an error before running the executable.

The next lesson follows the compiler from C to machine code. For more practice with the language, [read your first C program line by line](../../lessons/learning-c/01-read-your-first-program.md).

## Projects to return to after the fundamentals

[Count supplies in C](classroom-stock/index.md) uses values, decisions and loops. [Follow a cash forecast in C](tms-cash-forecast/index.md) adds structures and calculations. The [introduction to C](../language-introductions/c.md) and the [guide to how a C program fits together](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md) explain the terms used in these projects.


C describes work in source files. A **type** tells the compiler what kind of value an expression or object can use. A **variable** names a place where a program can keep a value. A **function** names a piece of work that can receive inputs and return a result.

Start with [Introduction to C](../language-introductions/c.md). Then open [Your first C program](../../lessons/learning-c/01-read-your-first-program.md) and follow it one step at a time. Its first task is to recognise the instruction that displays a message.

Before writing code, [set up the C tools](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) for your computer and [read how a C program fits together](../../lessons/learning-c/foundations/02-understand-c-building-blocks.md). When you can read functions, structures and loops, [follow a cash forecast in C](tms-cash-forecast/index.md).

Then work through [Count classroom supplies in C](classroom-stock/index.md) to use values, input, decisions, loops and memory in the same project.



-->
