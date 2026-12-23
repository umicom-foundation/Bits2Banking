<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/03-print-count.md

PURPOSE:
Explain step 3 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why pass the name without parentheses?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Passing row supplies a function pointer. Parentheses with arguments would call the function immediately.

~~~c

static void visit(const int a[], size_t n, Printer print)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-3.svg)

**Would adding parentheses make the first call clearer?**

Parentheses would ask C to call the function there. We want to supply the function itself so the loop can call it later with the current position and score.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static void visit(const int a[], size_t n, Printer print)` in `visit_scores.c`.
3. Trace the first call from main into visit. Identify which function print designates.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

During this pass print refers to row.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 831](../../videos/scripts/meet-umicom/831-print-count.md)

[Previous](02-print-select.md) · [Next · Where is the callback invoked?](04-print-callback.md)

<!-- The original description is retained with the earlier lesson below.

Count how often a destination is called separately from the copies requested.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we send three jobs or one?

A visitor asks for three badges. The printer receives one job with three copies. If the program sends the same three-copy job three times, you could get nine badges.

## 1. Keep two counts

Make a mark each time someone hands you a slip. Separately, add the quantity written on that slip. With one slip marked three, you should have one mark and three badges.

![One submission of three makes three copies. Three submissions of three make nine.](../../assets/illustrations/visitor-printer/print-count-start.png)

## 2. Save `print-count.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

struct Counts {
    int jobs;
    int badges;
};

static void record(struct Counts *counts, int copies)
{
    ++counts->jobs;
    counts->badges += copies;
}

int main(void)
{
    struct Counts desk = {0};
    record(&desk, 3);
    printf("Jobs: %d\n", desk.jobs);
    printf("Badges: %d\n", desk.badges);
    if (desk.jobs != 1 || desk.badges != 3) {
        puts("FAIL: unexpected submission");
        return 1;
    }
    puts("PASS: one job for three badges");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-count.c -o print-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-count.c -o print-count && ./print-count
```

The destination now remembers what happened. It can tell us about the job even after the call returns.

![One job and three badges give a passing check.](../../assets/illustrations/visitor-printer/print-count-result.png)

## 4. Read the result

The braces in `desk = {0}` start both counts at zero. `&desk` supplies the address of that structure. The arrow in `counts->jobs` reaches the jobs field in the original structure. When the call returns, `main` can read the changed counts.

## 5. Try one change

In a copy put a second `record(&desk, 3);` just under the first. Keep both predictions. Rebuild and check for two jobs, six badges and a failure. How would the figures differ if you sent just one job requesting six?

[Previous](02-print-select.md) · [Next](04-print-callback.md) · [Course contents](index.md) · [Office conversation 831](../../videos/scripts/meet-umicom/831-print-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the first call from main into visit. Identify which function print designates.
-->
