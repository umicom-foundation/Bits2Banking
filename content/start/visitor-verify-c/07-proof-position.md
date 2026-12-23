<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/07-proof-position.md

PURPOSE:
Explain step 7 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do both checks run after a mismatch?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The call that checks order is independent of the count loop. Both results are available for diagnosis.

~~~c
               frequency(output, m, input[i]);
    int sorted = ordered(output, m);
    printf("Ordered %d, same values %d\n", sorted, same);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-7.svg)

**Can I tell whether the result has two different problems?**

The order check runs in its own statement after the count comparisons. Read the two printed answers separately. A failure in one doesn’t hide a failure in the other.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int sorted = ordered(output, m);` in `verify_order.c`.
3. Change the original output to start with 10, 5, 10. Keep the remaining four entries.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first pair decreases and 1 is missing. Both flags are zero.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 795](../../videos/scripts/meet-umicom/795-proof-position.md)

[Previous](06-proof-first.md) · [Next · How much work does this check do?](08-proof-mode.md)

<!-- The original description is retained with the earlier lesson below.

Use two explicit comparison rules on the same input and explain the different answers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does the order of the rows matter?

You have two jobs today. First check whether the desk received the right requests. Then check whether a printed copy would list them in the original order. Would a file with Dana first be suitable for both jobs?

## 1. Move one complete request

1. Open `moved.txt` from exercise 2. Compare it with `register.txt`.
2. Place your finger beside `R-0042`. Its name and quantity should still be Sam Lee and 1.
3. Check its position. It's the first request on paper and the second in this copy.
4. Predict the two answers. A desk looking up orders by number can accept this change. A copy meant to match line for line cannot.

![The moved file has the same requests. R-0042 moved from first place to second.](../../assets/illustrations/visitor-verify/proof-position-start.png)

## 2. Save `proof-position.c`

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
        fputs("Usage: proof-position FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport content = first_difference(&list, IGNORE_POSITION);
    if (content.reason != SLIPS_AGREE) {
        puts("Contents differ. Check the slips first.");
        return EXIT_FAILURE;
    }
    puts("Contents match.");
    struct DifferenceReport order = first_difference(&list, KEEP_POSITION);
    if (order.reason == MOVED_SLIP) {
        printf("%s: expected place %zu, found %zu\n",
               morning_slips.entries[order.expected_row].reference,
               order.expected_row + 1, order.actual_row + 1);
        return EXIT_FAILURE;
    }
    if (order.reason != SLIPS_AGREE) {
        puts("Could not confirm the order.");
        return EXIT_FAILURE;
    }
    puts("Positions match.");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-position.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-position.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-position.exe moved.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-position.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-position && ./proof-position moved.txt
```

The program asks for both checks to pass. Use the moved copy first. A failure status after `Contents match.` is expected for this copy. Run again with the original morning file.

![The moved copy passes the first comparison but puts R-0042 second. The morning file passes both.](../../assets/illustrations/visitor-verify/proof-position-result.png)

## 4. Read the result

The program checks the details before reporting a move. Otherwise it might point to the first changed position and leave you wondering whether some of the quantities were wrong as well.

The same function handles both questions. Only the value of `rule` changes.

## 5. Try one change

Try `swapped.txt`. The references are in the original order. Why does the program finish before checking their positions? Read the first return inside the contents check.

[Previous](06-proof-first.md) · [Next](08-proof-mode.md) · [Course contents](index.md) · [Office conversation 795](../../videos/scripts/meet-umicom/795-proof-position.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the original output to start with 10, 5, 10. Keep the remaining four entries.
-->
