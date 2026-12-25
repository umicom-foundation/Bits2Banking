<!--
Umicom Bits2Banking
File: content/lessons/learning-c/18-check-a-function-at-its-boundaries.md

PURPOSE:
Design a test that catches an early stop.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a function at its boundaries

[Course contents](index.md) · [Previous: Represent bytes with bits and hexadecimal](17-bits-and-hexadecimal.md) · [Next: Move from small programs to OS and Kernel source](08-connect-to-systems-lessons.md)

## Start with a question

Complete the lessons on functions, pointers and structures first. Suppose a learning application counts completed exercises, with a maximum of 1000. What happens at 999? At 1000? A boundary is a point where a rule changes. Checking only a normal value such as 5 leaves these important cases unexplored.

In the real activity example, `BtbActivityAdvance` returns a status and writes through an output pointer. A status is a named result explaining whether an operation succeeded. The pointer identifies storage supplied by the caller. On failure, that storage must remain unchanged.

## Design a test that catches an early stop

You are checking a rule with a maximum of 1000. Write the last allowed result in the middle of a sheet of paper. Then work backwards to the input that should produce it.

1. Write 999 in the input column. One more should bring the output to 1000.
2. Start a separate check at 1000. This time there is no room to advance.
3. For each check, begin with 42 in the output box. Mark whether the function is allowed to write there.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Test plan · compare with the source below</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">input   may write?   expected output
  999      yes             1000
 1000       no               42</pre></figure>

Beginning with an easily recognised value helps you catch a write on a rejected call. If you only checked the return code, you could miss a change to the output.

### Try it yourself

Suppose a change rejects every input greater than or equal to 999. Which of these two checks catches it? Write one more check for a value above the limit.

<details markdown="1">
<summary>Check your answer</summary>

The first check catches the early stop. It should have produced 1000. At 1001 the input is outside the allowed range. Expect the invalid argument status and the original output value of 42.

</details>

## Trace the existing implementation

Open `labs/native/framework-activity/activity.h` and `activity.c`. Find the declaration, the definition and the three return paths. Read this table alongside the code; do not edit the shared checkout during the exercise.

```text
Current  Output storage     Status                 New output
0        valid, starts 42   OK                     1
999      valid, starts 42   OK                     1000
1000     valid, starts 42   CAPACITY_EXCEEDED      42
1001     valid, starts 42   INVALID_ARGUMENT      42
0        null              INVALID_ARGUMENT      no write
```

The value 42 is a sentinel: a recognisable starting value used to detect an unwanted write. It has no business meaning. `1000U` is an unsigned integer constant. `*next` accesses the caller's object; checking `next` before dereferencing it avoids accessing a null pointer.

## Read a regression check

```c
unsigned next = 42U;
UmiStatus status = BtbActivityAdvance(1000U, &next);
assert(status == UMI_STATUS_CAPACITY_EXCEEDED);
assert(next == 42U);
```

This is a fragment for the existing test environment, with `activity.h` and `<assert.h>` included. It is not a complete standalone program. The first assertion checks the reported result; the second checks the promised lack of mutation. Read `test_activity.c` to find how a complete test is arranged. Ordinary `assert` checks can be disabled by `NDEBUG`, so understand the build configuration before treating them as always active.

### Run the three boundary checks without the SDK

Save this as `count_boundary.c`. The local function uses shorter status names. Read each row in `cases` as the input, the status you expect and the value you expect in the output variable.

```c
#include <stdio.h>
#include <stdlib.h>

enum Status { OK, FULL, INVALID };

static enum Status advance(unsigned current, unsigned *next)
{
    if (next == NULL || current > 1000)
        return INVALID;
    if (current == 1000)
        return FULL;
    *next = current + 1;
    return OK;
}

int main(void)
{
    const struct {
        unsigned input;
        enum Status expected;
        unsigned output;
    } cases[] = {{999, OK, 1000}, {1000, FULL, 42}, {1001, INVALID, 42}};

    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        unsigned next = 42;
        enum Status actual = advance(cases[i].input, &next);
        if (actual != cases[i].expected || next != cases[i].output) {
            printf("Check failed at %u\n", cases[i].input);
            return EXIT_FAILURE;
        }
        printf("%u passed, output %u\n", cases[i].input, next);
    }
    return EXIT_SUCCESS;
}
```

<details markdown="1">
<summary>Build and run count_boundary.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra count_boundary.c -o count_boundary.exe
.\count_boundary.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 count_boundary.c
count_boundary.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra count_boundary.c -o count_boundary
./count_boundary
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

Find the output numbers 1000, 42 and 42 in that order. For a deliberate failure, change only `current == 1000` to `current >= 999`. Save, build and run again. The message should identify 999. Restore the original comparison and verify all three rows again.

## Exercise and explanation

Predict the result for 998 and a valid output object. The answer is OK with 999. Then explain why returning OK with 1001 at the upper boundary would be a defect even if the window displays a number. A displayed result must satisfy the shared rule. If a check fails, record input, expected result and observed result before changing code. This makes the repair reproducible rather than a guess.

[Review the prerequisite course](../../courses/learning-computer-architecture/index.html).


## Source and further reading

[Read the related Umicom example](https://github.com/umicom-foundation/Bits2Banking/blob/bb0da4654632ab847ce7e729ced64f14cf230933/labs/native/framework-activity/activity.c). Path: `labs/native/framework-activity/activity.c`. This reference connects the topic to the codebase; it does not imply a language runtime or adapter is implemented in Umicom.

[Technical reference](https://en.cppreference.com/w/c/language.html). Check the version requirements in the lesson before practical work.

[Read this lesson as HTML](../../courses/learning-c/lessons/18-check-a-function-at-its-boundaries.html).

[Course contents](index.md) · [Previous: Represent bytes with bits and hexadecimal](17-bits-and-hexadecimal.md) · [Next: Move from small programs to OS and Kernel source](08-connect-to-systems-lessons.md)

Sammy Hegab · Umicom Foundation · Original learning material.
