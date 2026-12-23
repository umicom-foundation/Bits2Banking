<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/03-trace-five.md

PURPOSE:
Explain step 3 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which iteration is missing?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

With seven items the final position is six. Testing i + 1 \< n rejects that position.

~~~c
{
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-3.svg)

**Why does adding one make the loop stop a step earlier?**

On the last valid pass the index is one less than the length. Add one before comparing and those two numbers become equal. A strict less-than comparison now fails.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; i < n; ++i) {` in `last_item.c`.
3. Compare 6 + 1 \< 7 and 6 \< 7 on paper.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first expression is false. The original expression is true.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 799](../../videos/scripts/meet-umicom/799-trace-five.md)

[Previous](02-five-neighbours.md) · [Next · How do we see the search path?](04-five-included.md)

<!-- The original description is retained with the earlier lesson below.

Display both comparisons separately and locate the first false condition.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which comparison refused the request?

The line in `allowed` asks two questions. Does the visitor want at least one badge? Is the request below five? Let's read the answer to each question separately.

## 1. Trace the values

A **trace** is a record of what a program did as it ran. Here we'll use `printf` to produce one.

1. Copy the two comparisons onto paper. Read `>=` as “greater than or equal to” and `<` as “less than”.
2. Put 5 in place of `copies` in each comparison.
3. Read `5 < 5` aloud. Would you describe five as less than itself?

![The upper comparison checks strictly less than five.](../../assets/illustrations/visitor-repair/trace-five-start.png)

## 2. Save `trace-five.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const int copies = 5;
    int enough = copies >= 1;
    int below = copies < 5;
    int answer = enough && below;
    printf("%d >= 1 gives %d\n", copies, enough);
    printf("%d < 5 gives %d\n", copies, below);
    printf("Both true: %d\n", answer);
    return answer == 1 ? EXIT_SUCCESS : EXIT_FAILURE;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra trace-five.c -o trace-five.exe
$LASTEXITCODE
```

If the status is zero, enter `.\trace-five.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra trace-five.c -o trace-five && ./trace-five
```

Look for the first 0. Read the expression immediately to its left. That is the line to compare with the notice.

![Five is at least one but it is not less than five. The combined result is zero.](../../assets/illustrations/visitor-repair/trace-five-result.png)

## 4. Read the result

The operator `&&` means both conditions must be true. One false condition makes the answer false.

We've stored the two results separately so we can read both. In the original expression C can skip the second comparison when the first is false. These two comparisons only read a number, which makes it safe to examine them individually.

## 5. Try one change

In this trace change `copies` to 4, then rebuild and run. Expect 1 on all three lines. Put the 5 back. On paper write a comparison that would include five and still refuse six. Keep the lower comparison as it is.

[Previous](02-five-neighbours.md) · [Next](04-five-included.md) · [Course contents](index.md) · [Office conversation 799](../../videos/scripts/meet-umicom/799-trace-five.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare 6 + 1 \< 7 and 6 \< 7 on paper.
-->
