<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/02-check-order.md

PURPOSE:
Explain step 2 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the upper bound seven?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The interval includes lo and excludes hi.

~~~c
    int key = 50;
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-2.svg)

**Isn’t the last index six?**

It is. The upper bound marks the first position outside the search. Subtract the lower bound from it and you get exactly how many positions remain.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t lo = 0, hi = sizeof a / sizeof a[0];` in `search_interval.c`.
3. Write down the initial legal indices.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

They run from zero to six.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 638](../../videos/scripts/meet-umicom/638-check-order.md)

[Previous](01-count-lookups.md) · [Next · Which value is checked first?](03-halve-list.md)

<!-- The original description is retained with the earlier lesson below.

Check adjacent names with the same comparison used by a search and report the first pair out of order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we trust the order of the names?

Suppose you open a directory in the middle and see Mona. Can you safely skip the earlier pages when you want Sara? Only if somebody has put the names in order.

## 1. Check one pair at a time

1. Read the names on the left of the picture from top to bottom. Find the first place where you would have to move back through the alphabet.
2. On the right there are two Saras together. Should the second one break the order?
3. In this example two identical names can sit together. We only object when the name on the left should come after the name on the right.

![The pair Sara then Mona is out of order. Two consecutive entries for Sara are allowed.](../../assets/illustrations/visitor-index/check-order-start.png)

## 2. Save `check-order.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static void check(const char *names[], size_t count)
{
    for (size_t i = 1; i < count; ++i) {
        if (strcmp(names[i - 1], names[i]) > 0) {
            printf("Check %s before %s.\n", names[i - 1], names[i]);
            return;
        }
    }
    puts("Names in order.");
}

int main(void)
{
    const char *file[] = {"Adam", "Sara", "Mona", "Sara"};
    const char *sorted[] = {"Adam", "Mona", "Sara", "Sara"};
    check(file, 4);
    check(sorted, 4);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-order.c -o check-order.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-order.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-order.c -o check-order && ./check-order
```

Read the first message alongside the left column. The second message is for the right column. Then find the comparison in `check`.

![The first list reports Sara before Mona. The second reports names in order.](../../assets/illustrations/visitor-index/check-order-result.png)

## 4. Read the result

The loop begins at 1 so that `i - 1` refers to a real entry. A positive result from `strcmp` means the earlier string belongs later. Zero allows a tie. Use the sign of the answer. The function doesn't promise a particular positive number.

`strcmp` compares bytes. For these consistently capitalised English names the order is familiar. Other writing systems and mixed capitals can need different rules.

## 5. Try one change

In the second list move Mona after the first Sara. Predict the first message for that list. Put Mona back, then call `check(sorted, 1)`. A list of one has no adjacent pair to reject.

[Previous](01-count-lookups.md) · [Next](03-halve-list.md) · [Course contents](index.md) · [Office conversation 638](../../videos/scripts/meet-umicom/638-check-order.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write down the initial legal indices.
-->
