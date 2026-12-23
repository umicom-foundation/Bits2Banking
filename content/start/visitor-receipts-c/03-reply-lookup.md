<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/03-reply-lookup.md

PURPOSE:
Explain step 3 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the boundary count?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The less-than operator excludes equality. A value equal to 72 cannot satisfy below with key 72.

~~~c
{
    return value < key;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-3.svg)

**Will a score equal to the key qualify as below it?**

Read the operator aloud. It asks for strictly less. Equality fails that comparison, so the loop continues looking for a smaller score.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return value < key;` in `stop_visit.c`.
3. Try the three values by hand and mark the first true result.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only 33 is lower. It is at index 2.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 839](../../videos/scripts/meet-umicom/839-reply-lookup.md)

[Previous](02-reply-number.md) · [Next · What changes when the function changes?](04-reply-repeat.md)

<!-- The original description is retained with the earlier lesson below.

Read the details associated with a number and check the missing-number case.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the receipt before sending again

We can now ask a precise question. Does the queue remember order 41 for Dana? Let’s look up the order and compare the details before doing anything else.

## 1. Open a blank receipt book

Copy the two [shared files](00-practice.md). The book holds a short array of tickets. Its `used` field counts the entries already written. The lookup returns the address of the matching ticket or `NULL` if no ticket is available.

![The pointer is checked before any field of the ticket is read.](../../assets/illustrations/visitor-receipts/reply-lookup-start.png)

## 2. Save `reply-lookup.c`

Keep `job_receipt.c` and `job_receipt.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>
#include "job_receipt.h"

int main(void)
{
    struct Book book = {0};
    if (submit_ticket(&book, 41, "Dana", 2) != ADDED) {
        return 1;
    }
    const struct Ticket *found = lookup_ticket(&book, 41);
    if (!found) {
        puts("Receipt missing");
        return 1;
    }
    printf("Receipt %u: %s x %d\n",
           found->number, found->name, found->copies);
    int missing = lookup_ticket(&book, 42) == NULL;
    printf("42 absent: %d\n", missing);
    return !missing || found->number != 41 ||
           strcmp(found->name, "Dana") != 0 || found->copies != 2;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-lookup.c job_receipt.c -o reply-lookup.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-lookup.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-lookup.c job_receipt.c -o reply-lookup && ./reply-lookup
```

The second search asks about a number we have never added. Do both checks. A broken search that always returns the first entry could appear to work on the first question alone.

![The book contains receipt 41 for Dana and no entry for number 42.](../../assets/illustrations/visitor-receipts/reply-lookup-result.png)

## 4. Read the result

The arrow reads a field through the pointer. The word `const` keeps this part of the program from changing the ticket through that pointer. The book owns the memory, so use the pointer only while the book is still available and unchanged.

## 5. Try one change

Add Dana’s second order with number 42 before the first lookup. Repeat the program with the old prediction. The second answer becomes zero. Update the prediction by checking that 42 is present and that the ticket number really is 42.

[Previous](02-reply-number.md) · [Next](04-reply-repeat.md) · [Course contents](index.md) · [Office conversation 839](../../videos/scripts/meet-umicom/839-reply-lookup.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try the three values by hand and mark the first true result.
-->
