<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/01-count-lookups.md

PURPOSE:
Explain step 1 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why must the values be ordered?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Discarding half relies on knowing which side contains larger values.

~~~c
{
    int a[] = {1, 5, 10, 20, 50, 100, 500};
    int key = 50;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-1.svg)

**Why can’t I do this with the unsorted list?**

A single comparison lets us discard several positions only because we know the order. If a smaller number could be anywhere, crossing out one side could lose the key.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int a[] = {1, 5, 10, 20, 50, 100, 500};` in `search_interval.c`.
3. Check each adjacent pair.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The seven values increase from left to right.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 637](../../videos/scripts/meet-umicom/637-count-lookups.md)

[Set up the program](00-practice.md) · [Next · Why is the upper bound seven?](02-check-order.md)

<!-- The original description is retained with the earlier lesson below.

Count the comparisons in an exact search and see how the position of a name affects the work.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many names did we check?

You know the full name on a badge. How long do you have to look before you find the right request?

Start with seven first names. A **linear search** starts at one end and checks the names in turn. It can stop as soon as it finds the first exact match.

## 1. Follow the comparisons

1. Cover the names after Adam in the picture. If the visitor is Adam, how many names do you have to uncover?
2. Start again for Islam. Count Adam as the first comparison, even though he isn't the person you want.
3. Look for Sara. Her position in C is 6. Work out how many names you read to get there.
4. Predict what happens for Noor. This program checks for equality. It doesn't use the alphabetical order.

![Adam takes one comparison. Islam takes three. Sara takes seven.](../../assets/illustrations/visitor-index/count-lookups-start.png)

## 2. Save `count-lookups.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static void find(const char *names[], size_t count, const char *wanted)
{
    size_t checked = 0;
    for (size_t i = 0; i < count; ++i) {
        ++checked;
        if (strcmp(names[i], wanted) == 0) {
            printf("%s: index %zu, checked %zu\n", wanted, i, checked);
            return;
        }
    }
    printf("%s: missing, checked %zu\n", wanted, checked);
}

int main(void)
{
    const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    find(names, count, "Adam");
    find(names, count, "Islam");
    find(names, count, "Sara");
    find(names, count, "Noor");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra count-lookups.c -o count-lookups.exe
$LASTEXITCODE
```

If the status is zero, enter `.\count-lookups.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra count-lookups.c -o count-lookups && ./count-lookups
```

The questions are already in `main`. You don't need to type any names. Compare the numbers after `checked` with your predictions.

![PowerShell shows one comparison for Adam, three for Islam, seven for Sara and seven for the absent Noor.](../../assets/illustrations/visitor-index/count-lookups-result.png)

## 4. Read the result

`strcmp` returns zero when two C strings are equal. We count each call once, regardless of how many letters it examines. Moving the counter below the successful `return` would forget to count the comparison that actually found the answer.

The last two questions took the same number of comparisons. One succeeded and the other failed. A count alone can't tell us which happened.

## 5. Try one change

Swap Adam and Sara in the initial list. Run the four questions again. Which answers change? This search works with either order. The next one will need a promise about the order.

[Previous](00-practice.md) · [Next](02-check-order.md) · [Course contents](index.md) · [Office conversation 637](../../videos/scripts/meet-umicom/637-count-lookups.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Check each adjacent pair.
-->
