<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/06-print-decline.md

PURPOSE:
Explain step 6 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we avoid a leading comma?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The condition is false at index zero. Later calls print a comma and space before the value.

~~~c
{
    printf("%s%d", i ? ", " : "", value);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-6.svg)

**Why is an empty string one of the alternatives?**

At position zero there’s no previous field to separate. For every later position the other string contributes a comma and a space immediately before the number.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%s%d", i ? ", " : "", value);` in `visit_scores.c`.
3. Evaluate the two string alternatives for indices zero and one.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first prefix is empty. The next one separates 72 from 73.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 834](../../videos/scripts/meet-umicom/834-print-decline.md)

[Previous](05-print-block.md) · [Next · Does the second pass remember the first index?](07-print-snapshot.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a destination refusal from a local validation error.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# The job was valid. Why wasn’t it accepted?

A valid order reaches the printer, but the queue has no room. Can we try that case without actually filling a printer queue?

## 1. Supply a predictable reply

A test function that gives a prepared answer is often called a **stub**. Our function always says no. We'll also count calls, so we can tell whether the job reached it at all.

![The desk accepts the details. The destination is called once and refuses the job.](../../assets/illustrations/visitor-printer/print-decline-start.png)

## 2. Save `print-decline.c`

Keep `badge_send.c` and `badge_send.h` plus `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "badge_send.h"

static int full_queue(void *state, const char *name, int copies)
{
    int *attempts = state;
    ++(*attempts);
    printf("Received: %s x %d\n", name, copies);
    return 0;
}

int main(void)
{
    int attempts = 0;
    enum Dispatch result =
        send_badges("Dana", 2, full_queue, &attempts);
    printf("Declined: %d\n", result == DECLINED);
    printf("Attempts: %d\n", attempts);
    return result != DECLINED || attempts != 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-decline.c badge_send.c desk_limits.c -o print-decline.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-decline.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-decline.c badge_send.c desk_limits.c -o print-decline && ./print-decline
```

Read the first line. Only `full_queue` can print it. If that line is missing, find out why the sender never reached the destination.

![The destination receives Dana and two copies, declines the job and records one attempt.](../../assets/illustrations/visitor-printer/print-decline-result.png)

## 4. Read the result

`full_queue` returns zero. The sender translates that answer to `DECLINED`. The program itself returns zero when this is exactly what we predicted. The two zeros answer different questions.

## 5. Try one change

Replace `"Dana"` with an empty string in a copy. Predict whether the first message will appear. You should see zero attempts and a different result, `INVALID_JOB`. Change your final comparison to require that result and zero attempts.

[Previous](05-print-block.md) · [Next](07-print-snapshot.md) · [Course contents](index.md) · [Office conversation 834](../../videos/scripts/meet-umicom/834-print-decline.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Evaluate the two string alternatives for indices zero and one.
-->
