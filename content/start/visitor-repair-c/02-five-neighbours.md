<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/02-five-neighbours.md

PURPOSE:
Explain step 2 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a passing first case hide a bug?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

An early match never exercises the end of the loop. A final match must reach the last index.

~~~c
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
    int absent = contains(a, n, 33);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-2.svg)

**How can the command still find the first number if I’ve broken the loop?**

The shorter loop still visits the start. Only a value that needs the omitted position exposes this mistake. Read all three results before deciding which condition needs repair.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int last = contains(a, n, 50);` in `last_item.c`.
3. Change the loop condition to i + 1 \< n. Run all three checks.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The last element is missed. The printed flags are 1, 0, 0.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 798](../../videos/scripts/meet-umicom/798-five-neighbours.md)

[Previous](01-five-refused.md) · [Next · Which iteration is missing?](03-trace-five.md)

<!-- The original description is retained with the earlier lesson below.

Locate a boundary mistake by checking the request just below and just above five.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Try the numbers on either side

Five failed. Does the program refuse every request? Try four and six before you change the rule.

## 1. Make three predictions

1. Four is inside the permitted range. Write `accept`.
2. Five is the last number on the notice. Write `accept` again.
3. Six is outside. Write `refuse`.
4. Keep these answers separate from the function. If you ask the function to supply both sides of the comparison, you will learn very little.

![We expect four and five to be accepted and six to be refused.](../../assets/illustrations/visitor-repair/five-neighbours-start.png)

## 2. Save `five-neighbours.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>

static int allowed(int copies)
{
    /* Deliberate fault for the exercise. The desk accepts five too. */
    return copies >= 1 && copies < 5;
}

static int check(int copies, int expected)
{
    int actual = allowed(copies);
    int failed = actual != expected;
    printf("%d  expected %d  got %d  %s\n",
           copies, expected, actual, failed ? "FAIL" : "PASS");
    return failed;
}

int main(void)
{
    int failures = check(4, 1);
    failures += check(5, 1);
    failures += check(6, 0);
    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra five-neighbours.c -o five-neighbours.exe
$LASTEXITCODE
```

If the status is zero, enter `.\five-neighbours.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra five-neighbours.c -o five-neighbours && ./five-neighbours
```

Read each line from left to right. Cover the last word and decide for yourself whether the two numbers after the quantity agree.

![Four passes. Five returns zero instead of one. Six passes because it is correctly refused.](../../assets/illustrations/visitor-repair/five-neighbours-result.png)

## 4. Read the result

`check` gives us 1 for a disagreement and 0 for an agreement. `+=` adds each result to the count we already have. The last successful check leaves the earlier failure visible.

Five is a **boundary**. It is the last value still permitted. When the two nearby answers are right, the comparison at the boundary is a good place to look.

## 5. Try one change

Before the summary, add `failures += check(1, 1);` and `failures += check(0, 0);` on separate lines. Save, rebuild and run. The two new lines should both say PASS. Which end of the range still needs attention?

[Previous](01-five-refused.md) · [Next](03-trace-five.md) · [Course contents](index.md) · [Office conversation 798](../../videos/scripts/meet-umicom/798-five-neighbours.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the loop condition to i + 1 \< n. Run all three checks.
-->
