<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/03-next-position.md

PURPOSE:
Explain step 3 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the first position is past the end?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The guard runs before the subtraction.

~~~c
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-3.svg)

**Why reject a start equal to the length?**

Count from zero. The final element comes one position before the length. Starting at the length would leave no first element to display.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (start >= n || width == 0) return;` in `array_slice.c`.
3. Use start 7 and width 3.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Nothing prints.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 655](../../videos/scripts/meet-umicom/655-next-position.md)

[Previous](02-page-count.md) · [Next · Can a slice contain no items?](04-previous-position.md)

<!-- The original description is retained with the earlier lesson below.

Advance by the number of rows just displayed and recognise when the last page has been reached.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Move forward without skipping a visitor

A visitor points at the last line on page one. You press Next. There it is again. This can happen when we start the next page on the last person we just read.

## 1. Keep two different numbers

1. Write `0` for the start of page one.
2. Read two names at positions 0 and 1. Which position haven't you read yet?
3. Begin page two at 2. Leave its last name at 3.
4. Begin the short final page at 4. The next unused position is 5, just beyond the list.

![A page ending at index one is followed by index two. Starting again at one repeats a visitor.](../../assets/illustrations/visitor-pages/next-position-start.png)

## 2. Save `next-position.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    size_t total = 5;
    size_t start = 0;
    while (start < total) {
        size_t left = total - start;
        size_t shown = left < 2 ? left : 2;
        printf("Start %zu, show %zu\n", start, shown);
        start += shown;
    }
    printf("Reached %zu. Stop.\n", start);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra next-position.c -o next-position.exe
$LASTEXITCODE
```

If the status is zero, enter `.\next-position.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra next-position.c -o next-position && ./next-position
```

Trace the value of `start` after each addition. When the loop finishes, compare the total number of rows shown with the final position.

![The three pages show two rows, two rows and one row. The loop stops at five.](../../assets/illustrations/visitor-pages/next-position-result.png)

## 4. Read the result

The loop begins only while a name is available. That means `left` is positive and `shown` will be at least one. Each trip around the loop gets us closer to the end. On a short last page we advance by the number actually shown.

## 5. Try one change

Try totals of 0, 1 and 6. Write down which starting positions you expect first. With zero names there's no first page. With six names the last page is full.

[Previous](02-page-count.md) · [Next](04-previous-position.md) · [Course contents](index.md) · [Office conversation 655](../../videos/scripts/meet-umicom/655-next-position.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use start 7 and width 3.
-->
