<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/02-print-select.md

PURPOSE:
Explain step 2 of Pass a printing function as an argument using visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we describe the callback?

**Pass a printing function as an argument** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Printer names a pointer to a function taking a size\_t and an int. It returns no value.

~~~c

typedef void (*Printer)(size_t, int);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/visit_scores/step-2.svg)

**How do I read those parentheses around the star and the name?**

The name stands for a pointer to a function. Read the parameter list on the right, then the return type on the left. Both printing functions must fit that description.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `typedef void (*Printer)(size_t, int);` in `visit_scores.c`.
3. Check both function definitions against that description.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both take an index followed by an integer and return void.

[Original output for comparison](../../assets/illustrations/c-workshop/visit_scores/output.svg) · [Video script 830](../../videos/scripts/meet-umicom/830-print-select.md)

[Previous](01-print-preview.md) · [Next · Why pass the name without parentheses?](03-print-count.md)

<!-- The original description is retained with the earlier lesson below.

Use a function pointer to choose between two views of a badge request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a function before you call it

A person checking a spelling needs the name. A colleague estimating the paper needed only wants the quantity. We can choose which view to use before we send the request.

## 1. Read the two function headings

Both functions return `void`. Both receive a name and a number. This lets us keep the address of either function in the same variable. In a function pointer declaration the parentheses around `*show` matter.

![Show points to a function taking a name and an integer and returning no value.](../../assets/illustrations/visitor-printer/print-select-start.png)

## 2. Save `print-select.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void full(const char *name, int copies)
{
    printf("%s needs %d\n", name, copies);
}

static void count_only(const char *name, int copies)
{
    /* The paper estimate deliberately leaves out the visitor's name. */
    (void)name;
    printf("Paper for %d badges\n", copies);
}

int main(void)
{
    void (*show)(const char *, int) = full;
    show("Sam Lee", 3);
    show = count_only;
    show("Sam Lee", 3);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra print-select.c -o print-select.exe
$LASTEXITCODE
```

If the status is zero, enter `.\print-select.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra print-select.c -o print-select && ./print-select
```

Read the two calls beginning with `show`. They look identical. Before you run the program, underline the most recent assignment to `show` above each call.

![Full shows the name and quantity. Count only shows the paper requirement.](../../assets/illustrations/visitor-printer/print-select-result.png)

## 4. Read the result

The assignment `show = count_only` chooses the second function. It does not call it. `show("Sam Lee", 3)` makes the call. The second function still has the same parameter types. It deliberately leaves the name out of the report.

## 5. Try one change

In a practice copy, start with `count_only` and then assign `full`. Predict the order of the messages. Leave the two calls themselves untouched. This time the name should appear only on the second line.

[Previous](01-print-preview.md) · [Next](03-print-count.md) · [Course contents](index.md) · [Office conversation 830](../../videos/scripts/meet-umicom/830-print-select.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Check both function definitions against that description.
-->
