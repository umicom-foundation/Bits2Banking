<!--
Umicom Bits2Banking
File: content/lessons/learning-c/05-repeat-with-a-boundary.md

PURPOSE:
Test which statements repeat with for and while and trace the exit from a loop.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

First programs · Lesson 5 of 7

# Repeating work with a loop

<!-- The earlier walkthrough printed Lesson 1 through Lesson 3. The active walkthrough uses the complete lab’s counter and exact Step output so the example, trace and answers agree.
A **loop** repeats instructions. We will use one to display the numbers 1, 2 and 3. The important questions are where it starts, when it stops and what changes each time.

## 1. Write the repetition without a loop

```text
printf("Lesson %d\n", 1);
printf("Lesson %d\n", 2);
printf("Lesson %d\n", 3);
```

Only the number changes. A loop can express that pattern without writing the same instruction three times.

## 2. Read a for loop

```text
for (int lesson = 1; lesson <= 3; lesson = lesson + 1) {
    printf("Lesson %d\n", lesson);
}
```

The three parts inside parentheses are separated by semicolons. `int lesson = 1` sets the starting value and runs once. `lesson <= 3` asks whether lesson is less than or equal to 3; this is checked before every repetition. `lesson = lesson + 1` increases the value after each completed repetition. The braces contain the repeated instructions, called the **loop body**.

## 3. Trace every repetition

| Value before the check | Is it at most 3? | What happens? |
| --- | --- | --- |
| 1 | Yes | Print Lesson 1; increase to 2. |
| 2 | Yes | Print Lesson 2; increase to 3. |
| 3 | Yes | Print Lesson 3; increase to 4. |
| 4 | No | Leave the loop. Nothing is printed for 4. |

```text
Lesson 1
Lesson 2
Lesson 3
```

The last check matters as much as the first. It is what ends the repetition.

## 4. Recognise a common spelling

You will often see `++lesson` instead of `lesson = lesson + 1`. In this position both increase the variable by one. You may also see loops that start at zero. Those are useful for arrays, which we will study later.

## 5. Try two changes on paper

1. Change the starting value from 1 to 2. Keep the condition unchanged. Write the output.
2. Restore the starting value to 1. Change `<= 3` to `< 3`. Write the output.

### Answer

The first change prints Lesson 2 and Lesson 3. The second prints Lesson 1 and Lesson 2: “less than 3” excludes 3, whereas “less than or equal to 3” includes it.

## A stopping rule is part of the program

If the value never changes, a true condition may stay true forever. If it grows without a suitable limit, a number can exceed the range of its type. Our loop stops at a small fixed value. When you write another loop, write its start, stopping rule and update in words before trying it.
-->

A **loop** repeats instructions. We will use one to display the numbers 1, 2 and 3. The important questions are where it starts, when it stops and what changes each time.

## 1. Write the repetition without a loop

```text
printf("Step %d\n", 1);
printf("Step %d\n", 2);
printf("Step %d\n", 3);
```

Only the number changes. A loop can express that pattern without writing the same instruction three times.

## 2. Read a for loop

```text
for (int step = 1; step <= 3; step = step + 1) {
    printf("Step %d\n", step);
}
```

The three parts inside parentheses are separated by semicolons. `int step = 1` sets the starting value and runs once. `step <= 3` asks whether step is less than or equal to 3. The program checks this before each repetition. `step = step + 1` increases the value after each completed repetition. The braces contain the repeated instructions, called the **loop body**.

## 3. Trace every repetition

| Value before the check | Is it at most 3? | What happens? |
| --- | --- | --- |
| 1 | Yes | Print Step 1. Increase to 2. |
| 2 | Yes | Print Step 2. Increase to 3. |
| 3 | Yes | Print Step 3. Increase to 4. |
| 4 | No | Leave the loop. Nothing is printed for 4. |

```text
Step 1
Step 2
Step 3
```

The last check matters as much as the first. It is what ends the repetition.

## 4. Recognise a common spelling

You will often see `++step` instead of `step = step + 1`. In this position both increase the variable by one. You may also see loops that start at zero. Those are useful for arrays, which we will study later.

## 5. Try two changes on paper

1. Change the starting value from 1 to 2. Keep the condition unchanged. Write the output.
2. Restore the starting value to 1. Change `<= 3` to `< 3`. Write the output.

### Answer

The first change prints Step 2 and Step 3. The second prints Step 1 and Step 2. The condition “less than 3” stops before Step 3.

