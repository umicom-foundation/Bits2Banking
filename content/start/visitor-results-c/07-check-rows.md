<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/07-check-rows.md

PURPOSE:
Explain step 7 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I locate the final occurrence?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The second search uses exactly the character already found. That earlier success guarantees a last occurrence in the unchanged text.

~~~c
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
    printf("Last index: %td\n", last - text);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-7.svg)

**Do both searches have to use the same letter?**

For this comparison, yes. The successful first search then guarantees that a last occurrence exists too. If you change just one search, that guarantee disappears.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char *last = strrchr(text, 'o');` in `text_positions.c`.
3. Change both searches to the letter l. Mark the first and last occurrence, including the one in world.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first index becomes 2 and the last 10. Keep the two search arguments identical.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 619](../../videos/scripts/meet-umicom/619-check-rows.md)

[Previous](06-order-results.md) · [Next · Does a distance of zero mean failure?](08-open-result.md)

<!-- The original description is retained with the earlier lesson below.

Verify both the selected position and the refusal of invalid choices before using a live list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the first, last and missing choices

If you check only the second result in a list of three, you can miss a mistake at either end. Let's write down what the program must do when the number is too small, exactly right or too large.

## 1. Put a marker in the output

Imagine a result card labelled `99`. We give that number to the function before each check. A successful lookup must replace it. A refused choice must leave it alone.

1. Start with the positions `0` and `2`. These point to tickets 1 and 3.
2. Check both ends, rows 1 and 2.
3. Try row 0 and row 3. Neither exists in these results.
4. Then make the original list shorter, leaving the old positions behind on purpose. Can we still safely open ticket 3?

![For two results the choices 0 and 3 must be refused. Rows 1 and 2 point to indexes 0 and 2.](../../assets/illustrations/visitor-results/check-rows-start.png)

## 2. Save `check-rows.c`

Keep `results.c` and `results.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "results.h"

static int check(const struct Desk *desk, const struct Results *view,
                 size_t row, int allowed, size_t expected)
{
    size_t original = 99;
    int ok = original_index(desk, view, row, &original);
    if (ok != allowed || original != expected) {
        printf("Check row %zu, got %d and %zu\n", row, ok, original);
        return 0;
    }
    return 1;
}

int main(void)
{
    struct Desk desk = {
        .rows = {{"Alex", 1}, {"Sara", 1}, {"Alex", 2}},
        .used = 3
    };
    struct Results view = {0};
    collect(&desk, "Alex", &view);
    int passed = check(&desk, &view, 0, 0, 99);
    passed += check(&desk, &view, 1, 1, 0);
    passed += check(&desk, &view, 2, 1, 2);
    passed += check(&desk, &view, 3, 0, 99);

    /* Simulate a shorter desk to exercise the second bounds check. */
    desk.used = 2;
    passed += check(&desk, &view, 2, 0, 99);
    collect(&desk, "Noor", &view);
    passed += check(&desk, &view, 1, 0, 99);
    printf("%d of 6 checks agree.\n", passed);
    return passed == 6 ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-rows.c results.c match.c -o check-rows.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-rows.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-rows.c results.c match.c -o check-rows && ./check-rows
```

The program supplies the six choices itself. Look for an explanation before the summary if a result differs.

![The expected summary says 6 of 6 checks agree.](../../assets/illustrations/visitor-results/check-rows-result.png)

## 4. Read the result

The fifth check catches a stored index that's too large for the shortened desk. The sixth tries to open a row after a search has returned nothing.

Checking bounds alone can't spot a different name inserted at an existing position. If you reload or edit a list, rebuild the search and ask for a new selection.

## 5. Try one change

In the second successful check, change the expected index from `2` to `1`. Expect the message `Check row 2, got 1 and 2`. Read those numbers as “allowed, original index”. Restore the original expectation after the exercise.

## Why does the check begin with 99?

Look at the first two calls to `check`. In one call the result should remain untouched. In the other call the right answer really is zero. Starting both at zero could hide a mistake.

![Each call starts with 99. The first displayed row returns original index zero. A refused row leaves 99 alone.](../../assets/illustrations/visitor-results/index-sentinel.png)

1. Draw two columns headed “Allowed?” and “Original position”.
2. For row 0 write `0` and `99`. The program refuses the choice and leaves the position alone.
3. For row 1 start again with 99. This time write `1` and `0`. The first visitor is at position zero.
4. Find the comparison with `expected`. It catches a function that reports success but forgets to write the position.

The 99 is a marker for this small check. It isn't a ticket and must never be used to read the array.

[Previous](06-order-results.md) · [Next](08-open-result.md) · [Course contents](index.md) · [Office conversation 619](../../videos/scripts/meet-umicom/619-check-rows.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change both searches to the letter l. Mark the first and last occurrence, including the one in world.
-->
