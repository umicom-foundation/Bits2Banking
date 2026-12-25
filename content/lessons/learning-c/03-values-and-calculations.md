<!--
Umicom Bits2Banking
File: content/lessons/learning-c/03-values-and-calculations.md

PURPOSE:
Trace assignment and recalculation in a complete C program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

First programs · Lesson 3 of 7

# Variables and simple calculations

<!-- The first calculation uses one type. Keep the earlier introduction and separate the wider type reference from the first example.
A message can contain a result that changes. This lesson introduces variables: named places for values. We will count unfinished lessons using the same small numbers throughout.
-->

In `hello.c` the message was fixed. How would you display a number that might be different each time the program runs?

Start with a whole number. In C we call that an **integer** and use the word `int`. A **variable** gives a value a name so that we can use it again. If the program needs to keep track of a total, we can call the variable `total`.

You’ll only need `int` for the first calculation. The reference below shows some other choices you’ll meet later.

<details markdown="1">
<summary>Reference · other types, number ranges and division</summary>

## Choose a type for a value

| Type | What you can store | Example |
| --- | --- | --- |
| `int` | A whole number in the range supported by your compiler | `int retries = 3;` |
| `char` | A character code or a small integer | `char status = 'R';` |
| `float` | A floating-point value with less precision than `double` on most machines | `float limit = 1.5f;` |
| `double` | A floating-point value for calculations that may have a fraction | `double time_ms = 7.5;` |

The name follows the type. The first line below **declares** a variable and
gives it a starting value. The second line **assigns** a new value to the same
variable. The third declares a constant value you can use in an expression.

```c
int retries = 3;
retries = retries + 1;
const int max_retries = 5;
```

`int` is often 32 bits on desktop systems. Use `sizeof(int)` for its size in
C bytes and `INT_MIN` and `INT_MAX` from `<limits.h>` for the actual range.
`sizeof(char)` is one C byte. `CHAR_BIT` tells you how many bits that byte has.
For the range and precision of `float` and `double`, use `<float.h>`.

C follows the operand types when dividing. `7 / 2` uses whole numbers and
discards the fraction, giving `3`. `7 / 2.0` converts `7` to a `double` for
the operation, giving `3.5`. Assigning `7 / 2` to a `double` later produces
`3.0`, because the fraction has already gone. This difference matters when
you [average three response times](average-three-response-times.md).

</details>

## 1. Start with the question

There are five lessons in a reading plan. Two are complete. How many remain? On paper, calculate `5 - 2 = 3`. A program can perform the same subtraction.

## 2. Give each value a name

```text
int total = 5;
int completed = 2;
int remaining = total - completed;
```

`int` tells C that a value is an integer: a whole number such as 0, 2 or 5. The name after it identifies the variable. `=` gives the variable its starting value. Each semicolon ends a statement, which is one complete instruction.

In the third line, C reads the values of `total` and `completed`, subtracts them and stores the result in `remaining`. The variable names help people understand what the numbers mean.

```text
Name        Value after these three statements
total       5
completed   2
remaining   3
```

## 3. Display a number

```text
printf("Remaining: %d\n", remaining);
```

`printf` is another function declared in `stdio.h`. It can combine fixed text with values. `%d` marks the position where an integer will be displayed. The comma separates the format string from the value to insert. `\n` means a new line. Unlike `puts`, `printf` does not add a new line automatically.

With `remaining` equal to 3, the output is:

```text
Remaining: 3
```

## 4. Trace a changed value

Consider this extra statement after the calculation:

```text
completed = 3;
```

It changes `completed` to 3. It does not automatically recalculate `remaining`. A variable stores a value; it does not remember a spreadsheet formula. To calculate the new result, run the assignment again:

```text
remaining = total - completed;
```

Now `remaining` becomes 2. We omit `int` because we are changing an existing variable, not declaring a new one.

### See all three results in one run

Open a new file and save it as `recalculate.c`. This time, type the whole program. The three `printf` lines are identical. Their position is what matters.

Compare the instructions between the three calls. Which variable does each one change?

```c
#include <stdio.h>

int main(void)
{
    int total = 5;
    int completed = 2;
    int remaining = total - completed;

    printf("Remaining: %d\n", remaining);
    completed = 3;
    printf("Remaining: %d\n", remaining);
    remaining = total - completed;
    printf("Remaining: %d\n", remaining);
    return 0;
}
```

<details markdown="1">
<summary>Build and run recalculate.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra recalculate.c -o recalculate.exe
.\recalculate.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 recalculate.c
recalculate.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra recalculate.c -o recalculate
./recalculate
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

```text
Remaining: 3
Remaining: 3
Remaining: 2
```

![Trace of total, completed and remaining. Updating completed leaves remaining at 3 until the subtraction runs again.](../../assets/diagrams/first-c-value.svg)

The second line can be surprising. The computer has changed `completed`, but the only instruction that writes a new answer into `remaining` comes after that second print.

**Try moving one line.** Move `completed = 3;` up to just before `int remaining = total - completed;`. Leave the three calls to `printf` alone. Save, rebuild and run. All three lines now say `Remaining: 2`. The first subtraction already used 3.

If the compiler says `completed` is undeclared, you’ve moved the assignment too far up. Its declaration, `int completed = 2;`, must come first.

## 5. Try it

1. Draw a table with columns **total**, **completed** and **remaining**.
2. Use total 8 and completed 3. Write the calculated result.
3. Change completed to 4, without recalculating remaining. Write all three values again.
4. Recalculate remaining. Write the new result.

### Answer

The first result is 5. After changing only completed, the values are 8, 4 and 5. After recalculation they are 8, 4 and 4.

## Connect this to the laboratory

Open `labs/native/first-c-programs/values.c`. It uses these same names and the numbers 5 and 2. It writes `const int` instead of `int`. **const** tells the compiler that the program must not assign another value to that variable after initialisation. Its output checks are explained in the later testing lesson; they are not needed to understand the subtraction.

Studio can display counts such as open files in the same way: calculate a value, then show it. These small fixed numbers fit in an `int`. We will not assume that every possible number does; checking inputs is the next lesson.

## Before moving on

You can explain a declaration, an assignment and the difference between storing a result and recalculating it.

---

[Read this lesson in HTML](../../courses/learning-c/lessons/03-values-and-calculations.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

First programs · Lesson 3 of 7.

[Previous: Build and run your first C program](02-build-and-run-one-step.md) · [Next: Making decisions with if](04-decisions-and-valid-input.md)

<details markdown="1">
<summary>Compare with the laboratory program and its output checks</summary>

## Complete laboratory source

The short example above introduces the instructions. This is the complete source file, including its purpose and licence comment, for comparison with your local laboratory.

```c
/*-----------------------------------------------------------------------------
 * Bits2Banking
 * File: labs/native/first-c-programs/values.c
 *
 * PURPOSE:
 *   Calculate a small count using named integer values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    const int total = 5;
    const int completed = 2;
    const int remaining = total - completed;

    /* These fixed, small inputs make subtraction representable. Later lessons
       move input validation into a reusable function before doing arithmetic. */
    if (printf("Remaining: %d\n", remaining) < 0 || fflush(stdout) == EOF) {
        return 1;
    }
    return 0;
}
```


</details>

<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Learning C: For beginners](index.md)

[Course outline · Learning C](index.md)
