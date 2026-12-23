<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/07-queue-watch.md

PURPOSE:
Explain step 7 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I check the value before the function returns?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The return statement runs after the final iteration. The local sum still exists at that point.

~~~c
    }
    return sum;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-7.svg)

**Why stop at the return statement instead of just after it?**

The local sum is still in scope while this function is active. Inspect it now. After the return you’ll be back in the caller, which receives the value but has different local variables.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `return sum;` in `trace_sum.c`.
3. Use next until GDB shows return sum. Enter print sum.
4. Keep GDB open between steps.

## Check your reasoning

The final value is 178. The partial sums were 72, 145 and 178.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 811](../../videos/scripts/meet-umicom/811-queue-watch.md)

[Previous](06-queue-condition.md) · [Next · How do I finish the run?](08-queue-recheck.md)

<!-- The original description is retained with the earlier lesson below.

Follow a watched value across two separate writes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the line that changes the total

Imagine you have a hundred lines between the right total and the wrong total. You know which variable changes but you cannot yet name the line that changes it.

## 1. Choose a value to watch

A **watchpoint** asks the debugger to pause when a value changes. Our running count is called `queued`. We start watching at the beginning of `post`, when it already holds two.

![The function adds a request and then increments the queue again.](../../assets/illustrations/visitor-debug/queue-watch-start.png)

## 2. Save `queue-watch.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int queued = 2;

static void post(int requested)
{
    queued += requested;
    ++queued;
}

int main(void)
{
    post(3);
    printf("Queued: %d\n", queued);
    return queued != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-watch.c -o queue-watch.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-watch.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-watch.c -o queue-watch && ./queue-watch
```

Expect `Queued: 6` outside GDB. Start by asking GDB to stop inside `post`.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-watch.exe`. In Bash type `gdb -q ./queue-watch`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break post
run
print queued
watch queued
continue
continue
continue
quit
```

Read the old and new values after each pause. On a system that cannot set the watchpoint, quit and repeat with `break post` and `run`. Alternate `print queued` and `next` to see the changes, then use `continue` and `quit`.

![The first change takes queued from two to five. The second takes it from five to six.](../../assets/illustrations/visitor-debug/queue-watch-result.png)

## 4. Read the result

The first change is the entire request, all three badges. The second change adds one more. On many machines GDB shows the next line after the write. If it points at a closing brace, look just above the brace for `++queued;`.

## 5. Try one change

In your own copy ask for two instead of three. Predict both changes before you run. You should see two become four and four become five. The original check against five would now pass by accident. What should the expected total be for this new input?

[Previous](06-queue-condition.md) · [Next](08-queue-recheck.md) · [Course contents](index.md) · [Office conversation 811](../../videos/scripts/meet-umicom/811-queue-watch.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use next until GDB shows return sum. Enter print sum.
-->
