<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/08-print-retry.md

PURPOSE:
Explain step 8 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who finishes the line of fields?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Only the caller knows when all fields are complete. It writes one newline after the traversal.

~~~c
    visit(a, n, field);
    putchar('\n');
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-8.svg)

**Why can changing the callback leave an extra blank line?**

The row callback already ends each result with a newline. The separate character write in main still runs after the second visit. Count that final newline as well.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `putchar('\n');` in `visit_scores.c`.
3. Restore the length and replace the second field argument with row. Count the line breaks.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Each row now ends its own line. The final putchar adds a blank line.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 836](../../videos/scripts/meet-umicom/836-print-retry.md)

[Previous](07-print-snapshot.md) · [Review the results](check-destination.md)

<!-- The original description is retained with the earlier lesson below.

Track accepted and declined jobs separately so a retry does not duplicate the first order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which order needs another attempt?

The queue accepts Sam’s order. It refuses Dana’s. A moment later there is room again. Should the desk send both requests a second time?

## 1. Draw three attempts

The first line on your sheet should say Sam accepted. On line two write Dana refused. After the operator checks that the second job was definitely refused, try Dana again. Count attempts separately from accepted jobs.

![Sam is accepted. Dana is declined once and accepted on a later attempt.](../../assets/illustrations/visitor-printer/print-retry-start.png)

## 2. Save `print-retry.c`

Keep `badge_send.c` and `badge_send.h` plus `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "badge_send.h"

struct Queue {
    int available;
    int attempts;
    int accepted;
    int badges;
};

static int offer(void *state, const char *name, int copies)
{
    struct Queue *queue = state;
    ++queue->attempts;
    printf("%s: ", name);
    if (!queue->available) {
        puts("declined");
        return 0;
    }
    --queue->available;
    ++queue->accepted;
    queue->badges += copies;
    puts("accepted");
    return 1;
}

int main(void)
{
    struct Queue queue = {.available = 1};
    if (send_badges("Sam Lee", 3, offer, &queue) != ACCEPTED) {
        return 1;
    }
    if (send_badges("Dana", 2, offer, &queue) != DECLINED) {
        return 1;
    }

    /* A place has opened. Only Dana has a confirmed refusal. */
    queue.available = 1;
    if (send_badges("Dana", 2, offer, &queue) != ACCEPTED) {
        return 1;
    }
    printf("Attempts: %d\n", queue.attempts);
    printf("Accepted jobs: %d\n", queue.accepted);
    printf("Badges: %d\n", queue.badges);
    return queue.attempts != 3 || queue.accepted != 2 || queue.badges != 5;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-retry.c badge_send.c desk_limits.c -o print-retry.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-retry.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-retry.c badge_send.c desk_limits.c -o print-retry && ./print-retry
```

Read the names before you look at the totals. Check that Sam appears once and Dana appears twice. Only one of Dana’s attempts should count towards the badges.

![Three calls result in one accepted job per visitor and five badges in all.](../../assets/illustrations/visitor-printer/print-retry-result.png)

## 4. Read the result

The one available place holds a job, regardless of how many copies it requests. The callback adds badges only when it accepts a job. Our simulated queue always gives a definite reply. If a real printer gives no reply, you would first need to find out whether it already accepted the order.

## 5. Try one change

Exchange the names and quantities on the first two requests in a copy. Dana should now get the first place. Change the third call to repeat the refused Sam Lee order. The totals should still be three, two and five. Which detail of the report would you lose if you kept only the totals?

[Previous](07-print-snapshot.md) · [Course contents](index.md) · [Office conversation 836](../../videos/scripts/meet-umicom/836-print-retry.md)

## Would the totals reveal a wrong name?

Imagine the last line had read `Sam Lee: accepted` instead of `Dana: accepted`, but the quantity on that job was still two. The report could still show three attempts, two acceptances and five badges. Dana would be waiting for a job with somebody else’s name on it.

Compare the recipient on each accepted job with the corresponding slip. [Check both the message and the number of calls](check-destination.md).

## What if you heard nothing?

On two separate slips write **Dana, two badges**. First imagine receiving an explicit refusal. The queue tells you it could not take the job. Now imagine receiving no reply at all. The person at the desk sees no acceptance in either case.

Cover the first slip and work with the second. What would you like to ask the queue before pressing Send again? Give the order a number so that you can refer to this request even if Dana later asks for another two badges.

[Compare two reasons for a quiet screen](../visitor-receipts-c/01-reply-silence.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the length and replace the second field argument with row. Count the line breaks.
-->
