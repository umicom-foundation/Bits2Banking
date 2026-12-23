<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/07-account-for-all.md

PURPOSE:
Explain step 7 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What proves that the two inputs match?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The scan found no mismatch and both lengths are equal. Every position was compared.

~~~c
    else
        puts("Equal");
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-7.svg)

**What has to be true before that final message appears?**

We didn’t find a differing pair while both rows had elements. We also failed to find a difference in length. Together those two facts cover every position.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `puts("Equal");` in `compare_arrays.c`.
3. Use the original a for both arguments and pass m both times.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program prints Equal.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 739](../../videos/scripts/meet-umicom/739-account-for-all.md)

[Previous](06-only-after.md) · [Next · Can the difference be at the last element?](08-request-report.md)

<!-- The original description is retained with the earlier lesson below.

Count matched, earlier-only and later-only references while distinguishing changed from unchanged requests.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that the totals account for both lists

You have three entries before and three after. Two references appear in both files. How many different requests have you seen?

## 1. Count the slips once

Lay out three slips from the morning. Put the later slips on top of the ones with the same number. There should be two pairs and two singles. Count the piles.

![Two pairs share references. Dana and Nura each have a separate pile.](../../assets/illustrations/visitor-compare/account-for-all-start.png)

## 2. Save `account-for-all.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t matched = 0, changed = 0, earlier = 0, later = 0;
    for (size_t i = 0; i < pair.before.used; ++i) {
        size_t row;
        enum Comparison c = compare_entry(&pair.before.entries[i],
                                          &pair.after, &row);
        if (c == CANNOT_COMPARE) {
            return 1;
        }
        if (c == NO_COUNTERPART) {
            ++earlier;
        } else {
            ++matched;
            if (c != SAME_ORDER) {
                ++changed;
            }
        }
    }
    for (size_t i = 0; i < pair.after.used; ++i) {
        size_t row;
        const char *key = pair.after.entries[i].reference;
        enum Lookup c = locate_entry(&pair.before, key, &row);
        if (c == NO_ENTRY) {
            ++later;
        } else if (c != UNIQUE_ENTRY) {
            return 1;
        }
    }
    if (matched + earlier != pair.before.used ||
        matched + later != pair.after.used) {
        puts("Check the counts.");
        return 1;
    }
    printf("Matched: %zu, changed: %zu\n", matched, changed);
    printf("Only before: %zu, only after: %zu\n", earlier, later);
    printf("Different references: %zu\n", matched + earlier + later);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra account-for-all.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o account-for-all.exe
$LASTEXITCODE
```

If the status is zero, enter `.\account-for-all.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra account-for-all.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o account-for-all && ./account-for-all
```

Check the first total against the pairs of slips. Which two fields changed on the two different requests?

![Two matched requests changed. One appears only before and one only after, giving four different references.](../../assets/illustrations/visitor-compare/account-for-all-result.png)

## 4. Read the result

Two pairs plus the earlier single give three morning requests. Two pairs plus the later single give three later requests. Count the two pairs once, then add both singles to get four different references.

Both matched requests changed. One name changed and one quantity changed. We don't add the changes to the four piles.

## 5. Try one change

Restore the spelling Sam Lee for `R-0042` in `later.txt` and save. Only the changed count should fall, from two to one. Restore Sam Li for the report.

[Previous](06-only-after.md) · [Next](08-request-report.md) · [Course contents](index.md) · [Office conversation 739](../../videos/scripts/meet-umicom/739-account-for-all.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use the original a for both arguments and pass m both times.
-->
