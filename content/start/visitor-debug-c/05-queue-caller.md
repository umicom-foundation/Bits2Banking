<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/05-queue-caller.md

PURPOSE:
Explain step 5 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What changes after a single step?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The addition reads both operands and stores their sum. The loop then returns to its control expression.

~~~c
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-5.svg)

**Why inspect the total twice around the same line?**

The first reading is the amount already accumulated. One step executes the addition. Compare the second reading with your prediction before you advance to another element.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `sum += values[i];` in `trace_sum.c`.
3. Enter next once from the first addition and then print sum.
4. Keep GDB open between steps.

## Check your reasoning

The first partial sum is 72.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 809](../../videos/scripts/meet-umicom/809-queue-caller.md)

[Previous](04-queue-step.md) · [Next · How can I watch the index move?](06-queue-condition.md)

<!-- The original description is retained with the earlier lesson below.

Read a backtrace and inspect the caller without running another instruction.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who supplied the wrong quantity?

The addition looks right this time. The two slips still say two and three but our function sees three and three.

## 1. Follow the calls

`main` asks `arrange` to prepare a group. Then `arrange` calls `join_counts` to add two numbers. Draw arrows between those names in that order. We want to follow those arrows backwards from the addition.

![Main passes two and three into arrange. Arrange passes three twice to join_counts.](../../assets/illustrations/visitor-debug/queue-caller-start.png)

## 2. Save `queue-caller.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int join_counts(int left, int right)
{
    return left + right;
}

static int arrange(int printed, int order)
{
    printf("At desk: %d and %d\n", printed, order);
    return join_counts(order, order);
}

int main(void)
{
    int total = arrange(2, 3);
    printf("Combined: %d\n", total);
    return total != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-caller.c -o queue-caller.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-caller.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-caller.c -o queue-caller && ./queue-caller
```

The ordinary run should print `At desk: 2 and 3` and `Combined: 6`. Stop inside the addition.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-caller.exe`. In Bash type `gdb -q ./queue-caller`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break join_counts
run
bt
up
print printed
print order
down
print left
continue
quit
```

Look for three function names in the backtrace (`bt`). Each numbered entry is a **frame**, the information about one active call. `up` selects its caller. `down` brings you back towards the current call.

![Frame zero shows join_counts with two threes. Frame one shows arrange with two and three.](../../assets/illustrations/visitor-debug/queue-caller-result.png)

## 4. Read the result

Frame zero belongs to the function that is paused. In frame one, `printed` still holds two. Read the call in `arrange`. The program sends `order` twice. The addition itself has done exactly what we asked.

## 5. Try one change

Change only the first argument of `join_counts` in a copy to `printed`. Repeat the same stop. Check that the first frame shows two and three. The second frame should still show two and three. Continue to see the total of five.

[Previous](04-queue-step.md) · [Next](06-queue-condition.md) · [Course contents](index.md) · [Office conversation 809](../../videos/scripts/meet-umicom/809-queue-caller.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter next once from the first addition and then print sum.
-->
