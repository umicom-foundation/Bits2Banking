<!--
Umicom Bits2Banking
File: content/lessons/learning-c/21-follow-a-rejected-call.md

PURPOSE:
  Present "Follow a rejected function call" with source-based exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a rejected function call

A function can refuse a request. The caller must know whether a result was produced before using it. This lab follows one small C function from input checks to output assignment, then designs checks for its boundary.

Source to open: `Umicom-Bits2Banking/labs/native/framework-activity/activity.c`.

## Setup recap

Use a text editor, this course and a checkout of the named source. A checkout is a folder containing a repository's files. This is a source-reading and reasoning lab; it needs no running service or account. Choose your own practice folder and keep the original example unchanged. The commands below display source rather than compile or execute it. Replace the example directory with your checkout location. The detailed terminal and editor guide explains how to obtain a checkout, open a terminal and prepare later executable exercises.

A terminal accepts commands. Set-Location (PowerShell) and cd (Bash) choose the folder in which subsequent commands work. Get-Content and sed display text. If a path is missing, locate the repository first instead of creating an empty replacement file.

### PowerShell

```powershell
Set-Location 'C:\umicom\Umicom-Bits2Banking'
Get-Content -LiteralPath 'labs\native\framework-activity\activity.c'
```

### Bash

```bash
cd /path/to/umicom/Umicom-Bits2Banking
sed -n '1,200p' 'labs/native/framework-activity/activity.c'
```

## Understand the idea

BtbActivityAdvance receives current by value: changing that local parameter would not change the caller's variable. Its second parameter points to storage supplied by the caller. Writing through *next changes that storage. A status value reports success or explains why no result was produced. The number 1000 is a policy limit, not the largest value an unsigned integer can hold.

```text
input + caller's result → argument check → capacity check → write result → success
                              ↓ reject         ↓ reject
                         result unchanged  result unchanged
```

## Watch an output that stays unchanged

A failed call can leave a perfectly ordinary number in the output variable. This short program shows why a caller needs to look at the return value first.

Create `check_output.c` in your practice folder. For this demonstration, 1 means success and 0 means refusal. Keep the original lab and its status codes unchanged.

```c
#include <stdio.h>

static int advance(unsigned current, unsigned *next)
{
    if (next == NULL || current >= 1000)
        return 0;
    *next = current + 1;
    return 1;
}

int main(void)
{
    unsigned result = 77;
    if (!advance(1000, &result))
        printf("Refused, stored value still %u\n", result);
    if (advance(999, &result))
        printf("Next value %u\n", result);
    return 0;
}
```

<details markdown="1">
<summary>Build and run check_output.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra check_output.c -o check_output.exe
.\check_output.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 check_output.c
check_output.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra check_output.c -o check_output
./check_output
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Look at the initial value of `result`. Imagine that you can see only that number after the call.
2. Follow the call with 1000. Where does execution return before it reaches `*next`?
3. Compare the next call with 999. This time the function writes the new result before returning.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · a diagnostic and a usable answer</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Refused, stored value still 77
Next value 1000</pre></figure>

The first line is a diagnostic. The value 77 was already there. Only the second call produced a new answer. The lab uses named status codes so it can also tell you why a request failed.

### Try it yourself

Replace the second argument of the first call with `NULL` and its first argument with 1. Does this reach the assignment?

<details markdown="1">
<summary>Check your answer</summary>

No. The condition checks for a missing destination before using it. You still see 77 in the caller. In the lab, look for the specific status that identifies an invalid argument.

</details>

## Read the exact check

```c
CHECK(BtbActivityAdvance(1000U, &result) == UMI_STATUS_CAPACITY_EXCEEDED && result == 77U);
```

This line is already in test_activity.c; do not add a duplicate. CHECK is the example's small test macro. It reports an error and returns a failing exit status when the expression is false. == compares values; && requires both comparisons to be true and evaluates the right side only when the left side is true. &result passes the address of caller-owned storage. The U suffix makes 1000U and 77U unsigned integer constants. The case begins with result set to 77U, so an accidental write is visible. Your additional 1001U exercise checks the first invalid count as well as the existing largest-unsigned-value example.

## Work through the lab

1. Open activity.c and underline every return. Circle the only assignment through next. Read the conditions in order; the first matching return ends the call.
2. On paper, set result to 77. Trace BtbActivityAdvance(0, &result), then repeat from result = 77 with current equal to 999, 1000 and 1001.
3. For each trace, record status and result separately. Now trace a null output pointer: the first check returns before any dereference.
4. Open test_activity.c beside activity.c. Find the existing full case, which already checks both refusal and preservation. In a practice copy, extend the invalid case with current = 1001 and a fresh result = 77 before the existing UINT_MAX case. Predict both statuses before running anything.

## Expected result

The four non-null traces produce OK/1, OK/1000, CAPACITY_EXCEEDED/77 and INVALID_ARGUMENT/77. A null result pointer returns INVALID_ARGUMENT.

## If the result differs

If result changes on refusal, look for an assignment before validation. If the result is correct but the test fails, compare the status as well: a capacity limit and an invalid argument express different problems.

## Explain it yourself

Would checking only that result is nonzero detect every defect? Explain using the starting value 77.

<details>
<summary>Worked explanation</summary>

No. An unchanged 77 is nonzero even when the function refused. The test needs the status and the exact expected output. Keeping an unmistakable starting value helps reveal accidental writes.

</details>

## Use the idea in Umicom

Record inputs, expected outputs and refusal cases before extending the example. Reusable production behaviour belongs in Umicom Framework; applications translate user actions and show the service result. A traced example explains a contract. It does not establish that every application using a similar idea has been integrated or tested.

[HTML edition](../../courses/learning-c/lessons/21-follow-a-rejected-call.html)

[Terminal and editor setup guide](terminal-to-visual-studio.md)

[Previous lesson](20-allocation-outputs-and-lifetimes.md) · [Course contents](index.md)

[Continue: Open, read and close a file](22-open-read-and-close-a-file.md)
