<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/20-mean-status.md

PURPOSE:
Choose a named state and use switch to keep division in the nonempty case.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should happen when the count is zero?

**Defined data types, typedef, enums and structures** · Step 4 of 8 · [Video script 904](../../videos/scripts/meet-umicom/904-mean-status.md)

A mean of zero tells us something about the scores. An empty set tells us that we have no scores to average. If both cases print `0.00`, how would you know which one occurred?

## 1. Decide when division is allowed

We’ll use two named states. `MEAN_EMPTY` means the count is zero. `MEAN_READY` means we have at least one score. The variable `status` can tell the display code which action to take.

![Zero scores take the MEAN_EMPTY branch. Three scores take the MEAN_READY branch.](../../assets/illustrations/c-defined-types/mean-status-step.svg)

Here `size_t` is the unsigned type used for a count. The first call passes a count of zero. In the second call we have all three scores.

## 2. Put the calculation in the right branch

Create `mean_status.c` in your [practice folder](17-score-types.md).

[Open mean_status.c](../../labs/native/score-types/mean_status.c)

```c
#include <stdio.h>

enum mean_status { MEAN_EMPTY, MEAN_READY };

static void show_mean(double sum, size_t count)
{
    enum mean_status status = MEAN_EMPTY;
    if (count > 0) {
        status = MEAN_READY;
    }

    switch (status) {
    case MEAN_EMPTY:
        puts("No scores");
        break;
    case MEAN_READY:
        printf("Mean = %.2f\n", sum / count);
        break;
    }
}

int main(void)
{
    show_mean(0.0, 0);
    show_mean(72.0 + 73.0 + 33.0, 3);
    return 0;
}
```

The `switch` evaluates `status` and starts at the matching `case`. Follow `MEAN_EMPTY` with your finger. It prints a message and reaches `break`, which leaves the switch. That path never evaluates `sum / count`.

The other path can divide because the test above the switch found a positive count. `sum` is a `double`, so this is the same floating-point division as in [the first step](17-score-types.md).

## 3. Run both calls

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra mean_status.c -o mean_status.exe
.\mean_status.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra mean_status.c -o mean_status
./mean_status
```

![An empty input produces No scores. The three original scores produce Mean = 59.33.](../../assets/illustrations/c-defined-types/mean-status-result.svg)

| Call | State chosen | What you should see |
| --- | --- | --- |
| `show_mean(0.0, 0)` | `MEAN_EMPTY` | `No scores` |
| `show_mean(72.0 + 73.0 + 33.0, 3)` | `MEAN_READY` | `Mean = 59.33` |

If you get a warning about falling through to the next case, inspect both `break` statements before running. A missing first `break` could let the empty case reach a division by zero.

## 4. Check a real zero

Add `show_mean(0.0, 1);` immediately after the first call inside `main`. You’re now asking for the mean of one score whose value is zero. Save, compile and run again.

```text
No scores
Mean = 0.00
Mean = 59.33
```

The two calls have the same sum and different counts. That’s why the decision uses the count. In the next lesson you’ll keep the two numbers together in one variable.

[Previous](19-score-index.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](21-fraction.md)
