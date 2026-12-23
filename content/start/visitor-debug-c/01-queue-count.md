<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/01-queue-count.md

PURPOSE:
Explain step 1 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I pause inside a function?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

A breakpoint tells GDB where to pause. Debug information associates machine instructions with source lines.

~~~c

static int total(const int values[], size_t length)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-1.svg)

**Why type break before I type run?**

The first command tells the debugger where you want it to pause. The second starts the program. Look for the source line in the function and wait for the debugger prompt before typing again.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `static int total(const int values[], size_t length)` in `trace_sum.c`.
3. At the GDB prompt enter break total and then run, on separate lines.
4. Keep GDB open between steps.

## Check your reasoning

Execution stops inside total before the complete sum is available.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 805](../../videos/scripts/meet-umicom/805-queue-count.md)

[Set up the program](00-practice.md) · [Next · How many elements did the caller pass?](02-queue-arguments.md)

<!-- The original description is retained with the earlier lesson below.

Separate opening an executable in the debugger from starting it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the failing program in GDB

Two badges are ready and we need three more. Write down the total before touching the keyboard.

## 1. Count the badges once

Draw two circles. Leave a gap, then draw three more. You should have five. Our first example accidentally counts the three twice. See whether you can find that mistake in the listing before you run it.

![Two ready badges and three extra badges should give five.](../../assets/illustrations/visitor-debug/queue-count-start.png)

## 2. Save `queue-count.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    int ready = 2;
    int extra = 3;
    int total = extra + extra;

    printf("Ready %d, extra %d\n", ready, extra);
    printf("Expected 5, got %d\n", total);
    return total != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-count.c -o queue-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-count.c -o queue-count && ./queue-count
```

The ordinary run should print `Ready 2, extra 3` followed by `Expected 5, got 6`. Its nonzero exit status tells us the total is wrong. Keep that output visible.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-count.exe`. In Bash type `gdb -q ./queue-count`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
run
quit
```

Look for the same two lines between the debugger’s own messages. The command `quit` takes you back to your terminal.

![GDB reads queue-count.exe, waits for run and prints the unexpected six.](../../assets/illustrations/visitor-debug/queue-count-result.png)

## 4. Read the result

Opening the executable loads information about your program into GDB. You can decide where to stop before the program runs. This time we let it reach the end. You might see the exit code one written as `01`.

In the listing, `ready` appears in the message but is missing from the addition. The total is three plus three.

## 5. Try one change

Change only `ready` from 2 to 1 in a practice copy. For this experiment the correct total would be four. Rebuild and read the actual number. It is still six. Explain why the printed expectation is also out of date before returning to the original example.

[Previous](00-practice.md) · [Next](02-queue-arguments.md) · [Course contents](index.md) · [Office conversation 805](../../videos/scripts/meet-umicom/805-queue-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. At the GDB prompt enter break total and then run, on separate lines.
-->
