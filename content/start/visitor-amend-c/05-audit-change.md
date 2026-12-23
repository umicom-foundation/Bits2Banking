<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/05-audit-change.md

PURPOSE:
Explain step 5 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which score changes first?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The assignment reads the second score before writing to the first cell. No instruction has yet changed the second cell.

~~~c

    *first = copy.value[1];
    copy.value[1] = original.value[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-5.svg)

**Have the two numbers changed places yet?**

Stop immediately after this assignment. Read both of the first two cells in the copy. One write has taken place. We still need the old first value to complete the exchange.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `*first = copy.value[1];` in `copy_array.c`.
3. Pause after the pointer assignment. Write the three values that would be visible in copy at that instant.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The intermediate state is 73, 73, 33. The original still holds 72, 73, 33.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 705](../../videos/scripts/meet-umicom/705-audit-change.md)

[Previous](04-propose-count.md) · [Next · Where can I recover the old first value?](06-read-proposal.md)

<!-- The original description is retained with the earlier lesson below.

Detect incorrect saved values, altered names and a missing request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the other five requests as well

The caller confirms four copies. The fifth ticket shows four. There's still a question to answer. Are all the other requests exactly as we received them?

## 1. Prepare four drafts

1. Start with a correct change.
2. On the next copy, change the other Sam Lee as well.
3. On a fresh copy change a name. On another leave out the last row.
4. Predict which draft should be accepted.

![Check the count first, then compare names and check each expected quantity.](../../assets/illustrations/visitor-amend/audit-change-start.png)

## 2. Save `audit-change.c`

Keep `order_change.c` and `order_change.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "order_change.h"

static void report(const char *label, const struct Desk *desk,
                   struct Change edit, const struct Desk *copy)
{
    printf("%s: %s\n", label,
           matches_change(desk, edit, copy) ? "agrees" : "check again");
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    struct Change edit = {.row = 4, .copies = 4};
    struct Desk correct;
    if (propose_copies(&desk, edit, &correct) != PROPOSED) {
        return 1;
    }
    report("One change", &desk, edit, &correct);
    struct Desk trial = correct;
    trial.rows[1].copies = 2;
    report("Two changes", &desk, edit, &trial);
    trial = correct;
    trial.rows[0].name[0] = 'Z';
    report("Changed name", &desk, edit, &trial);
    trial = correct;
    --trial.used;
    report("Missing row", &desk, edit, &trial);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra audit-change.c order_change.c -o audit-change.exe
$LASTEXITCODE
```

If the status is zero, enter `.\audit-change.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra audit-change.c order_change.c -o audit-change && ./audit-change
```

Read each line. If you see four warnings, check how the first draft was prepared.

![Only the copy with the requested single change agrees. The other three need checking.](../../assets/illustrations/visitor-amend/audit-change-result.png)

## 4. Read the result

`matches_change` uses the new number only for the chosen row. Every other number comes from the original. It compares all the names in their original positions as well.

`trial = correct` gives us a clean starting point for each attempt. Without that line, the changed quantity from the previous experiment could hide a mistake in the name comparison.

## 5. Try one change

In the second attempt, replace `trial.rows[1].copies = 2;` with `trial.rows[4].copies = 3;`. That puts the original value back. The copy should still fail because the requested change is missing.

[Previous](04-propose-count.md) · [Next](06-read-proposal.md) · [Course contents](index.md) · [Office conversation 705](../../videos/scripts/meet-umicom/705-audit-change.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pause after the pointer assignment. Write the three values that would be visible in copy at that instant.
-->
