<!--
Umicom Bits2Banking
File: content/lessons/learning-c/07-check-results-and-errors.md

PURPOSE:
Write a repeatable C check and diagnose a changed boundary condition.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test what you promised and understand failures

<!-- The previous summary is preserved. The worked check starts with a call from Lesson 6 before introducing a test runner.
Compare expected and observed behaviour without mistaking a missing run for a pass.

**Before you begin:** Read [Give reusable work a clear contract](06-functions-with-a-contract.md), or return to it for a refresher.
-->

In the last lesson, `RemainingLessons(5, 5)` returned zero. Suppose you change the function next month. How can you find out if it still accepts two equal counts?

You could run it and read the result yourself. This time, let the program do the comparison. First write down what should happen. If all five lessons are complete, there should be zero left. That’s your **expected** result. What the function returns is the **actual** result.

## 1. Make a check that can fail

Save the listing in a new file called `test_limit.c`. It includes the same function as `call_count.c` with a new `main`. Build just this file. If you compile both together, you’ll have two definitions of `main`.

In the comparison, `!=` means “is different from”. If the two numbers differ, the program shows both values and finishes with status 1. Otherwise it reaches `puts("PASS");` and returns 0.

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
    int expected = 0;
    int actual = RemainingLessons(5, 5);

    if (actual != expected) {
        printf("FAIL: expected %d, received %d\n", expected, actual);
        return 1;
    }

    puts("PASS");
    return 0;
}
```

<details markdown="1">
<summary>Build and run test_limit.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra test_limit.c -o test_limit.exe
.\test_limit.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 test_limit.c
test_limit.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra test_limit.c -o test_limit
./test_limit
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

The expected display for this first run is one line.

```text
PASS
```

## 2. Change the function and leave the expected result alone

In `RemainingLessons`, find `completed > total`. Change it to `completed >= total`. This is the same change you tried in the decisions lesson. Keep `expected` at zero. Save, build and run again.

```text
FAIL: expected 0, received -1
```

The new comparison rejects equal counts. That’s why the actual result is −1. The new program built successfully and ran. The check caught the mistake in the calculation rule.

## 3. Correct the comparison and check again

Restore `completed > total`. Save, rebuild and run. You should see `PASS` again. If you saw `PASS` even with the wrong comparison, check whether you saved the right file and ran the newly built `test_limit` program.

## 4. Check the other side of the boundary

Replace only the two lines that set the expected and actual results.

```c
    int expected = -1;
    int actual = RemainingLessons(5, 6);
```

This time a pass means the function correctly refused a count of 6. The function returned −1 to `main`. The program still reports success to the shell because −1 was exactly what you expected.

**Try two more cases.** For `RemainingLessons(1000, 0)` set `expected` to `1000`. For `RemainingLessons(1001, 0)` set it to `-1`. Rebuild after each change. Both checks should pass. The laboratory below keeps cases like these in a table so you can run them together.

### Keep a record of the results

```text
Total   Completed   Expected   Your result
    5           5          0   ___________
    5           6         -1   ___________
 1000           0       1000   ___________
 1001           0         -1   ___________