## A stopping rule is part of the program

If the value never changes, a true condition may stay true forever. If it grows without a suitable limit, a number can exceed the range of its type. Our loop stops at a small fixed value. When you write another loop, write its start, stopping rule and update in words before trying it.

## Which line runs just once?

Find the closing brace of the loop. The next instruction belongs to `main`, but it sits outside the loop. You can use it to tell when the loop has finished.

Create `steps.c` in your practice folder. Keep an eye on the indentation as you type the two closing braces. They finish different parts of the program.

```c
#include <stdio.h>

int main(void)
{
    for (int step = 1; step <= 3; step = step + 1) {
        printf("Step %d\n", step);
    }
    puts("Finished");
    return 0;
}
```

<details markdown="1">
<summary>Build and run steps.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra steps.c -o steps.exe
.\steps.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 steps.c
steps.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra steps.c -o steps
./steps
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

```text
Step 1
Step 2
Step 3
Finished
```

The last check asks whether 4 is less than or equal to 3. It isn’t, so execution continues at `puts("Finished");`. That line runs once.

### Try moving the last message

1. Move `puts("Finished");` just below `printf`, before the closing brace of the loop. Indent it to line up with `printf`.
2. Save, build and run. Look for a message after each step.
3. Move `puts` back outside the loop. Set the starting value to 4 and run the rebuilt program. You should see just `Finished`. The first check stopped the loop before it printed anything.

Here is the output from the second step, with both instructions inside the loop.

```text
Step 1
Finished
Step 2
Finished
Step 3
Finished
```

It’s the braces that determine what repeats. Indentation helps you see it. Restore the starting value to 1 before trying the `while` version below.

## Where this appears in the codebase

`labs/native/first-c-programs/repetition.c` contains a count-based loop. Framework uses loops to inspect lists of files and lessons. The larger examples have more checks, but the same three questions let you begin reading them.

## Before moving on

You can trace the value for every iteration, including the check that ends the loop. An **iteration** is one pass through the loop body.

## Write the same loop with while

A `while` loop checks a condition before every pass, just as the `for` loop did. Put the starting value before the loop and the update inside it.

<!-- The replacement now identifies the precise lines to edit and preserves the final message. Earlier instructions are kept here.
Replace the `for` loop in your practice copy with this block. Build and run it. Both versions should print `Step 1`, `Step 2` and `Step 3`, one per line.
-->

In `steps.c`, select just the `for` line, the `printf` line and the closing brace of the loop. Replace those three lines with the block below. Leave `puts("Finished");` after the loop and keep the final `return 0;`. Save, build and run.

```c
int step = 1;
while (step <= 3) {
    printf("Step %d\n", step);
    step = step + 1;
}
```

```text
Step 1
Step 2
Step 3
Finished
```

If `Finished` appears three times, check which side of the closing brace you put it on. If the counter starts at 4 you’ll still see `Finished`, because it’s outside the loop.

Now start at 4. The condition is false at the first check, so the program prints no step lines. Put the start back at 1 and trace what would happen without the update. The value would stay at 1 and the loop would never reach its stopping point.

Use `for` when the start, test and update belong together. Use `while` when a condition controls whether there is more work, such as whether another input item is available.

---

[Read this lesson in HTML](../../courses/learning-c/lessons/05-repeat-with-a-boundary.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

First programs · Lesson 5 of 7.

[Previous: Making decisions with if](04-decisions-and-valid-input.md) · [Next: Writing and calling a function](06-functions-with-a-contract.md)

<details markdown="1">
<summary>Compare with the complete laboratory source</summary>

## Complete laboratory source

The short example above introduces the instructions. This is the complete source file, including its purpose and licence comment, for comparison with your local laboratory.

```c
/*-----------------------------------------------------------------------------
 * Bits2Banking
 * File: labs/native/first-c-programs/repetition.c
 *
 * PURPOSE:
 *   Trace a bounded loop one iteration at a time.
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
    /* The counter starts at one, is checked before each body, and advances
       after it. A small bound lets learners trace every state on paper. */
    for (int step = 1; step <= 3; step = step + 1) {
        if (printf("Step %d\n", step) < 0) {
            return 1;
        }
    }
    if (fflush(stdout) == EOF) {
        return 1;
    }
    return 0;
}
```


</details>

<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Learning C: For beginners](index.md)

[Course outline · Learning C](index.md)
