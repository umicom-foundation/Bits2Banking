<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/08-proof-mode.md

PURPOSE:
Explain step 8 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much work does this check do?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

For matching arrays, each input position triggers two full scans. Doubling the length quadruples these comparisons.

~~~c
    printf("Ordered %d, same values %d\n", sorted, same);
    return sorted && same ? 0 : 1;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-8.svg)

**Do I count the order check in that total?**

Count just the element comparisons in the frequency function. Each key causes two full scans when everything matches. Multiply the number of keys by the combined length of those scans.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return sorted && same ? 0 : 1;` in `verify_order.c`.
3. Count the element comparisons in frequency for the seven matching elements.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Fourteen scans of seven positions make 98 comparisons. This is a small reference check.

There are seven input keys. For each one, the two calls inspect seven input elements and seven output elements. That gives `7 × (7 + 7) = 98` equality comparisons. The ordering loop is a separate calculation.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 796](../../videos/scripts/meet-umicom/796-proof-mode.md)

[Previous](07-proof-position.md) · [Review the results](repeat-checks.md)

<!-- The original description is retained with the earlier lesson below.

Accept an optional command line switch and refuse an unknown rule before reading the file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the caller choose the check

If someone asks you to check a list, ask them what must match. This program checks both contents and positions unless you explicitly allow requests to move.

## 1. Decide how to ask

1. Write `proof-mode moved.txt`. This is the ordinary check. The copy must match the order on paper.
2. Write `proof-mode --any-order moved.txt`. The extra argument is an **option** that changes one rule for this run.
3. Spell the option exactly. A typing error should lead to a usage message. The program shouldn't guess which rule you meant.
4. On both lines underline the last word. It still names the file.

![The ordinary command checks positions. The optional switch permits a change in position while still checking every order.](../../assets/illustrations/visitor-verify/proof-mode-start.png)

## 2. Save `proof-mode.c`

Keep `slip_proof.c` and `slip_proof.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"
#include "slip_proof.h"

int main(int argc, char *argv[])
{
    enum OrderRule rule = KEEP_POSITION;
    const char *path = NULL;
    if (argc == 2) {
        path = argv[1];
    } else if (argc == 3 && strcmp(argv[1], "--any-order") == 0) {
        rule = IGNORE_POSITION;
        path = argv[2];
    }
    if (!path || !path[0] || path[0] == '-') {
        fputs("Usage: proof-mode [--any-order] FILE\n", stderr);
        return EXIT_FAILURE;
    }

    struct Register list;
    struct Report r = load_register(path, &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", path, register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport details = first_difference(&list, IGNORE_POSITION);
    if (details.reason != SLIPS_AGREE) {
        puts("FAIL: different requests");
        return EXIT_FAILURE;
    }
    if (rule == KEEP_POSITION &&
        first_difference(&list, rule).reason != SLIPS_AGREE) {
        puts("FAIL: different positions");
        return EXIT_FAILURE;
    }
    puts(rule == KEEP_POSITION ? "PASS: requests and positions"
                               : "PASS: requests in any order");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-mode.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-mode.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-mode.exe moved.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-mode.c slip_proof.c register_file.c reference.c request.c copies.c answer.c -o proof-mode && ./proof-mode moved.txt
```

First run the ordinary check on `moved.txt`. In PowerShell type `.\proof-mode.exe --any-order moved.txt` for the second run. In Bash type `./proof-mode --any-order moved.txt`. For the third run keep the option and use `swapped.txt`.

![The moved copy passes only with the option. The swapped copy fails even with the option.](../../assets/illustrations/visitor-verify/proof-mode-result.png)

## 4. Read the result

The first check always compares the contents. Only the ordinary command asks the second question about positions. A misspelt option followed by a file name leaves `path` empty and triggers the usage message.

This small program reads one file and uses the three original paper orders as its answer sheet. It rejects a path beginning with a hyphen. For a file named `-list.txt` in the current folder, start the path with `.\` in PowerShell or `./` in Bash.

## 5. Try one change

Try the option on its own. You should see the usage line. Next, try `--any-order extra.txt`. The extra request still makes the check fail. Finally, run with `register.txt` and no option. Write down the exact command and the result you would expect if you repeated it tomorrow.

[Previous](07-proof-position.md) · [Course contents](index.md) · [Office conversation 796](../../videos/scripts/meet-umicom/796-proof-mode.md)

## Keep those two commands

Write down your predictions for the two runs with `moved.txt`. If a colleague tried them in the opposite order, would you still expect one refusal and one acceptance?

[Give both commands to CTest](repeat-checks.md) so you can repeat the comparison after changing your program.

## Before you change the program

Suppose the original slip says five badges and the saved record says four. Your check has found a difference. It cannot tell you whether the person at the desk entered four, the program changed five or you opened the wrong file.

1. Put the slip beside the saved record and check the visitor number first.
2. On paper, write the answer you expect for a fresh request for five.
3. Try the same quantity without a file. If it is refused again, you have a much smaller problem to investigate.

[See why a request for five fails](../visitor-repair-c/01-five-refused.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the element comparisons in frequency for the seven matching elements.
-->
