<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13a-source-and-program.md

PURPOSE:
Teach hello.c through a source and terminal comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which file should I edit?

When a program and its source share a name, look at the ending. The file `hello.c` contains the instructions. On Windows the compiler can produce `hello.exe`. On Linux the command in this lesson produces `hello`.

1. Open [the compiler setup guide](../first-workspace/02-find-gcc.md). Check that `gcc --version` works before trying to build anything.
2. In an empty practice folder, save the listing below as `hello.c`. If your editor has a file type selector, use plain text and check the full filename. In Windows File Explorer turn on file name extensions.
3. Type `Get-ChildItem -Name` in PowerShell or `ls` in Bash. If the file ends in `.c.txt`, save it again with the correct extension. Open `hello.c` to change the message.

## Complete program

[Save hello.c](../../labs/native/c-workshop/hello.c)

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

## Check the result

![Source and executable](../../assets/illustrations/c-workshop/first_build/files.svg)

A new folder may contain only the source. The executable appears after you build the program in step 13c. Keep the two files separate.

![hello.c in a text editor](../../assets/illustrations/c-workshop/first_build/hello.svg)

[Previous](13-start-learning-c.md) · [Episode 51](../../videos/scripts/meet-umicom/51-which-file.md) · [Next](13b-read-a-c-heading.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the editor, the C source file and the executable.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which file do I edit?

In the picture lab we read a report in a terminal. Suppose we'd like to put a heading above the measurements. Where do we type it, and how does it get onto the screen?

## What kind of language is C?

C is a general-purpose programming language. People use it for programs as small as a command that examines a picture and as large as the software that runs a computer. You can describe a task in steps and give each group of steps a name. This way of organising a program is called **procedural programming**.

For our first exercise, one step will do. Display the words **Picture layout**. We'll look at the files before we type any C.

## Follow the file through three tools

![The editor saves caption.c. GCC builds caption.exe. PowerShell starts it.](../../assets/illustrations/office-video/edit-build-run.png)

1. An **editor** lets you write and save plain text. The text containing your instructions is the **source code**. Our source file will be called `caption.c`.
2. A **compiler** translates the C instructions. Other tools help turn the result into a program your operating system can start. A **linker** connects the pieces, including the library routines our program will use. We'll use a single GCC command to do this work. We call the whole step a **build**.
3. The finished program is an **executable**. A **shell**, such as PowerShell or Bash, lets you ask the operating system to run it.

You may have used an **interpreter** to run a file of instructions directly through a language tool. That tool can also translate instructions internally. In this C exercise we'll deliberately keep an executable we can run again without starting the compiler.

![The source is the editable text. The executable contains the program you run.](../../assets/illustrations/office-video/two-files.png)

## Check your setup

Follow [Set up the C tools](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) for your computer. For these exercises you need a text editor, a terminal and GCC. On Windows use PowerShell 7 with the UCRT64 tools. On Ubuntu 24.04 use Bash and GCC 14.

- In PowerShell, type `Get-Location` and `gcc --version`.
- In Ubuntu Bash, type `pwd` and `gcc-14 --version`.

Look for the practice folder and a compiler version. If you see a command error, return to the setup steps. Windows users may need to add the UCRT64 folder to the current session's search path again.

## Check your answer

If you have `caption.c` and `caption.exe` on Windows, which one would you open to change the words? Open `caption.c` in your editor. To see the new words you will save it, build it and run the resulting program. On Ubuntu the executable will be called `caption`.

[Previous](13-start-learning-c.md) · [Next · Where does a C program begin?](13b-read-a-c-heading.md) · [Course contents](index.md)

[Read the office conversation for episode 51](../../videos/scripts/meet-umicom/51-which-file.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)

-->
