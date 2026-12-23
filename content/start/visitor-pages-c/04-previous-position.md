<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/04-previous-position.md

PURPOSE:
Explain step 4 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a slice contain no items?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A width of zero requests no elements.

~~~c
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-4.svg)

**Do we still print the starting value when the width is zero?**

Width counts how many items we’re requesting. A width of zero asks for none. Follow the early return and see which statements it skips.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (start >= n || width == 0) return;` in `array_slice.c`.
3. Use start 0 and width 0.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The function returns immediately.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 656](../../videos/scripts/meet-umicom/656-previous-position.md)

[Previous](03-next-position.md) · [Next · How many elements remain?](05-restart-page.md)

<!-- The original description is retained with the earlier lesson below.

Use the normal page width to recover the previous start without subtracting from zero.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Go back from a short last page

There is only one visitor on the last page. If you press Previous, should you move back just one place?

## 1. Trace the way back

1. Start at Amir in position 4.
2. Moving back one place lands on Alison in position 3. She's the second name on the previous page.
3. Move back two places from Amir instead. Alina Noor is at position 2. Now the earlier page is complete.
4. Go back once more. What should happen if you ask for Previous at the beginning?

![Begin at position four. Previous goes to two, then zero. A further request cannot move any earlier.](../../assets/illustrations/visitor-pages/previous-position-start.png)

## 2. Save `previous-position.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static int previous(size_t *start, size_t width)
{
    if (width == 0 || *start < width) {
        return 0;
    }
    *start -= width;
    return 1;
}

int main(void)
{
    size_t start = 4;
    printf("Here: %zu\n", start);
    while (previous(&start, 2)) {
        printf("Back to: %zu\n", start);
    }
    printf("Still at: %zu\n", start);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra previous-position.c -o previous-position.exe
$LASTEXITCODE
```

If the status is zero, enter `.\previous-position.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra previous-position.c -o previous-position && ./previous-position
```

Compare the two lines ending in zero. One reports the last move. The other shows where you stayed when another move was refused.

![The starting position moves from four to two to zero and remains zero on the last request.](../../assets/illustrations/visitor-pages/previous-position-result.png)

## 4. Read the result

`&start` gives the function access to the caller's position. The return value tells the loop whether a move happened. That is a different job from holding the position.

`size_t` can't represent a negative number. Check how far back you can move before subtracting. A width of zero would make a successful move meaningless, so we refuse it too.

## 5. Try one change

Try a starting position of 6 with width 3. Expect moves to 3 and 0. Keep the start on a page boundary. In the next exercises we'll keep the width and position together so they can't drift apart.

[Previous](03-next-position.md) · [Next](05-restart-page.md) · [Course contents](index.md) · [Office conversation 656](../../videos/scripts/meet-umicom/656-previous-position.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use start 0 and width 0.
-->
