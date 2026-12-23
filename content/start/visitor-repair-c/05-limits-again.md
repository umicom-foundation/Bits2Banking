<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/05-limits-again.md

PURPOSE:
Explain step 5 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes an early exit correct?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

One equal element proves membership. No later value can undo the match.

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-5.svg)

**Do I need to examine the remaining elements once I’ve found the key?**

This function answers a yes or no question. One matching element proves yes. Counting all matches would be a different task and would require looking further.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[i] == key) return 1;` in `last_item.c`.
3. Search for 500 instead of 20 in the first call. Count comparisons.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second comparison succeeds and returns one.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 801](../../videos/scripts/meet-umicom/801-limits-again.md)

[Previous](04-five-included.md) · [Next · When is it safe to say the key is absent?](06-limits-pairs.md)

<!-- The original description is retained with the earlier lesson below.

Check both ends of a range against one shared implementation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did fixing five change anything else?

“Five works now,” says Sammy. Islam has a different question. “What happens if I order six?”

## 1. Keep the rule in one file

1. Save `desk_limits.h` and `desk_limits.c` from [the practice page](00-practice.md#use-one-rule-for-the-rest-of-the-chapter). The header tells the compiler how to call `accepts_total`. The C file contains the rule we just corrected.
2. Keep the same files for the next four programs. You won't have to copy the rule into each one.
3. Put your finger on 1, the first number allowed. Check its neighbours 0 and 2. Repeat around 5 using 4 and 6.
4. Predict six answers before you run the program.

![At the lower end zero is refused, one and two are accepted. At the upper end four and five are accepted and six is refused.](../../assets/illustrations/visitor-repair/limits-again-start.png)

## 2. Save `limits-again.c`

Keep `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_limits.h"

int main(void)
{
    const int quantities[] = {0, 1, 2, 4, 5, 6};
    const int expected[] =   {0, 1, 1, 1, 1, 0};
    size_t failures = 0;
    for (size_t i = 0; i < sizeof quantities / sizeof quantities[0]; ++i) {
        int n = quantities[i];
        int actual = accepts_total(n);
        int ok = actual == expected[i];
        printf("%d  %s  %s\n", n, actual ? "accept" : "refuse",
               ok ? "PASS" : "FAIL");
        if (!ok) {
            ++failures;
        }
    }
    printf("Failures: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra limits-again.c desk_limits.c -o limits-again.exe
$LASTEXITCODE
```

If the status is zero, enter `.\limits-again.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra limits-again.c desk_limits.c -o limits-again && ./limits-again
```

Notice the two C file names in the compile command. The first file asks the questions. The second provides the function that answers them.

![All six predictions agree. The two outside values are refused.](../../assets/illustrations/visitor-repair/limits-again-result.png)

## 4. Read the result

We repeated other checks after changing the function. This is **regression testing**. It helps us catch a new problem in something that worked before.

The two arrays go together. `quantities[0]` is tested against `expected[0]`. Keeping the two rows aligned matters. A missing prediction would let the loop read past the second array.

## 5. Try one change

First make a copy of the test. In the copy replace the third quantity, 2, with 3. Keep its prediction at 1. Why should the same prediction work? Leave the number of entries in both arrays unchanged.

[Previous](04-five-included.md) · [Next](06-limits-pairs.md) · [Course contents](index.md) · [Office conversation 801](../../videos/scripts/meet-umicom/801-limits-again.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Search for 500 instead of 20 in the first call. Count comparisons.
-->
