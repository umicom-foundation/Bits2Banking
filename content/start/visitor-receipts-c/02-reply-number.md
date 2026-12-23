<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/02-reply-number.md

PURPOSE:
Explain step 2 of Stop a traversal when a callback reports a match using stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which score satisfies equality?

**Stop a traversal when a callback reports a match** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The double equals sign compares the two integers. It leaves them unchanged.

~~~c
{
    return value == key;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/stop_visit/step-2.svg)

**Does the predicate return the position of the score?**

The comparison returns a truth value. The surrounding loop owns the position. Read the return inside that loop to see how a true answer becomes an index.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return value == key;` in `stop_visit.c`.
3. Trace the comparisons for the key 73 in the order the loop sees them.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

72 differs. The second score is equal.

[Original output for comparison](../../assets/illustrations/c-workshop/stop_visit/output.svg) · [Video script 838](../../videos/scripts/meet-umicom/838-reply-number.md)

[Previous](01-reply-silence.md) · [Next · Does the boundary count?](03-reply-lookup.md)

<!-- The original description is retained with the earlier lesson below.

Separate the identity of a request from the name and quantity it contains.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two identical slips be different orders?

Dana orders two badges for a morning visit and two more for an afternoon visit. The name and quantity are identical. We need a way to distinguish a second order from a repeat of the first.

## 1. Put a number on each slip

Write 41 on the morning slip and 42 on the afternoon slip. Make a photocopy of the first slip on paper by writing the same details, including 41. Which two slips describe the same request?

![Order 41 is for two badges. A copy keeps 41. A new afternoon order has number 42.](../../assets/illustrations/visitor-receipts/reply-number-start.png)

## 2. Save `reply-number.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

struct Slip {
    unsigned number;
    const char *name;
    int copies;
};

static void compare(struct Slip a, struct Slip b)
{
    int same_details = strcmp(a.name, b.name) == 0 && a.copies == b.copies;
    printf("%u and %u: same details %d, same number %d\n",
           a.number, b.number, same_details, a.number == b.number);
}

int main(void)
{
    struct Slip morning = {41, "Dana", 2};
    struct Slip again = morning;
    struct Slip afternoon = {42, "Dana", 2};
    compare(morning, again);
    compare(morning, afternoon);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reply-number.c -o reply-number.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reply-number.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reply-number.c -o reply-number && ./reply-number
```

The format `%u` prints the unsigned number on a slip. Read each comparison as two separate yes or no answers.

![The first pair matches in both details and number. The second has the same details but different numbers.](../../assets/illustrations/visitor-receipts/reply-number-result.png)

## 4. Read the result

A name identifies a person poorly when two people share it. Even a name and a quantity together cannot tell you whether this was a new request. The number belongs to the order. We expect the caller to reserve a different number for a new order.

## 5. Try one change

In a copy, set `again.copies = 3;` immediately after making the copy. Read the first comparison. The same number now carries different details. Do you have enough evidence to change the original order? Keep that question for the next two exercises.

[Previous](01-reply-silence.md) · [Next](03-reply-lookup.md) · [Course contents](index.md) · [Office conversation 838](../../videos/scripts/meet-umicom/838-reply-number.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the comparisons for the key 73 in the order the loop sees them.
-->
