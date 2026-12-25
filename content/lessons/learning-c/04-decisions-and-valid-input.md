<!--
Umicom Bits2Banking
File: content/lessons/learning-c/04-decisions-and-valid-input.md

PURPOSE:
Distinguish an accepted boundary from an invalid count with a C comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

First programs · Lesson 4 of 7

# Making decisions with if

A program sometimes needs to choose between two actions. This lesson uses `if` to decide whether a completed-lesson count makes sense before subtracting it.

## 1. State the rule in ordinary words

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
If a plan contains five lessons, a count of two completed lessons makes sense. A count of seven does not fit that plan. A negative completed count does not make sense either. We want to accept counts from zero up to the total, including both ends.
-->

A plan can contain from 0 to 1,000 lessons. The completed count can be any number from 0 to the total. For a plan of five lessons, two completed lessons is valid and seven is out of range.

```text
completed:  -1   0   1   2   3   4   5   6
valid?       no  yes yes yes yes yes yes  no
```

**Validation** means checking that information follows a rule before using it. It does not mean guessing what an incorrect value was meant to be.

## 2. Read a comparison

```text
completed > total
```

`>` asks whether the left value is greater than the right value. The result is either true or false. With completed 7 and total 5 it is true. With completed 2 and total 5 it is false. Other comparisons include `<` (less than), `==` (equal) and `!=` (not equal). The two equals signs compare values; one equals sign assigns a value.

## 3. Choose an action

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
```text
if (completed > total) {
    puts("The completed count is too large.");
} else {
    int remaining = total - completed;
    printf("Remaining: %d\n", remaining);
}
```
-->

```text
if (completed > total) {
    puts("Counts do not fit the rule.");
} else {
    int remaining = total - completed;
    printf("Remaining: %d\n", remaining);
}
```

The expression in parentheses after `if` is the **condition**. If it is true, run the first block between braces. Otherwise, `else` selects the second block. Only one of those blocks runs for this decision.

## 4. Check all invalid counts

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
```text
if (total < 0 || completed < 0 || completed > total) {
    puts("Please check the counts.");
} else {
    int remaining = total - completed;
    printf("Remaining: %d\n", remaining);
}
```
-->

```text
if (total < 0 || total > 1000 || completed < 0 || completed > total) {
    puts("Counts do not fit the rule.");
} else {
    int remaining = total - completed;
    printf("Remaining: %d\n", remaining);
}
```

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
`||` means “or”. The condition is true when any of the three comparisons is true. Read it aloud: “total is negative, or completed is negative, or completed is greater than total”. We subtract only after all those problems have been ruled out. For nonnegative `int` values with completed no greater than total, the subtraction also stays within the range of `int`.
-->

`||` means “or”. The condition is true if any check fails: the total is below 0 or above 1,000, or the completed count is below 0 or above the total. Subtract only after the checks pass.

## 5. Work through examples

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
| Total | Completed | Action |
| --- | --- | --- |
| 5 | 2 | Display Remaining: 3 |
| 5 | 5 | Display Remaining: 0 |
| 5 | 7 | Display Please check the counts. |
| 5 | -1 | Display Please check the counts. |
-->

| Total | Completed | Action |
| --- | --- | --- |
| 5 | 2 | Display Remaining: 3 |
| 5 | 5 | Display Remaining: 0 |
| 5 | 7 | Display Counts do not fit the rule. |
| 5 | -1 | Display Counts do not fit the rule. |
| 1001 | 0 | Display Counts do not fit the rule. |

## Why changing one symbol matters

At the end of a course, the number completed can equal the total. If both numbers are 5, what should the program display? Keep that case in mind as you save the following program as `check_limit.c`.

```c
#include <stdio.h>

int main(void)
{
    int total = 5;
    int completed = 5;

    if (total < 0 || total > 1000 || completed < 0 || completed > total) {
        puts("Counts do not fit the rule.");
    } else {
        printf("Remaining: %d\n", total - completed);
    }
    return 0;
}
```

<details markdown="1">
<summary>Build and run check_limit.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra check_limit.c -o check_limit.exe
.\check_limit.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 check_limit.c
check_limit.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra check_limit.c -o check_limit
./check_limit
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

```text
Remaining: 0
```

Look at the last comparison, `completed > total`. Five is equal to five, so this comparison is false. None of the other checks failed. The program takes the `else` branch and subtracts.

1. Change `completed` to `6`. Save, rebuild and run. Now you should see `Counts do not fit the rule.` The subtraction never runs.
2. Change `completed` back to `5`. This time change `completed > total` to `completed >= total`. Save, rebuild and run. It rejects a perfectly valid result.
3. Put the comparison back to `completed > total`. Confirm that 5 succeeds and 6 fails. A check that treats the two cases differently tells you whether the boundary is in the right place.

**One more check.** Set `total` to `1000` and `completed` to `0`. You should get `Remaining: 1000`. Increase just the total to `1001`. The second comparison now rejects it. This limit belongs to the exercise. C itself can store 1001 in an `int`.

## Try it

Predict the result for total 0 and completed 0. Then predict total -2 and completed 0.

### Answer

