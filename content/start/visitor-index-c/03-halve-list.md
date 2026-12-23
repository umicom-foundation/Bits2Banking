<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/03-halve-list.md

PURPOSE:
Explain step 3 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which value is checked first?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Half the interval width gives an offset from lo.

~~~c
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-3.svg)

**Which part of the expression measures the distance?**

Subtract the lower bound from the upper one. Integer division halves that distance and drops the fraction. Add the result to the lower bound to land inside the current interval.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t mid = lo + (hi - lo) / 2;` in `search_interval.c`.
3. Calculate the first middle index.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 3 contains 20.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 639](../../videos/scripts/meet-umicom/639-halve-list.md)

[Previous](02-check-order.md) · [Next · Why add one to the midpoint?](04-missing-place.md)

<!-- The original description is retained with the earlier lesson below.

Trace a binary search with an included starting position and an excluded ending position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find Sara by checking the middle name

This time you can rely on the order. The list starts at index 0 and ends at index 6. Put a pencil just after the last name. Write 7 by the pencil.

## 1. Decide which names are still possible

1. Let `lo` be the first position you can still use. Let `hi` be the first position beyond that group. At the start they are 0 and 7.
2. Half of seven using integer division is three. Read index 3. It's Mona.
3. Sara comes after Mona. Skip Mona and everything before her. Move `lo` to 4. Keep `hi` at 7.
4. Three names remain. Start at 4 and move one place to 5. Omar comes before Sara too. Which name is left?

![The first middle name is Mona. The second is Omar. The final candidate is Sara at index six.](../../assets/illustrations/visitor-index/halve-list-start.png)

## 2. Save `halve-list.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    const char *wanted = "Sara";
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        int order = strcmp(names[mid], wanted);
        if (order == 0) {
            printf("Found at index %zu.\n", mid);
            return 0;
        }
        if (order < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    puts("Name missing.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra halve-list.c -o halve-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\halve-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra halve-list.c -o halve-list && ./halve-list
```

Compare the three names printed in the terminal with the dark cells in the picture. Try `Adam` too. His search goes in the opposite direction.

![The terminal checks indices three, five and six and reports a match at six.](../../assets/illustrations/visitor-index/halve-list-result.png)

## 4. Read the result

This is **binary search**. A comparison tells us which side can still contain the answer. When the middle name is too late, `hi = mid` leaves that name out because `hi` is excluded. We never need to subtract one from index zero.

We calculate the width first. Adding half that width to `lo` avoids adding two potentially large positions together. While `lo < hi`, the middle is always a position we can read.

## 5. Try one change

Choose `Mona`. How many comparisons does she take? Then compare the cost of looking for Adam with the first lesson. One search strategy doesn't win on every question.

[Previous](02-check-order.md) · [Next](04-missing-place.md) · [Course contents](index.md) · [Office conversation 639](../../videos/scripts/meet-umicom/639-halve-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Calculate the first middle index.
-->
