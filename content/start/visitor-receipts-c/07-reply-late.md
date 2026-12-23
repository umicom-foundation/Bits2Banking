<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/07-reply-late.md

PURPOSE:
Explain step 7 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check the position before using it?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The sentinel can be compared but cannot be used to access an array element. The caller separates those two cases.

~~~c
    size_t i = first(a, n, 73, equal);
    if (i < n) printf("Equal at %zu\n", i);
    else puts("No equal score");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-7.svg)

**Does this check still work when the length is zero?**

The search loop runs no comparisons and returns the length. Test that result against the same length. The condition fails before any element could be selected.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (i < n) printf("Equal at %zu\n", i);` in `stop_visit.c`.
3. On paper, set the length n to zero for both the call and its guard. Trace the condition.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

With length zero the function returns zero. The guard must use that same length.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 843](../../videos/scripts/meet-umicom/843-reply-late.md)

[Previous](06-reply-full.md) · [Next · When will neither search succeed?](08-reply-restart.md)

<!-- The original description is retained with the earlier lesson below.

Match a delayed reply to the active request before displaying acceptance.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does that reply belong to the order on screen?

The desk has moved on from order 41 to order 42. A reply arrives saying accepted. If the screen simply turns green, which visitor might be misled?

## 1. Read the number before the answer

Imagine holding slip 42 in your hand. A colleague calls across the room, “Number 41 was accepted.” You have learned something about 41. You still need an answer for 42.

![A late receipt for 41 belongs to Dana. Receipt 42 belongs to Sam, the active order.](../../assets/illustrations/visitor-receipts/reply-late-start.png)

## 2. Save `reply-late.c`

Keep `job_receipt.c` and `job_receipt.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "job_receipt.h"

static int belongs_to(unsigned active, const struct Ticket *reply)
{
    return reply != NULL && reply->number == active;
}

int main(void)
{
    struct Book book = {0};
    if (submit_ticket(&book, 41, "Dana", 2) != ADDED ||
        submit_ticket(&book, 42, "Sam", 1) != ADDED) {
        return 1;
    }
    unsigned active = 42;
    const struct Ticket *late = lookup_ticket(&book, 41);
    const struct Ticket *current = lookup_ticket(&book, 42);
    int first = belongs_to(active, late);
    int second = belongs_to(active, current);
    printf("After 41: %s\n", first ? "accepted" : "waiting");
    printf("After 42: %s\n", second ? "accepted" : "waiting");
    return !late || first || !second || belongs_to(active, NULL);
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-late.c job_receipt.c -o reply-late.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-late.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-late.c job_receipt.c -o reply-late && ./reply-late
```

The book contains both receipts. We read them in the order they might arrive at the desk. A receipt is just a pointer into this book for the duration of the exercise.

![With 42 active the screen shows waiting after 41 and accepted after 42.](../../assets/illustrations/visitor-receipts/reply-late-result.png)

## 4. Read the result

The expression `reply != NULL && reply->number == active` asks two questions in order. When there is no receipt, C skips the second question. That protects us from trying to read a field through a null pointer. Our test checks that case even though the report shows only the two actual replies.

## 5. Try one change

Set `active` to 43 and keep both receipts. Neither should confirm the current request. Update the prediction for the second reply. Before accepting the new check, make sure both receipts still exist.

[Previous](06-reply-full.md) · [Next](08-reply-restart.md) · [Course contents](index.md) · [Office conversation 843](../../videos/scripts/meet-umicom/843-reply-late.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. On paper, set the length n to zero for both the call and its guard. Trace the condition.
-->