<!-- The walkthrough now uses the complete lab’s count limit and rejection message.
Zero and zero is valid and gives zero remaining. A negative total fails the first comparison, so the program asks you to check the counts.
-->

A total of 0 and a completed count of 0 prints “Remaining: 0”. A total of −2 prints “Counts do not fit the rule.”

## Where Umicom uses this idea

The Bits2Banking file `labs/native/first-c-programs/decisions.c` introduces checks before calculation. Framework applies the same principle when checking a requested file position or the size of an input. You do not need those larger implementations yet: being able to trace this decision is the objective of this lesson.

<details markdown="1">
<summary>Extra practice · read one character from the keyboard</summary>

## Read and store a reply

<!-- The keyboard exercise now uses the same calculation as the lesson. Keep the earlier forecast version for project reference.
The earlier example used values already in the program. This time, ask the person at the keyboard whether to show a forecast.
-->
<!-- Use a separate copy so the original greeting stays available for comparison. The previous editing directions are kept here.
In your first C program, replace the original `puts` call with this block. Leave `#include <stdio.h>`, `main` and its final `return` in place. Build the program again before running it.
-->
<!-- The keyboard exercise now uses the same calculation as the lesson. Keep the earlier forecast version for project reference.
Open `hello.c` and use **Save As** to make a separate copy called `reply.c`. In this copy replace only the `puts` line with the following block. Keep the header, `main` and the final `return 0;`. Build as above, using `reply` in place of `check_limit`.

```c
puts("Show the forecast? Type y or n, then press Enter.");
int reply = getchar();
if (reply == 'y') {
    puts("Forecast selected.");
} else if (reply == 'n') {
    puts("Forecast skipped.");
} else if (reply == EOF) {
    puts("No reply was read.");
} else {
    puts("Please type y or n.");
}
```

`getchar()` reads the next character from standard input. The declaration creates `reply` and stores the result there. Its type is `int`, which can hold either a character value or the special result `EOF`. `EOF` means no character was read. The comparisons use single quotes to identify one character.

Try `y`, `n` and `x` in separate runs. You should see `Forecast selected.`, `Forecast skipped.` and `Please type y or n.` The program reads just the first character, so start a new run for each answer.
-->

The last exercise always started with the same numbers. This time you choose whether the program displays the answer. Create `reply.c` in your practice folder.

The call `getchar()` reads one character. The variable `reply` is an `int` so it can also hold `EOF`, the value returned when the call cannot read a character. A single pair of quotes such as `'y'` denotes a character. A pair of double quotes surrounds a string.

Look at the two equals signs in `reply == 'y'`. The pair compares two values. The single `=` in `int reply = getchar();` gives the variable its initial value.

```c
#include <stdio.h>

int main(void)
{
    int remaining = 5 - 2;
    puts("Display the result? Type y or n and press Enter.");
    int reply = getchar();

    if (reply == 'y') {
        printf("Remaining: %d\n", remaining);
    } else if (reply == 'n') {
        puts("Result hidden.");
    } else if (reply == EOF) {
        puts("No reply was read.");
    } else {
        puts("Please type y or n.");
    }
    return 0;
}
```

<details markdown="1">
<summary>Build and run reply.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra reply.c -o reply.exe
.\reply.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 reply.c
reply.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra reply.c -o reply
./reply
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

When the question appears, type lowercase `y` and press **Enter**. The middle line below is what you type.

```text
Display the result? Type y or n and press Enter.
y
Remaining: 3
```

Run the same program again, without rebuilding. This time type `n` and press **Enter**.

```text
Display the result? Type y or n and press Enter.
n
Result hidden.
```

Now try `Y` and then, in a separate run, press **Enter** without typing a letter. Both produce `Please type y or n.` Uppercase `Y` is a different character. Pressing Enter by itself supplies a newline.

Only the first character is read. Typing `yes` will have the same effect as `y`. To accept only an exact reply, you would need to read and check the rest of the line.

</details>

---

[Read this lesson in HTML](../../courses/learning-c/lessons/04-decisions-and-valid-input.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

First programs · Lesson 4 of 7.

[Previous: Variables and simple calculations](03-values-and-calculations.md) · [Next: Repeating work with a loop](05-repeat-with-a-boundary.md)

<details markdown="1">
<summary>Compare with the laboratory program and its output checks</summary>

## Complete laboratory source

The short example above introduces the instructions. This is the complete source file, including its purpose and licence comment, for comparison with your local laboratory.

```c
/*-----------------------------------------------------------------------------
 * Bits2Banking
 * File: labs/native/first-c-programs/decisions.c
 *
 * PURPOSE:
 *   Choose a result only after checking a count's allowed range.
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
    const int completed = 7;
    int written;

    /* Reject the state before subtracting: a completed count cannot exceed the
       total. This example reports rejection as an expected teaching outcome. */
    if (total < 0 || total > 1000 || completed < 0 || completed > total) {
        written = puts("Counts do not fit the rule.");
    } else {
        written = printf("Remaining: %d\n", total - completed);
    }
    if (written < 0 || fflush(stdout) == EOF) {
        return 1;
    }
    return 0;
}
```


</details>

<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Learning C: For beginners](index.md)

[Course outline · Learning C](index.md)
