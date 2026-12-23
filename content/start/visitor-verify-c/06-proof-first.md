<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/06-proof-first.md

PURPOSE:
Explain step 6 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When can the count comparisons stop?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

Once a mismatch is known, further comparisons cannot make the arrays equivalent.

~~~c
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
        same = frequency(input, n, input[i]) ==
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-6.svg)

**Do I need to keep looking once I’ve found a wrong count?**

One mismatch already disproves the claim. Look at the loop condition again. A false result prevents another pair of full scans on the next iteration.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; same && i < n; ++i)` in `verify_order.c`.
3. Restore the output and replace 20 with 10 in it. Trace the first input key.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first key is 20. Its frequency falls from one to zero.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 794](../../videos/scripts/meet-umicom/794-proof-first.md)

[Previous](05-proof-extra.md) · [Next · Do both checks run after a mismatch?](07-proof-position.md)

<!-- The original description is retained with the earlier lesson below.

Locate a field in the current file using the returned row number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Report the first difference you can explain

Dana is missing. Nura has arrived. Sam's order has a different quantity. Where should the program start its report? We'll start at the top of the paper slips and stop as soon as we have one difference to explain.

## 1. Pick a starting point

1. The first paper slip is `R-0042`. Its name is Sam Lee.
2. Find that number in the later file. The reference has moved down to line 7.
3. Read the name on the next line. Our first report should point to line 8, even though we started with the first paper slip.

![The first expected reference matches the third entry in the later list. The name is on line eight.](../../assets/illustrations/visitor-verify/proof-first-start.png)

## 2. Save `proof-first.c`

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
        fputs("Usage: proof-first FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport result = first_difference(&list, IGNORE_POSITION);
    if (result.reason == SLIPS_AGREE) {
        puts("All slips agree.");
        return EXIT_SUCCESS;
    }
    if (result.reason == MISSING_SLIP) {
        printf("Missing %s\n", morning_slips.entries[result.expected_row].reference);
        return EXIT_FAILURE;
    }
    size_t line = 3 * result.actual_row + 1;
    const struct Entry *entry = &list.entries[result.actual_row];
    if (result.reason == OTHER_NAME) {
        printf("Line %zu: check name [%s]\n", line + 1, entry->order.name);
    } else if (result.reason == OTHER_COUNT) {
        printf("Line %zu: check quantity %d\n", line + 2, entry->order.copies);
    } else {
        printf("Line %zu: unexpected %s\n", line, entry->reference);
    }
    return EXIT_FAILURE;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-first.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-first.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-first.exe later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-first.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-first && ./proof-first later.txt
```

Try `later.txt`. Then give the program `swapped.txt` from exercise 4. In that copy the first order has the expected name and the wrong quantity.

![The later file has Sam Li on line eight. The swapped copy has a quantity of three on line three.](../../assets/illustrations/visitor-verify/proof-first-result.png)

## 4. Read the result

`first_difference` returns a small structure. Read `reason` first. If the slip is missing, there is no corresponding row in the file. In that case the code prints the reference from the paper list and returns before using `actual_row`.

With `IGNORE_POSITION` a move on its own is allowed. Only an unexpected reference remains for the last branch.

## 5. Try one change

Try `two.txt` from exercise 1. The reference `R-0137` is missing. Why would it be misleading to report a file line as though that slip had been found?

[Previous](05-proof-extra.md) · [Next](07-proof-position.md) · [Course contents](index.md) · [Office conversation 794](../../videos/scripts/meet-umicom/794-proof-first.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the output and replace 20 with 10 in it. Trace the first input key.
-->
