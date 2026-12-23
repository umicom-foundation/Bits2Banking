<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/06-limits-pairs.md

PURPOSE:
Explain step 6 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to say the key is absent?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A negative result requires exhausting the complete search range. A premature return inside the loop breaks that rule.

~~~c
    }
    return 0;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-6.svg)

**Could I put the return for a missing key inside the loop?**

One unequal element rules out just that position. The next one might match. Follow the closing brace to find the point where every available position has been considered.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return 0;` in `last_item.c`.
3. Trace the original search for 33. Count how many comparisons fail.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

All seven comparisons fail before the function returns zero.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 802](../../videos/scripts/meet-umicom/802-limits-pairs.md)

[Previous](05-limits-again.md) · [Next · What is the smallest useful boundary case?](07-limits-named.md)

<!-- The original description is retained with the earlier lesson below.

Store a complete test case as one structure so inserting a row keeps each prediction attached.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep each input beside its expected answer

You want to add a check for three badges. In the last program you had to find the same position in two arrays. What if you insert the quantity in one place and the answer in another?

## 1. Make one row for each question

1. Draw two columns headed **Quantity** and **Expect**.
2. Put 3 and 1 on the same line. That means “when I ask for three, expect yes”.
3. On the next line put 6 and 0. Move that whole line above the first. Neither prediction changes.
4. In C a `struct` groups the values on one line. An array holds as many rows as you write.

![A Case has a quantity and an expected answer. Each pair stays on one line.](../../assets/illustrations/visitor-repair/limits-pairs-start.png)

## 2. Save `limits-pairs.c`

Keep `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_limits.h"

struct Case {
    int quantity;
    int expected;
};

int main(void)
{
    const struct Case cases[] = {
        {3, 1},
        {6, 0}
    };
    const size_t count = sizeof cases / sizeof cases[0];
    size_t failures = 0;
    for (size_t i = 0; i < count; ++i) {
        const struct Case test = cases[i];
        int answer = accepts_total(test.quantity);
        printf("%d: expected %d, received %d\n",
               test.quantity, test.expected, answer);
        if (answer != test.expected) {
            ++failures;
        }
    }
    printf("Mismatches: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra limits-pairs.c desk_limits.c -o limits-pairs.exe
$LASTEXITCODE
```

If the status is zero, enter `.\limits-pairs.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra limits-pairs.c desk_limits.c -o limits-pairs && ./limits-pairs
```

Read each line as a short sentence. For three, we expected 1 and received 1. What do the two zeros on the next line mean?

![Three gives the expected one. Six gives the expected zero. There are no mismatches.](../../assets/illustrations/visitor-repair/limits-pairs-result.png)

## 4. Read the result

`test.quantity` and `test.expected` come from the same row. The loop counts rows in this array with `sizeof cases / sizeof cases[0]`. If you add another row here the count changes with it.

## 5. Try one change

Insert `{5, 1},` between the two rows. Rebuild and look for the line beginning `5:`. Move the entire row to the top, taking its comma with it. Which part of the output changes and which part stays the same?

[Previous](05-limits-again.md) · [Next](07-limits-named.md) · [Course contents](index.md) · [Office conversation 802](../../videos/scripts/meet-umicom/802-limits-pairs.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the original search for 33. Count how many comparisons fail.
-->
