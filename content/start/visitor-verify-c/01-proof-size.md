<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/01-proof-size.md

PURPOSE:
Explain step 1 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a correct sort guarantee?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The result must be in order and contain exactly the original values. Each property can fail separately.

~~~c
    int input[] = {20, 500, 10, 5, 100, 1, 50};
    int output[] = {1, 5, 10, 20, 50, 100, 500};
    size_t n = sizeof input / sizeof input[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-1.svg)

**Could I pass the ordering check with the wrong numbers?**

An output can be in order and still omit an input or repeat another one. Match each occurrence once, then check neighbouring values separately.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int output[] = {1, 5, 10, 20, 50, 100, 500};` in `verify_order.c`.
3. Cross out each input once against the candidate output.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

All seven inputs have a match. The result is in increasing order.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 789](../../videos/scripts/meet-umicom/789-proof-size.md)

[Set up the program](00-practice.md) · [Next · Why start at the second element?](02-proof-absent.md)

<!-- The original description is retained with the earlier lesson below.

Show how two accepted lists can have the same size and different orders.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two different files pass the same check?

You ask for the morning register. Someone sends the afternoon file instead. You open it, count three requests and finish the check. How could you have missed the mix-up?

## 1. Put the two files side by side

1. Open `register.txt` and `later.txt` in the editor. Count the groups of three lines in each.
2. On paper write **I expect three requests**. Put a tick against every file that meets this condition.
3. Now look for Dana. Can you find that name in both files?
4. We will deliberately ask the program only about the count first.

![Both lists contain three requests. Dana appears only on the left.](../../assets/illustrations/visitor-verify/proof-size-start.png)

## 2. Save `proof-size.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-size FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const size_t expected = 3;
    printf("%s: %zu requests\n", argv[1], list.used);
    if (list.used != expected) {
        printf("FAIL: expected %zu\n", expected);
        return EXIT_FAILURE;
    }
    puts("PASS: count only");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-size.c register_file.c reference.c request.c copies.c answer.c -o proof-size.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-size.exe register.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-size.c register_file.c reference.c request.c copies.c answer.c -o proof-size && ./proof-size register.txt
```

Now replace `register.txt` in the run command with `later.txt`. Keep the executable and all source files as they are.

![The count check passes for both register.txt and later.txt.](../../assets/illustrations/visitor-verify/proof-size-result.png)

## 4. Read the result

The reader checks the format of the entries. Our program adds one question about how many were accepted. Neither check asked about Dana's reference. A pass has meaning only if you know the question.

## 5. Try one change

Save the first six lines of the morning file, with the line ending after 2, as a new practice file called `two.txt`. Run the program with that name. It should report two requests and a failed prediction of three.

[Previous](00-practice.md) · [Next](02-proof-absent.md) · [Course contents](index.md) · [Office conversation 789](../../videos/scripts/meet-umicom/789-proof-size.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Cross out each input once against the candidate output.
-->
