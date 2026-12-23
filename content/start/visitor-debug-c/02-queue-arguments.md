<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/02-queue-arguments.md

PURPOSE:
Explain step 2 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many elements did the caller pass?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The parameter length is available when the function starts. It limits the loop.

~~~c

static int total(const int values[], size_t length)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-2.svg)

**Does the debugger work out the number by looking at the array?**

Look at the call in main. It passes the number separately. Printing the length inside the function shows the value the caller supplied. The pointer alone wouldn’t supply it.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `static int total(const int values[], size_t length)` in `trace_sum.c`.
3. At the first breakpoint enter print length.
4. Keep GDB open between steps.

## Check your reasoning

The value should be 3. GDB may give the result a numbered label.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 806](../../videos/scripts/meet-umicom/806-queue-arguments.md)

[Previous](01-queue-count.md) · [Next · When is the initial value valid?](03-queue-next.md)

<!-- The original description is retained with the earlier lesson below.

Use a breakpoint to check which two quantities reach a function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop at a function and read its inputs

In a longer program the calculation might be correct but somebody might have passed it the wrong numbers. How can we tell?

## 1. Choose where to pause

A **breakpoint** is a place where you want the debugger to pause. Here we'll put it inside `combine`. When it stops, we should already have two numbers to look at. The first is the number ready. The second is the additional request.

![The call passes printed first and requested second.](../../assets/illustrations/visitor-debug/queue-arguments-start.png)

## 2. Save `queue-arguments.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int combine(int ready, int extra)
{
    /* The broken example deliberately ignores the first number. */
    (void)ready;
    return extra + extra;
}

int main(void)
{
    int printed = 2;
    int requested = 3;
    int total = combine(printed, requested);
    printf("Queue: %d\n", total);
    return total != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-arguments.c -o queue-arguments.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-arguments.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-arguments.c -o queue-arguments && ./queue-arguments
```

The ordinary run should print `Queue: 6`. Now pause before the return expression runs.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-arguments.exe`. In Bash type `gdb -q ./queue-arguments`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break combine
run
print ready
print extra
continue
quit
```

Wait for GDB to say it has stopped in `combine` before using `print`. The last two commands let the program finish and close the debugger.

![GDB pauses inside combine. Ready is two and extra is three.](../../assets/illustrations/visitor-debug/queue-arguments-result.png)

## 4. Read the result

The two inputs have arrived in the right order. The labels `$1` and `$2` are numbers GDB gives to the results you print. They are separate from the values 2 and 3. No new `printf` was needed in `combine`.

`(void)ready;` tells the compiler we deliberately left this input out of the calculation for the exercise. It does not change the number.

## 5. Try one change

In a copy, exchange the two arguments at the call. Rebuild, stop again and predict the two values. Now `ready` holds 3 and `extra` holds 2. Our faulty calculation will return four. Keep the original program for comparison.

[Previous](01-queue-count.md) · [Next](03-queue-next.md) · [Course contents](index.md) · [Office conversation 806](../../videos/scripts/meet-umicom/806-queue-arguments.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. At the first breakpoint enter print length.
-->
