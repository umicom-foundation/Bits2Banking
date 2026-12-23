<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/04-first-prefix.md

PURPOSE:
Explain step 4 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How far left do we go?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A second equal probe brings the boundary nearer the beginning.

~~~c
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-4.svg)

**What if the second comparison is equal too?**

Use the same rule again. Move the upper bound to the new middle. Each repetition shortens the interval and checks whether the group can begin further left.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t mid = lo + (hi - lo) / 2;` in `lower_bound.c`.
3. Use lo zero and hi two.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 1 is equal and hi becomes 1.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 648](../../videos/scripts/meet-umicom/648-first-prefix.md)

[Previous](03-scan-prefix.md) · [Next · What eliminates a smaller value?](05-end-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Trace the left edge of a group in an ordered list using a bounded comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first possible suggestion

We want all the names beginning with `Ali`. Opening the directory in the middle brings us to Alison. Is she the first?

## 1. Keep the earlier names in play

1. Start with positions 0 up to 7. Position 7 is the mark after the list.
2. The middle position is 3. Alison starts with Ali. Move the end mark to 3. We can still return 3 if nothing earlier fits.
3. The next middle is 1. Ali Hassan begins the same way. Move the end mark to 1.
4. Now look at Adam. Adam comes before Ali, so move the start past Adam. Both marks meet at 1.

![The search checks Alison at three, Ali Hassan at one and Adam at zero. The first possible match is at one.](../../assets/illustrations/visitor-prefix/first-prefix-start.png)

## 2. Save `first-prefix.c`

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
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        if (strncmp(names[mid], text, width) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    printf("First possible position: %zu\n", lo);
    if (lo < count && strncmp(names[lo], text, width) == 0) {
        printf("Starts here: %s\n", names[lo]);
    } else {
        puts("No suggestion.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra first-prefix.c -o first-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\first-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra first-prefix.c -o first-prefix && ./first-prefix
```

Run this with the seven names as printed. Take the positions in the order the program checked them. The last name it checked is different from the first name it suggests.

![The program compares indices three, one and zero. The final position is one and its name is Ali Hassan.](../../assets/illustrations/visitor-prefix/first-prefix-result.png)

## 4. Read the result

This is the [lower bound from the directory](../visitor-index-c/04-missing-place.md) with a shorter comparison. An entry that comes before the prefix can't be our first suggestion. Every other entry could mark the start of the group or the gap before it.

Only read `names[lo]` after confirming `lo < count`. The position after the last name is a perfectly reasonable answer to a search.

## 5. Try one change

Replace `"Ali"` with `"B"`. The position should be 4, just before Islam Ali. Why does the program still say there is no suggestion? Then try `"Zoe"`. Expect position 7 and no access to an eighth name.

[Previous](03-scan-prefix.md) · [Next](05-end-prefix.md) · [Course contents](index.md) · [Office conversation 648](../../videos/scripts/meet-umicom/648-first-prefix.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use lo zero and hi two.
-->
