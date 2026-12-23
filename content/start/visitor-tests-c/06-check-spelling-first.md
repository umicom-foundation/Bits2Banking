<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/06-check-spelling-first.md

PURPOSE:
Explain step 6 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check x after a rejected request?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

This function promises to leave the last result alone on failure. The previous call deliberately sets it to 72.

~~~c
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-6.svg)

**Why is the previous value part of this check?**

Look at the order of the calls. The one-element case leaves a known result in the output. The empty case should refuse the request without altering that result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int empty = !mean(a, 0, &x) && x == 72;` in `check_mean.c`.
3. Restore the divisor. Trace x through the final two calls.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

After averaging one value x is 72. The empty call preserves it.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 778](../../videos/scripts/meet-umicom/778-check-spelling-first.md)

[Previous](05-check-limits.md) · [Next · Can I see every failure in one run?](07-check-key.md)

<!-- The original description is retained with the earlier lesson below.

Check the decision when the name and quantity have both changed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which detail should we check first?

The slip beside you has Sam Lee's name on it. The list now says Sam Li. The requested total of five is already there. Would you tell Sam Lee the order was settled?

## 1. Change one detail between two calls

1. Start with `R-0137`, Sam Lee and 5 in the current list. Predict `NOTE_ALREADY_SET`.
2. Keep the same reference and quantity. Change the name on the list to Sam Li.
3. The rule at this desk is to check the name before accepting a matching total. Predict `NOTE_RENAMED`.
4. Save the two `note_check` files in [the practice folder](00-practice.md). Read the example below, then follow the first call into `check_note`.

![Both slips show five. The second spelling calls for a name check first.](../../assets/illustrations/visitor-tests/check-spelling-first-start.png)

## 2. Save `check-spelling-first.c`

Keep `note_check.c` and `note_check.h` plus `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` plus `register_copy.c` and `register_copy.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "note_check.h"

int main(void)
{
    const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct Register same = {
        .entries = {{"R-0137", {"Sam Lee", 5}}}, .used = 1
    };
    const struct Register different = {
        .entries = {{"R-0137", {"Sam Li", 5}}}, .used = 1
    };
    int failures = check_note("same name", &note, &same,
                              NOTE_ALREADY_SET, NULL);
    failures += check_note("different name", &note, &different,
                           NOTE_RENAMED, NULL);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-spelling-first.c note_check.c quantity_note.c reference.c register_copy.c -o check-spelling-first.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-spelling-first.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-spelling-first.c note_check.c quantity_note.c reference.c register_copy.c -o check-spelling-first && ./check-spelling-first
```

Compare the two labels with the two calls. `NULL` in the last position tells the helper to expect the earlier draft to survive.

![The first call recognises a repeat. The second call asks for a name check.](../../assets/illustrations/visitor-tests/check-spelling-first-result.png)

## 4. Read the result

`check_note` runs one check and returns 0 if all the comparisons agree. It returns 1 if it finds a disagreement. The second call adds its answer to the first. Even a single failure gives the program a failure status.

Look up `strcmp` in `quantity_note.c`. It comes before the comparison of the two quantities. That order is the rule you just checked.

## 5. Try one change

Change only Sam Li's quantity from 5 to 4. Would you check the name or the quantity first? Predict the result before rebuilding. The name still needs checking.

## Keep one detail different

![The reference stays R-0137. A change from Lee to Li matters even when both quantities are five.](../../assets/illustrations/visitor-tests/identity-first.png)

Trace a finger across each row. Which of the first three rows differs? The number and the quantity are the same. Only the spelling changes.

In a copy, temporarily set the second name to `"Sam Lee"`. Leave both amounts at five. Keep `NOTE_RENAMED` for one run and see which check objects. Both current entries now agree with the original name. You should receive `NOTE_ALREADY_SET` twice. Put the different spelling back and make sure you can still tell the cases apart.

[Previous](05-check-limits.md) · [Next](07-check-key.md) · [Course contents](index.md) · [Office conversation 778](../../videos/scripts/meet-umicom/778-check-spelling-first.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the divisor. Trace x through the final two calls.
-->
