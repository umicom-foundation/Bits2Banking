<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/01-desk-words.md

PURPOSE:
Explain step 1 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does text get into main?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The shell passes arguments when it starts the program. The two parameters give the count and the list.

~~~c

int main(int argc, char **argv)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-1.svg)

**Where are the words I typed stored?**

The argument count tells us how many entries we can inspect. Each entry points to a string. In this terminal invocation the first one identifies the program.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int main(int argc, char **argv)` in `show_arguments.c`.
3. Run without any words after the program name. Check the first line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

On the shells used here the program receives its own name and reports zero extra arguments.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 781](../../videos/scripts/meet-umicom/781-desk-words.md)

[Set up the program](00-practice.md) · [Next · Why subtract one?](02-desk-space.md)

<!-- The original description is retained with the earlier lesson below.

Read the arguments passed to main without opening a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What comes after the program name?

So far the file name has often been part of the C program. Imagine having to edit the program and compile it again every time a colleague gives you a different file. You can give it the name when you start it.

## 1. Read the command in three parts

1. Write `desk-words register.txt later.txt` on paper. The first part names the program.
2. Draw a box around each file name. Each box holds an **argument**, a value supplied to the program when it starts.
3. In C, `argc` counts the argument strings. In our terminal that includes the program name. Expect 3.
4. The array `argv` lets us read those strings. The first file name is at position 1 because the program has position 0.

![Position zero holds the program name, one holds register.txt and two holds later.txt.](../../assets/illustrations/visitor-command/desk-words-start.png)

## 2. Save `desk-words.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    printf("argc = %d\n", argc);
    for (int i = 1; i < argc; ++i) {
        printf("argv[%d] = %s\n", i, argv[i]);
    }
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-words.c -o desk-words.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-words.exe register.txt later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-words.c -o desk-words && ./desk-words register.txt later.txt
```

Enter both names on the same line as the program. These files don't have to exist yet. You are only printing the words that arrived.

![PowerShell passes three strings. The example prints the two file names.](../../assets/illustrations/visitor-command/desk-words-result.png)

## 4. Read the result

We used `int main(void)` for programs that needed no arguments. Here we use `int main(int argc, char *argv[])`. Each `argv[i]` points to a string. `%s` asks `printf` to display its text.

At `i == 3` the loop stops. `argv[argc]` is a null pointer. There is no third file name to print.

## 5. Try one change

Run the program again with just `later.txt` after its name. Guess the count before pressing Enter. Now leave off both file names. In this terminal, expect `argc = 1` and no lines beginning `argv`.

[Previous](00-practice.md) · [Next](02-desk-space.md) · [Course contents](index.md) · [Office conversation 781](../../videos/scripts/meet-umicom/781-desk-words.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Run without any words after the program name. Check the first line.
-->
