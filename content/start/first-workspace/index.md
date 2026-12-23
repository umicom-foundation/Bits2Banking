<!--
Umicom Bits2Banking
File: content/start/first-workspace/index.md

PURPOSE:
Choose the correct Windows setup step and follow a saved greeting through compilation and execution.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Your first C program on Windows

A greeting takes one line to read. Getting that line onto your screen takes a few different tools. You will see which tool does each job and learn how to tell where something went wrong.

If you have never saved a file, begin with [Introduction to Computers](../../lessons/00-getting-started/index.md). For this route you need an x64 Windows PC. You can use Notepad. The last two lessons are an optional desktop project.

**Already seeing a red error after `gcc --version`?** [Compare your window with the two GCC screenshots](02-find-gcc.md).

![Open PowerShell, check for the compiler, install only if needed, save the source, compile and run, then try a window.](../../assets/illustrations/first-programs/first-c-route.svg)

## Choose your next step

Start with lesson 1. If GCC already works, you can go straight from lesson 2 to lesson 4. The compiler check in lesson 2 is also the last step of installation.

1. [Open PowerShell and read the prompt](01-open-powershell.md)
2. [PowerShell cannot find GCC](02-find-gcc.md)
3. [Install GCC with MSYS2 on Windows](03-install-gcc.md)
4. [Save your first C file](04-save-hello.md)
5. [Compile and run Hello, World!](05-build-run.md)
6. [Read the first error](06-compiler-messages.md)
7. [Prepare GTK 4 for a window](07-prepare-gtk.md)
8. [Build a welcome window in C](08-visitor-window.md)

## Check your understanding

You change a greeting in your editor and run the program. The old greeting appears. Which two steps could you have missed?

First read the saved file with `Get-Content .\hello.c`. If the new text is there, run the compile command again and check that it succeeded. The program you launch contains the message from the last successful build.

[Continue with C](../../lessons/learning-c/index.md) · [Compare the language introductions](../language-introductions/index.md)

## Read numbers from the keyboard

[Read and validate three scores](../reading-input-c/index.md). See how a line of text becomes an integer, and what the program does when the line contains no number.

[Calculate the average of three numbers](../visitor-recovery-c/index.md). Follow the prompt, the input check and the result in one C source file.

<!-- The original description is retained with the earlier lesson below.

Choose a starting point between the terminal, the compiler and the visitor desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Your first C program on Windows

A greeting takes one line to read. Getting that line onto your screen takes a few different tools. You will see which tool does each job and learn how to tell where something went wrong.

If you have never saved a file, begin with [Introduction to Computers](../../lessons/00-getting-started/index.md). For this route you need an x64 Windows PC. You can use Notepad. The last two lessons are an optional desktop project.

**Already seeing a red error after `gcc --version`?** [Compare your window with the two GCC screenshots](02-find-gcc.md).

![Open PowerShell, check for the compiler, install only if needed, save the source, compile and run, then try a window.](../../assets/illustrations/first-programs/first-workspace-map.png)

## Choose your next step

Start with lesson 1. If GCC already works, you can go straight from lesson 2 to lesson 4. The compiler check in lesson 2 is also the last step of installation.

1. [Open PowerShell and read the prompt](01-open-powershell.md)
2. [PowerShell cannot find GCC](02-find-gcc.md)
3. [Install GCC with MSYS2 on Windows](03-install-gcc.md)
4. [Save your first C file](04-save-hello.md)
5. [Compile and run Hello, World!](05-build-run.md)
6. [Read the first error](06-compiler-messages.md)
7. [Prepare GTK 4 for a window](07-prepare-gtk.md)
8. [Build a welcome window in C](08-visitor-window.md)

## Check your understanding

You change a greeting in your editor and run the program. The old greeting appears. Which two steps could you have missed?

First read the saved file with `Get-Content .\hello.c`. If the new words are there, run the compile command again and check that it succeeded. The program you launch contains the message from the last successful build.

[Continue with C](../../lessons/learning-c/index.md) · [Compare the language introductions](../language-introductions/index.md)

## Read numbers from the keyboard

[Calculate the average of three numbers](../visitor-recovery-c/index.md). Follow the prompt, the input check and the result in one C source file.


-->
<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
## What could the visitor type?

[Work through the visitor desk exercises](../visitor-desk-c/index.md). Start with a name on a badge. Then read a letter, make decisions and let a visitor enter their own name in the window.

-->