```

Use one row for each run. Record `PASS` or the message you received. If the program didn’t build, write `not run`. A missing result and a wrong answer call for different fixes.

## Start with an expectation

A test is a repeatable check of a stated expectation. For the greeting program, the expectation includes successful completion, exactly one greeting line and no unexpected diagnostic text. For the count function, the expectation includes valid boundary results and rejection of invalid values.

Write expectations before observing a run when possible. If you change expected output merely to match whatever a broken program prints, the test stops protecting the intended behaviour. A failed check can mean the implementation is wrong, the expectation is wrong or the environment is unsuitable; investigate rather than guessing.

<details markdown="1">
<summary>Inside the project · how the laboratory runs several checks</summary>

## There are two kinds of checks here

The lab's output checks launch each built demonstration and compare its standard output with a small expected text file. They also check its completion result and standard error. On Windows the line ending can be carriage-return plus newline; on other environments it is commonly newline. The checker normalises only that line-ending spelling.

The contract check calls BtbRemainingCount directly with a table of inputs and expected results. It includes zero, the maximum permitted total, all activities completed, values just outside the limits and extreme int values. This check tests the function independently of how the demonstration formats a message.

## Read one table row

In test_counts.c the row {5, 2, 3} means total five, completed two, expected remaining three. {5, 6, -1} means the function must reject completed six when only five activities exist. Braces group values; commas separate them.

The table is an array, an ordered collection whose entries have positions called indices. Its loop visits each row within the table's size. You do not need to write arrays yet to read a row. The linked borrowed-memory lesson later explains indices, bounds and how data is represented in memory.

## Build before testing

CTest is CMake's test runner. It runs registered checks; it does not automatically repair or compile their programs. Build the lab first. If a program cannot be found, that is a missing execution prerequisite, not a passed behavioural test.

The README gives the test command with --output-on-failure to display a failed check's details and --no-tests=error to reject an unexpectedly empty test selection. The command's final result matters as well as the displayed percentage. A warning, a skip and a failure are different observations; record them separately.

## Use the first useful diagnostic

A compiler error means the source could not be translated as requested. A linker error means the required compiled pieces could not be combined. A runtime failure happens after launching a program. A failed test comparison means the observed behaviour did not meet that check's expectation.

For a mismatch, record the case number, arguments, expected result and actual result. For a build problem, retain the first relevant compiler or linker diagnostic and the exact command. A long list of later failures may share one earlier cause. Fixing that cause still requires a fresh run before saying the failures are resolved.

## Keep claims as small as the evidence

The authored tests are intended checks, not evidence of execution by themselves. A passing run of this lab establishes only its checked behaviours in the environment used. It does not prove every future input is safe or qualify Umicom OS, Framework or Kernel.

When you change a rule intentionally, update its explanation and tests together after reviewing the consequences. When you fix a defect, keep a test that would expose the original mistake. That is a regression test: it helps detect the same behaviour returning later.

## Try it step by step

1. Choose one accepted and one rejected table row and explain each expectation.
2. List three separate observations: program completion result, stdout and stderr.
3. Predict what should happen if a built test executable is absent.
4. If using the practical route, run the README's checks and record actual results without replacing them with predictions.

</details>

## Check your understanding

A test was skipped because its required program was unavailable. Is that evidence the behaviour passed?

**Explanation:** No. The behaviour was not checked by that run. Record the missing prerequisite and skipped coverage, prepare the required program, then run the check before claiming a pass.

## Before you continue

You can distinguish build errors, behaviour mismatches, skips and executed passes.

[Course contents](index.md) · [Words explained](../../courses/learning-c/glossary.html) · [Practical lab guide](../../courses/learning-c/practical-guide.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Writing and calling a function](06-functions-with-a-contract.md).

<!-- Keep the earlier course shortcut visible below. The main reading link now follows the expanded sequence. **Next:** [Keep several values in an array](09-arrays-and-valid-positions.md). -->
**Next:** [Type and save a C file in your editor](type-and-save-your-first-check.md).

[Go directly to the response-time project](average-three-response-times.md).

<!-- The previous Next line is retained here. The new workflow leads to the same project. **Next:** [Average three response times in C](average-three-response-times.md). -->
Earlier route: [Keep several values in an array](09-arrays-and-valid-positions.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.

<!-- The current Previous and Next links above follow the course outline. The earlier module links are retained for review.
## Continue this module

First programs · Lesson 7 of 7.

[Previous: Writing and calling a function](06-functions-with-a-contract.md) · [Next: Keep several values in an array](09-arrays-and-valid-positions.md)
-->

<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
<!-- The earlier edition used a different sequence. The active Learning C links are above.
[Next · Move from small programs to OS and Kernel source](08-connect-to-systems-lessons.md)
-->
