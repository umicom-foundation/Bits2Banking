<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/06-copy-order.md

PURPOSE:
Explain step 6 of Copy a stream one byte at a time using copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can EOF mean a failed read?

**Copy a stream one byte at a time** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The same return value can signal end of input or a read failure. The error indicator tells them apart.

~~~c
    }
    return !ferror(src);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_bytes/step-6.svg)

**Would copying nothing count as a successful copy?**

It can. An empty source has no bytes to transfer. The read stops immediately. If the stream’s error indicator is clear, reaching the end is a normal result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return !ferror(src);` in `copy_bytes.c`.
3. Use an empty string. Decide whether the copy function should report success.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

A clean empty input succeeds and copies zero bytes.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_bytes/output.svg) · [Video script 762](../../videos/scripts/meet-umicom/762-copy-order.md)

[Previous](05-open-written.md) · [Next · Which stream do we display?](07-copy-of-draft.md)

<!-- The original description is retained with the earlier lesson below.

Contrast an exact copy check with a search that follows one reference across two arrangements.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should a reordered copy pass?

A colleague has taken the last request and put it first. You can still find the right name and quantity. Is it an exact copy of the list you gave them?

## 1. Decide what you are checking

Write two questions. “Can I find Sam's request?” and “Are all the rows in the same order?” You may get different answers.

![R-0042 moves to the top. R-0137 is still present but has moved to the bottom.](../../assets/illustrations/visitor-write/copy-order-start.png)

## 2. Save `copy-order.c`

Keep `register_copy.c` and `register_copy.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_copy.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0137", {"Sam Lee", 4}},
                    {"R-0801", {"Nura", 2}},
                    {"R-0042", {"Sam Li", 1}}},
        .used = 3
    };
    struct Register other = list;
    struct Entry first = other.entries[0];
    other.entries[0] = other.entries[2];
    other.entries[2] = first;

    size_t row;
    if (locate_entry(&other, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    printf("Found R-0137 at row %zu\n", row);
    printf("Copies: %d\n", other.entries[row].order.copies);
    puts(same_register(&list, &other) ? "Same order." : "Order differs.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy-order.c register_copy.c reference.c -o copy-order.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copy-order.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copy-order.c register_copy.c reference.c -o copy-order && ./copy-order
```

Read the first two lines as the answer to your first question. The last line answers your second question.

![The search finds R-0137 on row two with four copies. The order comparison fails.](../../assets/illustrations/visitor-write/copy-order-result.png)

## 4. Read the result

`locate_entry` can follow a reference wherever it goes. `same_register` compares matching positions. This makes it suitable for checking a writer that promises to preserve the original order.

In another application the order might be unimportant. You would then need to pair entries by their references, just as we did in [the two-file report](../visitor-compare-c/08-request-report.md).

## 5. Try one change

Try the comparison immediately after `other = list`, before the swap, and print its result. It should report agreement. Compare it with the result after the swap. Both copies live in memory, so the file on disk won't change.

[Previous](05-open-written.md) · [Next](07-copy-of-draft.md) · [Course contents](index.md) · [Office conversation 762](../../videos/scripts/meet-umicom/762-copy-order.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use an empty string. Decide whether the copy function should report success.
-->
