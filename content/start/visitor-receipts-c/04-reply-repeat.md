<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/04-reply-repeat.md

PURPOSE:
Explain step 4 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What changes when the function changes?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The traversal code is shared. The function pointer determines which comparison runs for each element.

~~~c
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-4.svg)

**Why does the same key give a different index in the second call?**

Look at the last argument to each call. One function asks whether the score equals the key. The other can succeed on an earlier score simply because it is smaller.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (test(a[i], key)) return i;` in `stop_visit.c`.
3. Use the key 73 for the second call too. Keep below.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first score is already below 73. The second result becomes index 0.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 840](../../videos/scripts/meet-umicom/840-reply-repeat.md)

[Previous](03-reply-lookup.md) · [Next · How many matches are returned?](05-reply-conflict.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a submission with its original number and check the book contains one entry.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we recognise a repeated request?

The book has accepted order 41. Before the person at the desk sees the reply, the same request arrives again. We want the desk to find its original answer without creating another entry.

## 1. Keep all three details

Keep the number, name and quantity unchanged. Only the attempt is new. Draw a single row in your book and two arrows pointing to that row.

![The first attempt adds 41. A second attempt with 41 and the same details finds the earlier row.](../../assets/illustrations/visitor-receipts/reply-repeat-start.png)

## 2. Save `reply-repeat.c`

Keep `job_receipt.c` and `job_receipt.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "job_receipt.h"

int main(void)
{
    struct Book book = {0};
    enum Decision first = submit_ticket(&book, 41, "Dana", 2);
    size_t before = book.used;
    enum Decision second = submit_ticket(&book, 41, "Dana", 2);
    printf("First added: %d\n", first == ADDED);
    printf("Repeat recognised: %d\n", second == KNOWN);
    printf("Entries: %zu then %zu\n", before, book.used);
    return first != ADDED || second != KNOWN ||
           before != 1 || book.used != 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-repeat.c job_receipt.c -o reply-repeat.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-repeat.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-repeat.c job_receipt.c -o reply-repeat && ./reply-repeat
```

Make sure both calls use the same book. A new book for each attempt would forget the first request.

![The first addition and the recognised repeat both succeed. The count stays at one.](../../assets/illustrations/visitor-receipts/reply-repeat-result.png)

## 4. Read the result

Repeating the same operation has the same effect on this book as doing it once. The technical word for this property is **idempotence**. The first call can say added and the second can say known. We care about what happened to the book.

## 5. Try one change

Change the number on only the second call to 42. Predict the new decision and row count. The check should now complain because you created a second order. The book cannot infer your intention from the matching name and quantity.

[Previous](03-reply-lookup.md) · [Next](05-reply-conflict.md) · [Course contents](index.md) · [Office conversation 840](../../videos/scripts/meet-umicom/840-reply-repeat.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use the key 73 for the second call too. Keep below.
-->
