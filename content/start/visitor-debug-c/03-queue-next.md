<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/03-queue-next.md

PURPOSE:
Explain step 3 of Inspect a running total in GDB using trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is the initial value valid?

**Inspect a running total in GDB** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

A highlighted source line normally shows the next statement to execute. The initialiser must run before we rely on sum.

~~~c
{
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/trace_sum/step-3.svg)

**If I can see the initialisation line, can I read the sum already?**

A debugger often shows the next statement to execute. Step past the initialisation before trusting the variable. Use the displayed source line to decide when to inspect it.

## Try it

1. Start from the debugger position shown in the previous step. For the first step, start GDB with the compiled program.
2. Find `int sum = 0;` in `trace_sum.c`.
3. Use next until the loop header appears, then print sum.
4. Keep GDB open between steps.

## Check your reasoning

The total is zero before the first addition.

[Original output for comparison](../../assets/illustrations/c-workshop/trace_sum/output.svg) · [Video script 807](../../videos/scripts/meet-umicom/807-queue-next.md)

[Previous](02-queue-arguments.md) · [Next · Which integer is about to be added?](04-queue-step.md)

<!-- The original description is retained with the earlier lesson below.

Read a running count before and after a single source line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run one line and check what changed

The reception desk has three groups of badges to prepare. The first group is already in the queue. You expect the count to grow each time a group joins.

## 1. Keep a running count

Write `2` on paper. Add three and write the new total underneath. Now add one. Your list should read `2, 5, 6`. We will ask GDB for the same three readings.

![Start with two, add three to reach five, then add one to reach six.](../../assets/illustrations/visitor-debug/queue-next-start.png)

## 2. Save `queue-next.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int add_groups(int count)
{
    count += 3;
    count += 1;
    return count;
}

int main(void)
{
    int total = add_groups(2);
    printf("Queued: %d\n", total);
    return total != 6;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -g -O0 queue-next.c -o queue-next.exe
$LASTEXITCODE
```

If the status is zero, enter `.\queue-next.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra -g -O0 queue-next.c -o queue-next && ./queue-next
```

The ordinary run should show `Queued: 6`. We want to see the intermediate five as well.

Open the executable from this folder. In PowerShell type `gdb -q .\queue-next.exe`. In Bash type `gdb -q ./queue-next`. The `-q` option shortens the opening message.

At `(gdb)`, enter each line separately and wait for the next prompt.

```text
break add_groups
run
print count
next
print count
next
print count
continue
quit
```

At each pause read the source line GDB shows. If it stops on an opening brace, use `next` until the first addition is the next line. Take the first reading there.

![GDB reports counts of two, five and six with next between readings.](../../assets/illustrations/visitor-debug/queue-next-result.png)

## 4. Read the result

At the first addition, `count` still holds two. The command `next` normally executes the current source line and stops at the next one in this function. When GDB points at the second addition, the count is five. The second addition is still waiting.

## 5. Try one change

Put the addition of one before the addition of three in a copy. Predict all three readings and rebuild. The final count stays six, but the middle reading is now three. Looking only at the final line would miss the difference.

[Previous](02-queue-arguments.md) · [Next](04-queue-step.md) · [Course contents](index.md) · [Office conversation 807](../../videos/scripts/meet-umicom/807-queue-next.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use next until the loop header appears, then print sum.
-->
