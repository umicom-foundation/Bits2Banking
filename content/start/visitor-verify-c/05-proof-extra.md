<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/05-proof-extra.md

PURPOSE:
Explain step 5 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Could an extra value go unnoticed?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Checking the lengths first rules out extra elements that do not occur in the input.

~~~c
    size_t m = sizeof output / sizeof output[0];
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-5.svg)

**Why check the lengths before checking individual values?**

If one array contains an extra element it cannot be a rearrangement of the other. The length comparison catches that case before any frequency scan is needed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int same = n == m;` in `verify_order.c`.
3. Restore the output and append another 500 to it.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Order holds. The unequal lengths make same false immediately.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 793](../../videos/scripts/meet-umicom/793-proof-extra.md)

[Previous](04-proof-totals.md) · [Next · When can the count comparisons stop?](06-proof-first.md)

<!-- The original description is retained with the earlier lesson below.

Scan from the file back to the paper orders to identify an unexpected reference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who is on the list without a slip?

Imagine ticking off all three orders on paper while a fourth request goes unnoticed in the file. To find an extra request, start with the file. Let’s practise on the later list, where one visitor has arrived and another is missing.

## 1. Start at the other end

1. Save `slip_proof.h` and `slip_proof.c` from [the practice page](00-practice.md). At the top of the C file, find `morning_slips`. These are our three paper orders.
2. Open `later.txt` and point to each reference in turn.
3. For each number, look for it among the paper orders. Put a mark beside any number you cannot find.

![R-0801 appears in the later file, with no matching number on the morning slips.](../../assets/illustrations/visitor-verify/proof-extra-start.png)

## 2. Save `proof-extra.c`

Keep `slip_proof.c` and `slip_proof.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"
#include "slip_proof.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-extra FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    size_t extras = 0;
    for (size_t row = 0; row < list.used; ++row) {
        const char *key = list.entries[row].reference;
        size_t position;
        if (locate_entry(&morning_slips, key, &position) != UNIQUE_ENTRY) {
            printf("Line %zu: no slip for %s\n", 3 * row + 1, key);
            ++extras;
        }
    }
    printf("Unexpected references: %zu\n", extras);
    return extras ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-extra.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-extra.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-extra.exe later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-extra.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-extra && ./proof-extra later.txt
```

Use the later file first. The program treats the morning slips as its reference, so a newer request will count as an extra here.

![R-0801 appears on line four. One reference has no corresponding morning slip.](../../assets/illustrations/visitor-verify/proof-extra-result.png)

## 4. Read the result

The program takes a reference from the loaded list and searches `morning_slips`. Our flat list is small, so looking through it for each request is quite manageable.

This check cannot tell you which morning orders have gone missing. Dana never appears in the later file, so this loop never asks about her.

## 5. Try one change

Create `extra.txt` by saving a copy of the complete morning file and adding the three lines `R-0801`, `Nura` and `2`. End the last line with Enter. Expect the same reference on line 10. Run the quantity checker from exercise 4 on the copy too. Why does it report no problems on the expected slips?

[Previous](04-proof-totals.md) · [Next](06-proof-first.md) · [Course contents](index.md) · [Office conversation 793](../../videos/scripts/meet-umicom/793-proof-extra.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the output and append another 500 to it.
-->
