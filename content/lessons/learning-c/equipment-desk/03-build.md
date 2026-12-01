---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/lessons/learning-c/equipment-desk/03-build.md

PURPOSE:
Build the equipment count as part of a single equipment loan example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build the equipment count

C basics · Lesson 3 of 5

Open the folder you made in lesson 1. The numbers and calculation from lesson 2 will go into a file named `loans.c`.

## Create the source file

1. Open your plain-text editor and create a new document.
2. Type the complete program below. The lines inside the braces run in order. The text between `/*` and `*/` is a comment for the reader.
3. Save the file in **equipment-course** as `loans.c`. In Windows Notepad, choose **All files** for the file type so that the editor keeps the `.c` ending.

```c
#include <stdio.h>

int main(void)
{
    /* Keep the two desk counts so the balance can be recalculated. */
    int loaned = 5;
    int returned = 2;
    int outstanding = loaned - returned;

    /* Put the balance where the operator can see it. */
    printf("Outstanding: %d\n", outstanding);
    return 0;
}
```

`main` is where the program starts. The header `stdio.h` supplies the declaration of `printf`, which writes text. The `%d` marks where the whole number is printed. The `\n` moves the cursor to a new line. The final `return 0;` reports successful completion.

## Compile and run

In your **UCRT64** or **Ubuntu** terminal, enter the first command. If it finishes without an error, enter the second:

```sh
gcc -Wall -Wextra loans.c -o loans
./loans
```

You should see:

```text
Outstanding: 3
```

Change `returned = 2` to `returned = 3`. Save, compile and run again. The result is now `Outstanding: 2`. If the compiler cannot find `loans.c`, type `pwd` and `ls` to check the folder and the exact filename.

[Previous · Give a quantity a name](02-values.md) · [Course contents](index.md) · [Next · Report whether the return is complete](04-decide.md)
