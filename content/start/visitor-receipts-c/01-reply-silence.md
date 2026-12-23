<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/01-reply-silence.md

PURPOSE:
Explain step 1 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is a predicate?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

It is a function that answers a yes or no question. C comparisons produce one for true and zero for false.

~~~c

typedef int (*Predicate)(int, int);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-1.svg)

**Why give both functions the same two arguments?**

The loop always supplies the current score and the key. A predicate answers a yes or no question about them. Changing the function lets the loop ask a different question with the same inputs.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `typedef int (*Predicate)(int, int);` in `stop_visit.c`.
3. List the two questions the functions ask of a value and a key.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

One tests equality. The other tests whether the value is lower.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 837](../../videos/scripts/meet-umicom/837-reply-silence.md)

[Set up the program](00-practice.md) · [Next · Which score satisfies equality?](02-reply-number.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing reply from a confirmed refusal by comparing two possible histories.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the order arrive?

You press Send and wait. Nothing appears. Did the order fail to arrive, or did the answer fail to come back?

## 1. Draw two arrows

Draw one arrow from the desk to the queue. Draw a second arrow back to the desk. In the first picture cross out the outgoing request. In the second picture leave the request alone and cross out only the reply.

![In one case the request never reaches the queue. In the other the queue accepts it and the reply is lost.](../../assets/illustrations/visitor-receipts/reply-silence-start.png)

## 2. Save `reply-silence.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void simulate(int arrived, int reply_arrived)
{
    /* In this first model the queue accepts every order it receives. */
    int jobs = arrived ? 1 : 0;
    const char *screen = arrived && reply_arrived ? "accepted" : "waiting";
    printf("Desk: %s, queue jobs: %d\n", screen, jobs);
}

int main(void)
{
    simulate(0, 0);
    simulate(1, 0);
    simulate(1, 1);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-silence.c -o reply-silence.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-silence.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-silence.c -o reply-silence && ./reply-silence
```

The first argument says whether the request arrived. The second says whether the reply arrived. Each call tells a separate story with an initially empty queue.

![Both waiting messages look the same, but the queue contains zero jobs for one and one for the other.](../../assets/illustrations/visitor-receipts/reply-silence-result.png)

## 4. Read the result

If we use the word waiting as permission to submit a second order, we can create a duplicate in the second case. We need some way to ask about the original request. A delivery receipt would give us a useful place to start.

## 5. Try one change

Cover the job counts on the screen. Point to a waiting message and try to work out whether the queue contains a job. Now add `simulate(0, 1);` in a copy. Our model requires the order to arrive before an acceptance can be shown. Expect waiting and zero jobs.

[Previous](00-practice.md) · [Next](02-reply-number.md) · [Course contents](index.md) · [Office conversation 837](../../videos/scripts/meet-umicom/837-reply-silence.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. List the two questions the functions ask of a value and a key.
-->
