<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/08-reply-restart.md

PURPOSE:
Explain step 8 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When will neither search succeed?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Each call has its own key and comparison. A failed first call does not prevent the second.

~~~c
    if (i < n) printf("Below at %zu\n", i);
    else puts("No lower score");
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-8.svg)

**Does the failure of the first search stop the second one?**

Each call receives its own key and predicate. Follow both else branches. For the second search, compare the smallest available score with the strict boundary.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else puts("No lower score");` in `stop_visit.c`.
3. With the original lengths use 1 for equality and 33 for below.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both absence messages print. No element is smaller than the minimum.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 844](../../videos/scripts/meet-umicom/844-reply-restart.md)

[Previous](07-reply-late.md) · [Review the results](check-receipts.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate the limits of an in-memory receipt book without sending a real job.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will the desk remember after a restart?

We have stopped the same request being added twice in one book. What happens when we begin with a new book? This exercise uses two structures to represent two runs. It does not restart your computer.

## 1. Keep the two books separate

Draw an entry for 41 on one sheet. Put the sheet aside and pick up a blank sheet. Looking only at the blank sheet, can you prove what happened before?

![An older book holds 41. A fresh book is empty and cannot tell what the first one recorded.](../../assets/illustrations/visitor-receipts/reply-restart-start.png)

## 2. Save `reply-restart.c`

Keep `job_receipt.c` and `job_receipt.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "job_receipt.h"

int main(void)
{
    struct Book earlier = {0};
    struct Book fresh = {0};
    if (submit_ticket(&earlier, 41, "Dana", 2) != ADDED) {
        return 1;
    }
    int old_has_it = lookup_ticket(&earlier, 41) != NULL;
    int new_has_it = lookup_ticket(&fresh, 41) != NULL;
    printf("Earlier book knows 41: %d\n", old_has_it);
    printf("Fresh book knows 41: %d\n", new_has_it);

    /* Demonstrate the risk in memory only. Neither book controls a device. */
    enum Decision replay = submit_ticket(&fresh, 41, "Dana", 2);
    printf("Fresh book added 41: %d\n", replay == ADDED);
    printf("Rows across both books: %zu\n", earlier.used + fresh.used);
    return !old_has_it || new_has_it || replay != ADDED ||
           earlier.used != 1 || fresh.used != 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-restart.c job_receipt.c -o reply-restart.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-restart.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-restart.c job_receipt.c -o reply-restart && ./reply-restart
```

Watch the previous and new counts separately. The last line adds the counts for demonstration. It is not a count of physical printouts.

![The original book recognises 41. A fresh book adds it again, leaving one entry in each book.](../../assets/illustrations/visitor-receipts/reply-restart-result.png)

## 4. Read the result

The same-number check only works while the original receipt can be found. Each structure owns its own entries. Replacing the whole book loses that evidence. A system that must recover after restarting needs somewhere durable to keep the decisions and a way to reconcile them with the destination.

## 5. Try one change

For a paper exercise, copy the first row into the fresh book before looking up 41. What should the lookup say now? A repeat would be known. Explain why copying a structure in memory still would not bring it back after you closed the program.

[Previous](07-reply-late.md) · [Course contents](index.md) · [Office conversation 844](../../videos/scripts/meet-umicom/844-reply-restart.md)

## A full book and a fresh book

Suppose Dana asks about order 41. The first book has three entries, including hers. The second book has just been opened and has no entries. Which book can answer Dana without adding a row?

The full book can look up 41. The empty one has room for a new job, but it has no record of the old one. If you have the original book, keep it while you check. [Try the full book exercise with CTest](check-receipts.md).

## What should we leave for the morning shift?

Write the order number on one slip. On another, write the number, name and quantity. Give the first to a colleague and ask whether order 41 was for two badges or three. Which slip can answer the question?

We can carry yesterday’s decision into the next program by writing those three details to a file. Keep the receipt on paper so that you have something to check the file against.

[Can I keep a receipt after the program closes?](../visitor-slip-c/01-slip-create.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. With the original lengths use 1 for equality and 33 for below.
-->
