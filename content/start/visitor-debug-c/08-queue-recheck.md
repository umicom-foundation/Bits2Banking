<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/08-queue-recheck.md

PURPOSE:
Explain step 8 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I finish the run?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Continue resumes execution until another stop or normal termination. The caller prints the returned integer.

~~~c
    int scores[] = {72, 73, 33};
    printf("Total: %d\n", total(scores, 3));
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-8.svg)

**What’s the difference between continuing and quitting?**

Continuing lets the program finish its own work, including printing the total. Quitting leaves the debugger and may interrupt a program that’s still running. Wait for the message that the program exited.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `printf("Total: %d\n", total(scores, 3));` in `trace_sum.c`.
3. At the return line enter continue. Read the output before entering quit.
4. Wait for the exit message before you leave GDB.

## Check your reasoning

The terminal shows Total followed by 178. The debugger reports that the process exited.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 812](../../videos/scripts/meet-umicom/812-queue-recheck.md)

[Previous](07-queue-watch.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a failing addition with equal and unequal quantities to expose a misleading pass.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prove the correction with a second request

A colleague tries two badges plus two and sees the right total. Does that settle the question? Compare the wrong calculation with the right one using the same slips.

## 1. Find a request that tells the versions apart

Two plus two is four. Doubling the second two also gives four. Now try two plus three. The right total is five. Doubling three gives six. We need both kinds of input on our list.

![For two plus two both versions give four. With two plus three they disagree.](../../assets/illustrations/visitor-debug/queue-recheck-start.png)

## 2. Save `queue-recheck.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int combine(int ready, int extra)
{
    /* Keep the original expression for comparison. Each group must
       contribute once, even when the groups have different sizes. */
#if 0
    return extra + extra;
#endif
    return ready + extra;
}

int main(void)
{
    const int cases[][3] = {{2, 2, 4}, {2, 3, 5}, {3, 2, 5}};
    int failures = 0;

    for (int i = 0; i < 3; ++i) {
        int got = combine(cases[i][0], cases[i][1]);
        int expected = cases[i][2];
        printf("%d + %d gives %d, expected %d\n",
               cases[i][0], cases[i][1], got, expected);
        if (got != expected) {
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-recheck.c -o queue-recheck.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-recheck.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-recheck.c -o queue-recheck && ./queue-recheck
```

Read the three ordinary results first. If you have GDB installed, inspect just the row that first exposed the mistake.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-recheck.exe`. In Bash type `gdb -q ./queue-recheck`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break combine if extra == 3
run
print ready
print extra
continue
quit
```

Look for `ready` equal to two and `extra` equal to three. After you continue, compare the last two totals. The picture shows the ordinary run, with debugger messages left out.

![The ordinary run reports four, five and five for the three test cases, with zero failures.](../../assets/illustrations/visitor-debug/queue-recheck-result.png)

## 4. Read the result

Each row holds three integers in order. Column 0 is the ready count. Column 1 is the extra group. Column 2 is the predicted total. `cases[i][2]` means the prediction in row `i`. It comes from your answer sheet, independently of `combine`.

## 5. Try one change

On paper, put the original doubling expression back into the calculation. Tick every row it would pass. Only the first gets a tick. Add a fourth case for `0 + 3` in a copy, change the loop limit to four and rebuild. The corrected function should produce three for the extra row.

[Previous](07-queue-watch.md) · [Course contents](index.md) · [Office conversation 812](../../videos/scripts/meet-umicom/812-queue-recheck.md)

## Can two different entries produce the same number?

The last program starts with integers. A visitor form starts with text. Write `"3"`, `"03"` and `"3x"` on three slips. Cover the last character of the third slip. Can you tell that one of the original entries was invalid from the number three alone?

Now uncover the x. At our desk both the first and second entries are valid decimal quantities. The third has an extra letter. A test of addition cannot spot that difference once somebody has handed it two integers.

[Check the original field and the saved value](../visitor-fields-c/01-field-answer.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. At the return line enter continue. Read the output before entering quit.

4. Keep GDB open between steps.
-->
