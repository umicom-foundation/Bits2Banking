<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/05-reply-conflict.md

PURPOSE:
Explain step 5 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many matches are returned?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A return ends the entire call. The rest of the array is skipped as soon as the predicate succeeds.

~~~c
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-5.svg)

**If two scores match, how do I know which one will be reported?**

Follow the loop from zero. The return inside the condition ends the function on the first successful comparison. No later match can replace that result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (test(a[i], key)) return i;` in `stop_visit.c`.
3. Restore both calls. Change the last score to 73.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The equality search still returns 1 even though two scores match.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 841](../../videos/scripts/meet-umicom/841-reply-conflict.md)

[Previous](04-reply-repeat.md) · [Next · How is a missing result represented?](06-reply-full.md)

<!-- The original description is retained with the earlier lesson below.

Reject a reused job number with altered details without overwriting the original receipt.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the number matches but the details change?

The book shows two badges for Dana under number 41. Another slip arrives for three, also marked 41. Is it a copy, an intended correction or a typing mistake?

## 1. Put the slips beside each other

Circle the details that disagree. The quantity is different. This particular operation adds new jobs or recognises an earlier request. It has no instruction to edit an existing order.

![Order 41 is for two badges. A new slip uses the same number with a quantity of three.](../../assets/illustrations/visitor-receipts/reply-conflict-start.png)

## 2. Save `reply-conflict.c`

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
    enum Decision other_count = submit_ticket(&book, 41, "Dana", 3);
    enum Decision other_name = submit_ticket(&book, 41, "Sam", 2);
    const struct Ticket *kept = lookup_ticket(&book, 41);
    if (!kept) {
        return 1;
    }
    printf("Quantity conflict: %d\n", other_count == CONFLICT);
    printf("Name conflict: %d\n", other_name == CONFLICT);
    printf("Kept: %s x %d\n", kept->name, kept->copies);
    return other_count != CONFLICT || other_name != CONFLICT ||
           book.used != 1 || strcmp(kept->name, "Dana") != 0 ||
           kept->copies != 2;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-conflict.c job_receipt.c -o reply-conflict.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-conflict.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-conflict.c job_receipt.c -o reply-conflict && ./reply-conflict
```

The second experiment changes a name while keeping the original quantity. It helps detect a check that compares only numbers.

![Both conflicts are detected. The book still has two badges for Dana.](../../assets/illustrations/visitor-receipts/reply-conflict-result.png)

## 4. Read the result

The function compares text with `strcmp` and compares copies as integers. A zero return from `strcmp` means the names match. Both details must agree before it can reply `KNOWN`. The program looks up the original again after both attempts.

## 5. Try one change

Try changing the case of one letter in Dana’s name on the second attempt, leaving the quantity at two. Our exact comparison treats that as a conflict. How would a policy that ignored capital letters change your prediction?

[Previous](04-reply-repeat.md) · [Next](06-reply-full.md) · [Course contents](index.md) · [Office conversation 841](../../videos/scripts/meet-umicom/841-reply-conflict.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore both calls. Change the last score to 73.
-->
