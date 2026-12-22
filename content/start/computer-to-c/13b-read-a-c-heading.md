<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13b-read-a-c-heading.md

PURPOSE:
Teach hello.c through a source and terminal comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a C program begin?

In a hosted C program the runtime calls a function called `main`. The lines above it can provide declarations the compiler needs. Read the file once from the top, then follow the statements inside the braces.

1. Find `#include <stdio.h>`. The header declares `printf`, the function that writes formatted output.
2. Locate `int main(void)`. The `int` describes the return type. In this definition, `void` means there are no parameters. Find the opening and closing braces.
3. Trace the first statement inside the braces. The string contains a newline written as `\n`. The next statement returns the integer zero to indicate success.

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

![hello.c in a text editor](../../assets/illustrations/c-workshop/first_build/hello.svg)

The screen should show the greeting. The zero is an exit status. It appears only when you ask the shell to display it.

![Follow the two statements in main](../../assets/illustrations/c-workshop/first_build/main.svg)

[Previous](13a-source-and-program.md) · [Episode 52](../../videos/scripts/meet-umicom/52-where-to-begin.md) · [Next](13c-save-build-run.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a C program one line at a time before typing it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a C program from the first line

If you can read the words “Picture layout”, you've already found what the program will display. What are the other lines doing?

![The main function begins on line 3 and contains a call to puts and a return statement.](../../assets/illustrations/office-video/heading-source.png)

The numbers down the left are the editor's line numbers. Read the program once without typing it.

```c
#include <stdio.h>

int main(void)
{
    puts("Picture layout");
    return 0;
}
```

## Read the lines around the message

1. **Line 1** begins with `#include`. It asks the preprocessor, the part that prepares the source, to include a **header**. The standard input and output header `stdio.h` tells the compiler how we can call `puts`.
2. **Line 2** is blank. It separates the header from the function below it.
3. **Line 3** names a function called `main`. A function groups instructions under a name. In this ordinary terminal program, execution of our C code begins in `main`. The word `int` says that it returns an integer, a whole number. The word `void` inside these parentheses says we give this function no arguments.
4. **Lines 4 and 7** are braces. The statements between them form the body of the function.
5. **Line 5** calls `puts`. To call a function is to ask it to do its job. The text between the double quotes is a **string**. It is the argument we give to `puts`. The semicolon finishes the statement.
6. **Line 6** ends `main` and returns the status zero to indicate success.

## Predict what you will see

![Only Picture layout is displayed by the program. The return value is separate.](../../assets/illustrations/office-video/heading-flow.png)

`puts` displays the text followed by a newline. The quote marks tell C where the text starts and ends. They aren't part of the message. The zero goes back to the environment that started the program. To see that number you can ask the shell for it.

## Change it on paper

Write the call again with `Grid layout` inside the quotes. Which characters do you leave alone? Keep `puts`, the parentheses, both quotes and the semicolon. In the next lesson use the original words first so you can tell the two versions apart later.

[Previous](13a-source-and-program.md) · [Next · How do I get my message on the screen?](13c-save-build-run.md) · [Course contents](index.md)

[Read the office conversation for episode 52](../../videos/scripts/meet-umicom/52-where-to-begin.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)

-->
