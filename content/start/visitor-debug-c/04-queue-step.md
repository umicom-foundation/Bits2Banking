<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/04-queue-step.md

PURPOSE:
Explain step 4 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which integer is about to be added?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The subscript selects one element. At the addition line i has already been initialised.

~~~c
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-4.svg)

**How do I separate the position from the number at that position?**

Print the loop variable first. Then print the array element selected by it. Keep the two answers side by side so you can see which number will be added to the total.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `sum += values[i];` in `trace_sum.c`.
3. Pause at the first addition. Enter print i and print values[i] separately.
4. Keep GDB open between steps.

## Check your reasoning

The index is zero. Its element is 72.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 808](../../videos/scripts/meet-umicom/808-queue-step.md)

[Previous](03-queue-next.md) · [Next · What changes after a single step?](05-queue-caller.md)

<!-- The original description is retained with the earlier lesson below.

Use step to see how a caller’s value becomes a parameter.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Go inside a function call

Sara sees the total change from two to six in one line. She wants to see what happened inside the call.

## 1. Look for the call

Find the line that asks `add_request` for the next total. Read the two arguments in order. The name `current` belongs to `prepare`. Inside `add_request` the first value has another name, `ready`.

![The highlighted call sends current and three into add_request.](../../assets/illustrations/visitor-debug/queue-step-start.png)

## 2. Save `queue-step.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int add_request(int ready, int extra)
{
    int total = ready;
    total += extra;
    total += 1;
    return total;
}

static int prepare(int current)
{
    int queued = add_request(current, 3);
    return queued;
}

int main(void)
{
    int result = prepare(2);
    printf("Result: %d\n", result);
    return result != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-step.c -o queue-step.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-step.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-step.c -o queue-step && ./queue-step
```

Expect `Result: 6` on the ordinary run. Our answer sheet says five.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-step.exe`. In Bash type `gdb -q ./queue-step`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break prepare
run
print current
step
print ready
print extra
next
next
print total
next
print total
continue
quit
```

Use `step` on the call to `add_request`. Inside that function use `next` to pass the initialisation and the addition of `extra`. Check the source line at each stop. Read `total` just before and just after the extra addition of one.

![After stepping into add_request, GDB shows a total of five before adding one and six afterwards.](../../assets/illustrations/visitor-debug/queue-step-result.png)

## 4. Read the result

The first two lines inside `add_request` have already produced five. The next line adds an extra badge for which we have no request. This is a different mistake from adding the same number twice, although both programs printed six.

## 5. Try one change

Open a new session. This time use `next` on the call inside `prepare`. When you reach `return queued;`, enter `print queued`. You should see six without having stopped inside `add_request`. Type `continue` and then `quit`.

[Previous](03-queue-next.md) · [Next](05-queue-caller.md) · [Course contents](index.md) · [Office conversation 808](../../videos/scripts/meet-umicom/808-queue-step.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pause at the first addition. Enter print i and print values[i] separately.
-->
