<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/02-page-count.md

PURPOSE:
Explain step 2 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the function modify the array?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The parameter permits reading elements but not assigning through this pointer.

~~~c

static void show(const int a[], size_t n, size_t start, size_t width)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-2.svg)

**What does const protect in this declaration?**

Look at the type of an element as seen through this parameter. The function can read those integers. An attempt to assign to one through this parameter would require a diagnostic.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static void show(const int a[], size_t n, size_t start, size_t width)` in `array_slice.c`.
3. Call the same function twice.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The two groups are identical.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 654](../../videos/scripts/meet-umicom/654-page-count.md)

[Previous](01-two-rows.md) · [Next · What if the first position is past the end?](03-next-position.md)

<!-- The original description is retained with the earlier lesson below.

Use the quotient and the remainder to count full pages and a possible short one.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many pages do we need?

The screen says “Page 1 of 2”. You press Next and find two more names. What happened to Amir, the fifth person?

## 1. Count pairs before you divide

1. Make two groups of two from five names. That uses four names.
2. Put Amir on his own line below. He still needs a page.
3. In C, dividing the whole number 5 by 2 gives 2. The remainder is 1.
4. Repeat with four names. The calculation now has no remainder. You can stop at two pages.

![Four names fill two pages. Five names leave Amir waiting for a third page.](../../assets/illustrations/visitor-pages/page-count-start.png)

## 2. Save `page-count.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void count_pages(size_t total, size_t width)
{
    if (width == 0) {
        puts("Choose a positive page size.");
        return;
    }
    size_t full = total / width;
    size_t spare = total % width;
    size_t pages = full + (spare != 0);
    printf("%zu names, %zu per page: %zu pages\n", total, width, pages);
}

int main(void)
{
    count_pages(0, 2);
    count_pages(4, 2);
    count_pages(5, 2);
    count_pages(5, 3);
    count_pages(5, 0);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra page-count.c -o page-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\page-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra page-count.c -o page-count && ./page-count
```

Compare the two lines for five names. When you allow three per page, the last page holds two people. Does that mean two extra pages?

![The page counts are zero, two, three and two. A page size of zero produces an instruction.](../../assets/illustrations/visitor-pages/page-count-result.png)

## 4. Read the result

In a C expression, `spare != 0` produces 1 when true and 0 when false. We add that answer to the number of complete pages. This works even when the last page contains more than one visitor.

A page size of zero is a different problem from a list of zero names. You can divide zero by two. You can't divide five by zero.

## 5. Try one change

Add `count_pages(7, 5);`. Work out the full page and the remainder separately. Expect two pages. Then try ten names at five per page. The total is still two pages for a different reason.

[Previous](01-two-rows.md) · [Next](03-next-position.md) · [Course contents](index.md) · [Office conversation 654](../../videos/scripts/meet-umicom/654-page-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Call the same function twice.
-->
