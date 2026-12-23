<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/05-print-block.md

PURPOSE:
Explain step 5 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What puts each result on its own line?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The format ends with a newline. Each call to row finishes one line.

~~~c
{
    printf("%zu: %d\n", i, value);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-5.svg)

**Does the loop move to the next output line automatically?**

The row function supplies a newline at the end of each call. The loop decides how many times to call it. Read the format string to see where each line ends.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%zu: %d\n", i, value);` in `visit_scores.c`.
3. Pass a length of two to the first visit only.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first layout loses its last row. The second still prints three scores.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 833](../../videos/scripts/meet-umicom/833-print-block.md)

[Previous](04-print-callback.md) · [Next · How do we avoid a leading comma?](06-print-decline.md)

<!-- The original description is retained with the earlier lesson below.

Detect an incorrect call even when the sender returns an error.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did an invalid request leave the desk?

Suppose a program sends six badges to the printer and then tells the visitor that six is too many. A message on the screen cannot take that job back.

## 1. Predict how many calls we should see

Try an empty label, a label containing only spaces, a request for six and a valid request for one. The first three should stop at the desk. Use the same counter for every attempt.

![Three invalid attempts leave the counter at zero. One valid request raises it to one.](../../assets/illustrations/visitor-printer/print-block-start.png)

## 2. Save `print-block.c`

Keep `badge_send.c` and `badge_send.h` plus `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "badge_send.h"

static int count_job(void *state, const char *name, int copies)
{
    /* Here the test asks only whether the call took place. */
    (void)name;
    (void)copies;
    int *calls = state;
    ++(*calls);
    return 1;
}

int main(void)
{
    int calls = 0;
    int wrong = 0;
    const char *labels[] = {"", "  ", "Sam Lee", "Dana"};
    const int copies[] = {2, 1, 6, 1};
    for (int i = 0; i < 4; ++i) {
        enum Dispatch result =
            send_badges(labels[i], copies[i], count_job, &calls);
        enum Dispatch expected = i == 3 ? ACCEPTED : INVALID_JOB;
        printf("Attempt %d: calls %d\n", i + 1, calls);
        if (result != expected || calls != (i == 3)) {
            wrong = 1;
        }
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-block.c badge_send.c desk_limits.c -o print-block.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-block.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-block.c badge_send.c desk_limits.c -o print-block && ./print-block
```

The number after `calls` is the total so far. The last line should be the first time that number changes.

![Calls remain at zero for attempts one through three and reach one on attempt four.](../../assets/illustrations/visitor-printer/print-block-result.png)

## 4. Read the result

`++(*calls)` adds one to the integer at the supplied address. In the comparison `calls != (i == 3)`, the inner expression gives zero for the first three attempts and one for the last. We check the decision separately because we care both about what the sender said and what it did.

## 5. Try one change

In a copy, change six to five. Keep the existing predictions for the first run. You should see a call on attempt three and a second one on attempt four. The failure shows why an unexpected early call affects the later count.

[Previous](04-print-callback.md) · [Next](06-print-decline.md) · [Course contents](index.md) · [Office conversation 833](../../videos/scripts/meet-umicom/833-print-block.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pass a length of two to the first visit only.
-->
