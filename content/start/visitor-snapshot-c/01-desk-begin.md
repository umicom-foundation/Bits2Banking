<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/01-desk-begin.md

PURPOSE:
Print each argument with its position, including the program name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does main receive?

Command-line arguments in C · Lesson 1 of 8

An **argument** is information supplied to a program when it starts. In an ordinary terminal command the program name comes first. The words after it supply the values for this run. The same executable can receive different values next time.

Read the two parameters of `main` aloud. The integer `argc` is the number of entries. The array `argv` gives you the text of each entry. The first entry in these terminal examples identifies the program.

## 1. Save arguments.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `arguments.c`.

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("argc = %d\n", argc);
    for (int i = 0; i < argc; ++i) {
        printf("[%d] %s\n", i, argv[i]);
    }
    return 0;
}
```

[Open arguments.c](../../labs/native/arguments/arguments.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\arguments.c -o .\arguments.exe
.\arguments.exe 72 73 33
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic arguments.c -o arguments
./arguments 72 73 33
```

**Expected output**

```text
argc = 4
[0] .\arguments.exe
[1] 72
[2] 73
[3] 33
```

![PowerShell shows .\arguments.exe 72 73 33 and the output argc = 4, [0] .\arguments.exe, [1] 72, [2] 73, [3] 33.](../../assets/illustrations/c-arguments/arguments-first.png)

*Three values follow the program name. The last index is 3.*

## 3. Follow the program

1. Read the value of `argc`. It is four, although you typed three scores.
2. Follow the first pass through the loop. The index `i` is zero, so `argv[i]` selects the name used to start the program. Your system may include its full path.
3. On the next pass, `i` is one. The text at that position is `72`. The last score has index three.
4. When `i` reaches four the loop stops. `argv[argc]` is a null pointer. There is no string there for `%s` to print.

## 4. Change the input

Run it without scores. How many entries should the loop print?

**PowerShell**

```powershell
.\arguments.exe
```

**Bash**

```bash
./arguments
```

```text
argc = 1
[0] .\arguments.exe
```

![PowerShell shows .\arguments.exe and the output argc = 1, [0] .\arguments.exe.](../../assets/illustrations/c-arguments/arguments-second.png)

*The program name can include a different path on your computer.*

The one entry is the program name. If your program prints a line after the last argument, check that you wrote `i < argc`. A test using `<=` would let the loop read the null pointer as a string.

**Which entry disappears if I leave out all three scores?**

The entries at positions 1, 2 and 3 disappear together. The terminal still starts the same program, so the entry at position 0 remains.

[Previous](00-practice.md) · [Contents](index.md) · [Video script 869](../../videos/scripts/meet-umicom/869-desk-begin.md) · [Next · How do I pass a filename that contains a space?](02-desk-show.md)

<!-- The original description is retained with the earlier lesson below.

Pass a quoted filename to a C program and save an opening list without overwriting an existing file.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Can I choose a filename when I run the program?

Changing the source and compiling again just to choose another filename gets tedious. This time we’ll give the program its filename when we start it.

## 1. Count the arguments

1. Read the run command below. The program’s name occupies `argv[0]`. The next item, `"Day one.txt"`, is the filename.
2. Keep the quotes around both words. In the terminals shown they hold the name together. The program receives `Day one.txt` without the quotes.
3. `argc` tells us how many items the program received. Check that it is two before reading `argv[1]`.
4. Choose a new practice folder. The first run creates a book with two separate orders for Sam Lee.

![With quotes the filename is one argument. Without quotes it becomes two.](../../assets/illustrations/visitor-snapshot/desk-begin-start.png)

## 2. Save `desk-begin.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Usage: desk-begin FILE");
        return 1;
    }
    struct Book opening = {0};
    if (submit_ticket(&opening, 51, "Sam Lee", 1) != ADDED ||
        submit_ticket(&opening, 72, "Sam Lee", 3) != ADDED) {
        return 1;
    }
    enum BookResult result = book_save(argv[1], &opening);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Created [%s]\n", argv[1]);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-begin.c book_file.c job_receipt.c slip_field.c -o desk-begin.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-begin.exe "Day one.txt"`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-begin.c book_file.c job_receipt.c slip_field.c -o desk-begin && ./desk-begin "Day one.txt"
```

Check the exact filename with `Get-ChildItem -Name` in PowerShell or `ls` in Bash. Keep the file in place for all the following exercises.

![The program creates a file called Day one.txt, including the space.](../../assets/illustrations/visitor-snapshot/desk-begin-result.png)

## 4. Read the result

The filename gets passed to `book_save`. A name with a space is just one string inside the program. No part of the saving function had to change. Our example uses simple local filenames. Keep all practice files in the folder you prepared.

## 5. Try one change

Run the same executable without the quotes around Day one.txt. The shell should now pass two separate words after the program name. Check that you see the usage message before the program tries to create anything.

[Previous](00-practice.md) · [Next](02-desk-show.md) · [Course contents](index.md) · [Office conversation 869](../../videos/scripts/meet-umicom/869-desk-begin.md)

-->
