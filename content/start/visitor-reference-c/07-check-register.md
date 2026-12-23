<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/07-check-register.md

PURPOSE:
Explain step 7 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when scores tie?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

If both tests fail the scores are equal. The saved indices then determine the order.

~~~c
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-7.svg)

**Will equal scores automatically stay in their original order?**

The library doesn’t promise that. When the scores are equal, compare the saved indices. Each comparison gives zero or one, so the difference supplies an explicit order for the tie.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return (a->index > b->index) - (a->index < b->index);` in `rank_scores.c`.
3. Change 73 to 72. Evaluate the final subtraction for indices 0 and 1.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Zero minus one is negative. The two 72s appear in original order.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 723](../../videos/scripts/meet-umicom/723-check-register.md)

[Previous](06-repeated-ref.md) · [Next · Can I recover the original sequence?](08-ask-reference.md)

<!-- The original description is retained with the earlier lesson below.

Compare the result of one lookup with a whole-register uniqueness check.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every reference before using the list

You can find Dana with no trouble. Does that tell you anything about the references on the two Sam Lee slips?

## 1. Prepare three small lists

1. Copy the three original requests.
2. Give two records the same reference in one trial.
3. In another trial, change one digit to the letter X. Leave Dana's own request alone in every copy.

![R-0780 occurs once on the list containing two copies of R-0137. A whole-list check catches the repeat.](../../assets/illustrations/visitor-reference/check-register-start.png)

## 2. Save `check-register.c`

Keep `reference.c` and `reference.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "reference.h"

int main(void)
{
    const struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    struct Register repeated = list;
    struct Register broken = list;
    memcpy(repeated.entries[0].reference, repeated.entries[2].reference,
           REFERENCE_SIZE);
    broken.entries[0].reference[2] = 'X';
    size_t row;
    if (locate_entry(&repeated, "R-0780", &row) == UNIQUE_ENTRY) {
        printf("Found Dana at row %zu.\n", row);
    }
    printf("Original: %s\n", distinct_references(&list) ? "ready" : "check");
    printf("Repeated: %s\n", distinct_references(&repeated) ? "ready" : "check");
    printf("Broken:   %s\n", distinct_references(&broken) ? "ready" : "check");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-register.c reference.c -o check-register.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-register.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-register.c reference.c -o check-register && ./check-register
```

Compare the first and third lines. Both describe the copy with the repeated reference.

![Dana is found on row one. The complete original passes. The repeated and malformed copies need checking.](../../assets/illustrations/visitor-reference/check-register-result.png)

## 4. Read the result

The outer loop in `distinct_references` chooses the next reference. The inner loop compares it with all earlier ones. For three entries, the comparisons are 1 with 0, then 2 with 0 and 2 with 1.

That approach is easy to trace for our desk of at most ten entries. This check covers references only. The reader still needs to check the names and quantities.

## 5. Try one change

In the trial called `broken`, use `'9'` in place of `'X'`. The new value `R-9042` follows the format and differs from the others. Expect `Broken:   ready`. The label is the name of the trial.

[Previous](06-repeated-ref.md) · [Next](08-ask-reference.md) · [Course contents](index.md) · [Office conversation 723](../../videos/scripts/meet-umicom/723-check-register.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change 73 to 72. Evaluate the final subtraction for indices 0 and 1.
-->
