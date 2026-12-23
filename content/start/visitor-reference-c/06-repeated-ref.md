<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/06-repeated-ref.md

PURPOSE:
Explain step 6 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a positive result mean?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A positive result places the first argument after the second. The library only needs the sign.

~~~c
    if (a->score < b->score) return -1;
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-6.svg)

**Do we need to return the difference between the scores?**

Only the sign of the comparison result matters. A positive result orders the first row after the second. Comparing the integers directly also avoids overflow from subtracting large scores.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a->score > b->score) return 1;` in `rank_scores.c`.
3. Reverse the two scores in the comparison by hand. Trace the first two if statements.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

72 follows 33. The second if returns 1.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 722](../../videos/scripts/meet-umicom/722-repeated-ref.md)

[Previous](05-find-after-move.md) · [Next · What happens when scores tie?](07-check-register.md)

<!-- The original description is retained with the earlier lesson below.

Withhold an answer when an exact reference occurs more than once.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop when two requests carry one reference

Two visitors can share a name. What would happen if the printer gave them the same reference as well?

## 1. Introduce a single mistake

1. Copy the original register.
2. Give the first order the reference on the last slip. Leave its one badge in place.
3. Read the two quantities. If the caller says `R-0137`, which one should you choose?

![The first list has two Sam Lees with different references. The second list uses R-0137 for both requests.](../../assets/illustrations/visitor-reference/repeated-ref-start.png)

## 2. Save `repeated-ref.c`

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
    struct Register trial = list;
    memcpy(trial.entries[0].reference, trial.entries[2].reference, REFERENCE_SIZE);
    size_t row = 99;
    enum Lookup result = locate_entry(&trial, "R-0137", &row);
    if (result != REPEATED_ENTRY || row != 99) {
        puts("Unexpected choice.");
        return 1;
    }
    puts("R-0137 appears twice.");
    puts("No order opened.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra repeated-ref.c reference.c -o repeated-ref.exe
$LASTEXITCODE
```

If the status is zero, enter `.\repeated-ref.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra repeated-ref.c reference.c -o repeated-ref && ./repeated-ref
```

There is no quantity in the answer. We've deliberately stopped before displaying either order.

![The program reports the repeated reference and does not open an order.](../../assets/illustrations/visitor-reference/repeated-ref-result.png)

## 4. Read the result

`memcpy` copies all seven bytes of the fixed reference field, including the end marker. The order and its quantity stay untouched. We used two separate arrays of the same size here.

Inside `locate_entry` the first match is only a possible answer. When a second match turns up, the function returns `REPEATED_ENTRY` without giving the caller a row.

## 5. Try one change

Try looking up `R-0780` on that same trial list. The current program should print `Unexpected choice.` It was written to expect a repeat. Dana's own reference still appears once. Next we'll check the whole list.

[Previous](05-find-after-move.md) · [Next](07-check-register.md) · [Course contents](index.md) · [Office conversation 722](../../videos/scripts/meet-umicom/722-repeated-ref.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Reverse the two scores in the comparison by hand. Trace the first two if statements.
-->
