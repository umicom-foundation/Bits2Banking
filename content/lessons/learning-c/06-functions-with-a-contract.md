<!--
Umicom Bits2Banking
File: content/lessons/learning-c/06-functions-with-a-contract.md

PURPOSE:
Call the same C function with three inputs and compare valid and invalid results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

First programs · Lesson 6 of 7

# Writing and calling a function

You have already called library functions such as `puts`. Now you will define a small function of your own. It will calculate how many lessons remain, using the rules introduced earlier.

## 1. Give the work a name

<!-- The complete laboratory also limits the total to 1000. The earlier shorter check remains here to show why the upper boundary matters.
```text
int RemainingLessons(int total, int completed)
{
    if (total < 0 || completed < 0 || completed > total) {
        return -1;
    }
    return total - completed;
}
```
-->

```c
int RemainingLessons(int total, int completed)
{
    if (total < 0 || total > 1000 || completed < 0 || completed > total) {
        return -1;
    }
    return total - completed;
}
```

`RemainingLessons` is the function's name. The first `int` is the type of value returned. Inside parentheses are two **parameters**, named inputs available inside the function: total and completed. Each parameter has a type and a name. The function body is the block between braces.

A `return` ends the current function call and supplies its result. Here, an invalid input returns -1. Valid inputs return a count of zero or more. We choose -1 as an error result because it cannot be a valid remaining count.

## 2. Call the function

```text
int remaining = RemainingLessons(5, 2);
```

The numbers 5 and 2 are **arguments**: values supplied for this call. The first goes to total and the second to completed. The function checks them, returns 3, and the calling statement stores that result in remaining.

```text
Caller supplies arguments: 5, 2
                 ↓
RemainingLessons: total = 5, completed = 2
                 ↓ check and subtract
Return 3 to the caller
                 ↓
Caller stores remaining = 3
```

## 3. Handle the result

```text
if (remaining < 0) {
    puts("Please check the counts.");
} else {
    printf("Remaining: %d\n", remaining);
}
```

The calculation function does not decide how a window should look. Its caller chooses what to display. This separation lets the same calculation serve a terminal program or a graphical application.

## 4. Describe its promise

<!-- State the limit used by counts.c and by Lesson 4. The shorter statement of the contract is retained for reference.
A function's **contract** describes its inputs and result. Our contract is: total and completed are integers; both must be nonnegative and completed must not exceed total; valid input returns total minus completed; invalid input returns -1. Describing this in words makes it possible for another programmer to call the function correctly.
-->

A function’s **contract** tells you what values it accepts and what result you can expect. This function accepts a total from 0 to 1,000 and a completed count from 0 to that total. It returns the difference if both are valid. Otherwise it returns `-1`.

Why choose a negative number? A remaining count of zero is a perfectly good answer. Using zero to signal an error would make a completed course look the same as an invalid count.

## Call the function three times

Save this complete program as `call_count.c`. You’ll see two functions in the same file. Execution begins in `main` even though `RemainingLessons` appears first on the page. Read the three calls in `main`, then look back at the calculation each call uses.

```c
#include <stdio.h>

int RemainingLessons(int total, int completed)
{
    if (total < 0 || total > 1000 || completed < 0 || completed > total) {
        return -1;
    }
    return total - completed;
}

int main(void)
{
    int first = RemainingLessons(5, 2);
    int second = RemainingLessons(5, 5);
    int third = RemainingLessons(5, 6);

    printf("First result: %d\n", first);
    printf("Second result: %d\n", second);
    printf("Third result: %d\n", third);
    return 0;
}
```

<details markdown="1">
<summary>Build and run call_count.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra call_count.c -o call_count.exe
.\call_count.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 call_count.c
call_count.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra call_count.c -o call_count
./call_count
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

```text
First result: 3
Second result: 0
Third result: -1
```

1. The first call supplies 5 and 2. The function gives 3 back to `main`, which stores it in `first`.
2. The second call supplies two equal numbers. It stores 0 in `second`. Both counts fit the rule.
3. The third call supplies 5 and 6. The first `return` inside the function sends back `-1`. The subtraction is skipped. That result tells the caller the input was invalid.

The example prints the three return values so you can inspect them. In a finished application you would usually explain the problem in words, as you saw in Step 3.

**Try the upper limit.** Replace the arguments of the first call with `1000, 0`. Build and run. The first result should be 1000. Try `1001, 0`. The first result should now be −1. Neither change should affect the other two calls.

If the compiler says `RemainingLessons` is unknown, check the capital letters and make sure you copied both functions. A call must have a declaration in scope. Here the definition above `main` supplies it.

### Follow one call back to its caller

```text
main calls RemainingLessons(5, 6)
    total is 5 and completed is 6
    6 > 5 is true
    return -1
main stores -1 in third
main prints the three results
```

A `return` inside `RemainingLessons` sends a value back to `main`. It doesn’t stop the rest of `main` from running. A `return` from `main` ends this program.

## 5. Follow the real laboratory

1. Open `labs/native/first-c-programs/counts.h`. It declares `BtbRemainingCount`, the laboratory's name for this operation. A declaration tells callers how to call it.
2. Open `counts.c` beside it. This contains the definition: the instructions that do the work.
3. Open `functions.c`. Find the call that supplies 5 and 2.
4. Compare the result handling with the example above.

You are following one operation through three files, not learning three unrelated topics. A header shares the declaration; a source file implements it; another source file calls it.

## Try it

Predict the results for (6, 4), (6, 6), (6, 7) and (-1, 0).

### Answer

The results are 2, 0, -1 and -1. The last two are rejected inputs. In the next lesson you will turn predictions like these into tests.

---

[Read this lesson in HTML](../../courses/learning-c/lessons/06-functions-with-a-contract.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

First programs · Lesson 6 of 7.

[Previous: Repeating work with a loop](05-repeat-with-a-boundary.md) · [Next: Test what you promised and understand failures](07-check-results-and-errors.md)

<details markdown="1">
<summary>Compare with the complete laboratory source</summary>

## Complete laboratory source

The short example above introduces the instructions. This is the complete source file, including its purpose and licence comment, for comparison with your local laboratory.

```c
/*-----------------------------------------------------------------------------
 * Bits2Banking
 * File: labs/native/first-c-programs/functions.c
 *
 * PURPOSE:
 *   Call a separately implemented count function and handle rejection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "counts.h"

#include <stdio.h>

int main(void)
{
    const int remaining = BtbRemainingCount(5, 2);

    /* Negative one is reserved for rejection by this deliberately small API.
       It cannot be confused with a valid result, which is never negative. */
    if (remaining < 0) {
        (void)fputs("Counts do not fit the rule.\n", stderr);
        return 1;
    }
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
