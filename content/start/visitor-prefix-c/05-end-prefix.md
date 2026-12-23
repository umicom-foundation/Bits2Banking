<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/05-end-prefix.md

PURPOSE:
Explain step 5 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What eliminates a smaller value?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A value below the key cannot be the answer. All earlier entries are also smaller.

~~~c
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-5.svg)

**What happens to a value strictly below the key?**

Its position cannot be the answer. Since the array is ordered, the earlier values can’t qualify either. Advance the lower bound past the position just examined.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (a[mid] < key) lo = mid + 1;` in `lower_bound.c`.
3. Compare 33 with 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The new lower bound is 1.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 649](../../videos/scripts/meet-umicom/649-end-prefix.md)

[Previous](04-first-prefix.md) · [Next · Can a position exist without a match?](06-prefix-tickets.md)

<!-- The original description is retained with the earlier lesson below.

Find the position just beyond the matching names by changing how equality moves the search.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do the suggestions stop?

We know where the group starts. If there are three names beginning with `Ali`, how can we count them without looking up every request again?

## 1. Put a second mark after the group

1. Leave a mark at position 1, just before Ali Hassan. Start this second search there.
2. Position 4 is Islam Ali. The beginning comes after Ali. Bring the end to 4.
3. Position 2 is Alina Noor. Her name starts with Ali. This time move past her.
4. Position 3 is Alison. Move past her as well. The two search positions have met at 4.

![Islam Ali limits the end to four. Alina Noor and Alison move the start of this second search up to four.](../../assets/illustrations/visitor-prefix/end-prefix-start.png)

## 2. Save `end-prefix.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"Adam", "Ali Hassan", "Alina Noor", "Alison",
                           "Islam Ali", "Sara", "Zain"};
    const char *text = "Ali";
    size_t width = strlen(text);
    size_t count = sizeof names / sizeof names[0];
    /* The previous exercise found 1 for this exact list and question. */
    const size_t first = 1;
    size_t lo = first, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        if (strncmp(names[mid], text, width) <= 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    printf("Stop before: %zu\n", lo);
    printf("Suggestions: %zu\n", lo - first);
    for (size_t i = first; i < lo; ++i) {
        puts(names[i]);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra end-prefix.c -o end-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\end-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra end-prefix.c -o end-prefix && ./end-prefix
```

Compare the three checks at the top with the three names printed at the bottom. Find the name that was checked but doesn't appear among the suggestions.

![PowerShell reports a stop at four and three suggestions, Ali Hassan, Alina Noor and Alison.](../../assets/illustrations/visitor-prefix/end-prefix-result.png)

## 4. Read the result

In the first search we used `< 0`. Here we use `<= 0`. The extra equals sign means we go right when the prefix matches. This finds the first position after the group, often called the **upper bound**.

This example deliberately carries over the answer 1. A different list or a new question can change it. We'll calculate both ends in the next program.

## 5. Try one change

Keep the same list and prefix. In a separate practice copy change `<= 0` to `< 0`. You should get an end of 1 and zero suggestions. Trace the repeated search for the left edge, then restore the original comparison.

[Previous](04-first-prefix.md) · [Next](06-prefix-tickets.md) · [Course contents](index.md) · [Office conversation 649](../../videos/scripts/meet-umicom/649-end-prefix.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare 33 with 72.
-->
