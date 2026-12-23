<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/08-limits-sweep.md

PURPOSE:
Explain step 8 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why negate the last flag?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

An absent key should produce zero. Negating that result makes a correct absence contribute true to the combined check.

~~~c
    printf("First %d, last %d, absent %d\n", first, last, absent);
    return first && last && !absent ? 0 : 1;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-8.svg)

**If the search correctly reports a match, why could a check fail?**

We chose the last key because we expected it to be absent. The flag records what the search found. The exclamation mark turns that result into the condition expected by the test.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return first && last && !absent ? 0 : 1;` in `last_item.c`.
3. Restore the program. Try 10 in place of 33 in the final call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The absent flag becomes one. The process returns failure because 10 is present.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 804](../../videos/scripts/meet-umicom/804-limits-sweep.md)

[Previous](07-limits-named.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Use an explicit answer sheet to check the small permitted set and nearby refusals.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every permitted quantity

A visitor asks for three. You tested both ends of the range, but did you actually try three? The range is small enough to write the whole answer sheet.

## 1. Agree on the answers

1. Write one row for each permitted number from 1 to 5.
2. Add 0 and 6, which sit just outside. Include a negative number as well.
3. Use a separate line for each row so you can point to it when someone asks what was tested.
4. Keep these answers independent of the expression inside `accepts_total`.

![Five allowed quantities are checked alongside negative one, zero and six.](../../assets/illustrations/visitor-repair/limits-sweep-start.png)

## 2. Save `limits-sweep.c`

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
        {-1, 0},
        { 0, 0},
        { 1, 1},
        { 2, 1},
        { 3, 1},
        { 4, 1},
        { 5, 1},
        { 6, 0}
    };
    const size_t count = sizeof cases / sizeof cases[0];
    size_t failures = 0;
    for (size_t i = 0; i < count; ++i) {
        int n = cases[i].quantity;
        int actual = accepts_total(n);
        if (actual != cases[i].expected) {
            printf("FAIL for %d: expected %d, got %d\n",
                   n, cases[i].expected, actual);
            ++failures;
        }
    }
    printf("Checked: %zu\nFailures: %zu\n", count, failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra limits-sweep.c desk_limits.c -o limits-sweep.exe
$LASTEXITCODE
```

If the status is zero, enter `.\limits-sweep.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra limits-sweep.c desk_limits.c -o limits-sweep && ./limits-sweep
```

Check the first number as well as the second. If you see fewer than eight checks, compare the rows in your program with the answer sheet.

![The report shows that eight quantities were checked and none failed.](../../assets/illustrations/visitor-repair/limits-sweep-result.png)

## 4. Read the result

We tried every permitted quantity and three examples outside the range. That covers the entire short list of accepted numbers. We haven't tried every possible integer, and this function doesn't read text from the keyboard.

## 5. Try one change

In a separate practice copy of `desk_limits.c`, change the upper comparison back to `copies < 5`. Save it as `old_limits.c`. Compile this exercise again, substituting `old_limits.c` for `desk_limits.c` and using a different output name. Expect one failure for 5. Switch back to the corrected source and check all eight cases again.

[Previous](07-limits-named.md) · [Course contents](index.md) · [Office conversation 804](../../videos/scripts/meet-umicom/804-limits-sweep.md)

## Can the final number tell you what went wrong?

On a new sheet, draw two groups of badges. Put two in the first group and three in the second. You expect five. A program reports six.

- If it counted the second group twice, it calculated three plus three.
- If it counted both groups and then added one, it calculated two plus three plus one.

Both mistakes give six. Swap the groups on paper. The first calculation now gives four. The second still gives six. One carefully chosen example can help you tell two mistakes apart.

[Follow the calculation in GDB](../visitor-debug-c/index.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the program. Try 10 in place of 33 in the final call.
-->
