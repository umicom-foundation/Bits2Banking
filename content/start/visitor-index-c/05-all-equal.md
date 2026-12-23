<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/05-all-equal.md

PURPOSE:
Explain step 5 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the other branch keep mid as a bound?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The upper bound is excluded from further inspection.

~~~c
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-5.svg)

**If I set the upper bound to the middle, will I inspect it again?**

The upper bound is excluded. Setting it to the middle removes the value we just examined while keeping the position immediately before it available.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else if (a[mid] > key) hi = mid;` in `search_interval.c`.
3. Compare 100 with 50 at index 5.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The only remaining candidate is index 4.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 641](../../videos/scripts/meet-umicom/641-all-equal.md)

[Previous](04-missing-place.md) · [Next · How do we finish on a match?](06-file-positions.md)

<!-- The original description is retained with the earlier lesson below.

Use the first possible match as the start of a run of equal names and stop before the next different name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many visitors are called Mona?

Two more visitors called Mona have arrived. If the computer finds the middle Mona and stops, whose request would we miss?

## 1. Find the first Mona

1. Read the names in the picture. The middle position is 3. It's a match. Keep that position as a possible answer by setting `hi` to 3.
2. The next middle position is 1. Alina belongs before Mona. Move `lo` to 2.
3. At position 2 we have Mona again. Bring `hi` down to 2. The two markers have met.
4. Starting at 2, read until the first different name. The matching positions are 2, 3 and 4.

![The first comparison meets Mona in the middle. Looking left finds the first Mona at two. The matching range ends just before Omar.](../../assets/illustrations/visitor-index/all-equal-start.png)

## 2. Save `all-equal.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"Adam", "Alina", "Mona", "Mona", "Mona", "Omar", "Sara"};
    const char *wanted = "Mona";
    size_t count = sizeof names / sizeof names[0];
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (strcmp(names[mid], wanted) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    size_t end = lo;
    while (end < count && strcmp(names[end], wanted) == 0) {
        printf("Index %zu: %s\n", end, names[end]);
        ++end;
    }
    printf("Matches: %zu\n", end - lo);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra all-equal.c -o all-equal.exe
$LASTEXITCODE
```

If the status is zero, enter `.\all-equal.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra all-equal.c -o all-equal && ./all-equal
```

Read each position in the terminal. Check that the first name after the group hasn't appeared. Look at the final count and work it out from the two boundaries.

![The terminal lists Mona at indices two, three and four with a final count of three.](../../assets/illustrations/visitor-index/all-equal-result.png)

## 4. Read the result

Five minus two gives three. That's the number of entries from position 2 up to, but excluding, position 5. If the first possible name differs, the loop never runs and the count is zero.

C's library function `bsearch` can find a matching element in sorted data. When several compare equal, the function doesn't promise which one it will return. Here we need the first so that we can list every request.

## 5. Try one change

Change `wanted` to `"Sara"` and run again. The end reaches the count. The left side of `&&` prevents another array read. Now ask for `"Zain"`. Expect only the line reporting zero matches.

[Previous](04-missing-place.md) · [Next](06-file-positions.md) · [Course contents](index.md) · [Office conversation 641](../../videos/scripts/meet-umicom/641-all-equal.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare 100 with 50 at index 5.
-->
