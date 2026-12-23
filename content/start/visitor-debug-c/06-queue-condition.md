<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/06-queue-condition.md

PURPOSE:
Explain step 6 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I watch the index move?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The increment belongs to the loop header. The next visit to the body uses a new index.

~~~c
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-6.svg)

**Is the second addition always exactly two debugger commands away?**

The stops depend on how the source lines map to the compiled instructions. Follow the displayed line until you reach the addition again. Confirm the new index before reading the element.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `for (size_t i = 0; i < length; ++i) {` in `trace_sum.c`.
3. Step to the second addition. Inspect i and values[i] again.
4. Keep GDB open between steps.

## Check your reasoning

The index is 1 and the selected element is 73.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 810](../../videos/scripts/meet-umicom/810-queue-condition.md)

[Previous](05-queue-caller.md) · [Next · How do I check the value before the function returns?](07-queue-watch.md)

<!-- The original description is retained with the earlier lesson below.

Stop at one visitor number with a conditional breakpoint.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Pause only on the request you need

Four visitors have sent requests. The second and third want the same quantity. How do you stop on the third without stopping on the second?

## 1. Pick a value that distinguishes them

Check the visitor numbers on paper. Requests 42 and 43 both ask for three. Use the number 43 to pick out a single call. The condition in the debugger uses the same double equals sign as a comparison in C.

![Two requests have quantity three. Only one has visitor number 43.](../../assets/illustrations/visitor-debug/queue-condition-start.png)

## 2. Save `queue-condition.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void show_order(int visitor, int requested)
{
    printf("Visitor %d needs %d\n", visitor, requested);
}

int main(void)
{
    const int quantities[] = {1, 3, 3, 2};
    for (int i = 0; i < 4; ++i) {
        show_order(41 + i, quantities[i]);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-condition.c -o queue-condition.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-condition.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-condition.c -o queue-condition && ./queue-condition
```

The ordinary run prints four lines for visitors 41 to 44. Start a fresh session so there are no other stops.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-condition.exe`. In Bash type `gdb -q ./queue-condition`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break show_order if visitor == 43
run
print visitor
print requested
continue
quit
```

Type the entire first command on one line. The condition is checked each time we reach the function. Look for the pause just before the program prints visitor 43.

![Orders for 41 and 42 appear before GDB stops inside show_order for visitor 43.](../../assets/illustrations/visitor-debug/queue-condition-result.png)

## 4. Read the result

The condition controls when the debugger pauses. The loop in your program is unchanged. Depending on how your terminal displays output, the printed lines can appear later. Trust the argument values at the breakpoint.

## 5. Try one change

Quit. In a new session replace the condition with `requested == 3`. Type `run`, then `continue` after each pause. This time the two stops should be for 42 and 43. If you see no stop, check both the number and the comparison sign.

[Previous](05-queue-caller.md) · [Next](07-queue-watch.md) · [Course contents](index.md) · [Office conversation 810](../../videos/scripts/meet-umicom/810-queue-condition.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Step to the second addition. Inspect i and values[i] again.
-->
