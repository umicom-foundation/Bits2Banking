<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/06-reply-full.md

PURPOSE:
Explain step 6 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is a missing result represented?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The valid indices end at n minus one. The value n therefore signals that the scan found nothing.

~~~c
        if (test(a[i], key)) return i;
    return n;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-6.svg)

**Why use the length as a missing position?**

Every valid index is strictly below the length. Returning the length gives us a value that can never identify a valid element. Zero has to remain available for the first element.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return n;` in `stop_visit.c`.
3. Restore the array. Search for equality with 1.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The loop runs three times. The function returns 3 and the caller reports no equal score.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 842](../../videos/scripts/meet-umicom/842-reply-full.md)

[Previous](05-reply-conflict.md) · [Next · Why check the position before using it?](07-reply-late.md)

<!-- The original description is retained with the earlier lesson below.

Check that a lookup is performed before the capacity decision.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a full book recognise an old order?

There is no room left for another receipt. Dana asks whether her earlier request was accepted. Do we need an empty row to answer her?

## 1. Fill three places

The practice book has three places. Write 41, 42 and 43 in those places. Now ask about 41 with the original details. Then imagine trying to add 44. Only the second request needs an empty row.

![The book contains 41, 42 and 43. Repeating 41 finds an entry. Order 44 needs new space.](../../assets/illustrations/visitor-receipts/reply-full-start.png)

## 2. Save `reply-full.c`

Keep `job_receipt.c` and `job_receipt.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "job_receipt.h"

int main(void)
{
    struct Book book = {0};
    if (submit_ticket(&book, 41, "Dana", 2) != ADDED ||
        submit_ticket(&book, 42, "Sam", 1) != ADDED ||
        submit_ticket(&book, 43, "Lee", 3) != ADDED) {
        puts("Could not fill the book");
        return 1;
    }
    enum Decision repeat = submit_ticket(&book, 41, "Dana", 2);
    enum Decision fresh = submit_ticket(&book, 44, "Jo", 1);
    printf("Recognised 41: %d\n", repeat == KNOWN);
    printf("No room for 44: %d\n", fresh == NO_ROOM);
    printf("Rows: %zu\n", book.used);
    return repeat != KNOWN || fresh != NO_ROOM ||
           book.used != RECEIPT_LIMIT || lookup_ticket(&book, 44) != NULL;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-full.c job_receipt.c -o reply-full.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-full.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-full.c job_receipt.c -o reply-full && ./reply-full
```

If you see the preparation error, check the three numbers that fill the book. Each one must be new and have valid details.

![Order 41 is recognised, 44 has no room and the book still holds three entries.](../../assets/illustrations/visitor-receipts/reply-full-result.png)

## 4. Read the result

Look in `job_receipt.c`. It searches first. When a matching number is found it can compare the details immediately. Only an unfamiliar number reaches the capacity check. If we stopped every request at a full book, even a repeat would receive a misleading refusal.

## 5. Try one change

While the book is full, repeat 41 with three copies. Expect `CONFLICT`. Check that the book still contains the original two. It takes no additional space to detect a disagreement.

[Previous](05-reply-conflict.md) · [Next](07-reply-late.md) · [Course contents](index.md) · [Office conversation 842](../../videos/scripts/meet-umicom/842-reply-full.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the array. Search for equality with 1.
-->
