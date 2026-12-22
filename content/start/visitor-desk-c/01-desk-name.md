<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/01-desk-name.md

PURPOSE:
Teach declare an integer and print its value with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Declare an integer and print its value

[C fundamentals and data structures](index.md) · Lesson 1 of 22

A variable names a place to store a value. The declaration gives its type, its name and its starting value.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save variable.c](../../labs/native/c-workshop/variable.c)

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    printf("%d\n", score);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic variable.c -o variable.exe
.\variable.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic variable.c -o variable
./variable
echo $?
```

## 3. Follow the result

```text
72
```

![Expected terminal display for variable.c](../../assets/illustrations/c-workshop/variable/output.svg)

Read int as the type and score as the name. The equals sign supplies the initial value. The conversion %d asks printf to display that integer in decimal.

## 4. Try one change

Replace the initial value with 73. Leave the printing instruction unchanged. Save any edits and compile again.

**Check your answer**

The same statement now prints 73. If you see the word score, check whether you put the name inside the quotation marks.

[Prepare your editor](../first-workspace/index.md) · [Next · Read one character](02-desk-letter.md)

<!-- The original description is retained with the earlier lesson below.

Connect a C declaration with a change in formatted terminal output.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give a value a name

Where did the name Sara in the [visitor window](../first-workspace/08-visitor-window.md) come from? We put it straight into the greeting. Now imagine that the desk has to print the same name on a badge. We can keep that name in one place and use it twice.

A **variable** is a named place for a value. A C **type** tells the compiler what kind of value belongs there. A `char` holds one character-sized unit. An array puts several units next to one another.

## 1. Read the two declarations

Create `desk-name.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    char name[] = "Sara";
    int desk = 2;

    printf("Welcome, %s!\n", name);
    printf("Badge for %s. Desk %d.\n", name, desk);
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-name.c -o desk-name.exe
$LASTEXITCODE
.\desk-name.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-name.c -o desk-name`. If it succeeds, run `./desk-name`.

![One stored name appears twice. The desk number appears only on the badge.](../../assets/illustrations/first-programs/desk-name.png)

## 3. Follow the result

`char name[]` gives the text a name. The compiler counts the four letters and reserves one more byte for the end of the string. `int desk` holds a whole number.

In `printf`, `%s` takes a string and `%d` takes an `int`. In the second line, the values after the comma have to be in that order. The `\n` moves the next message onto a fresh line.

## 4. Try one change

Predict which lines change if you replace `2` with `4`. Then try the same exercise with `"Sara"` and `"Islam"`. Save and recompile each time. A different desk changes one line. A different name changes both.

[Previous](index.md) · [Next · Read a single desk letter](02-desk-letter.md) · [Course contents](index.md)

-->
