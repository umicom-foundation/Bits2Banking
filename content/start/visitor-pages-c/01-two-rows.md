<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/01-two-rows.md

PURPOSE:
Explain step 1 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which two numbers define the slice?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The starting index gives the first position and the width limits the number of elements.

~~~c
    size_t n = sizeof a / sizeof a[0];
    show(a, n, 3, 3);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-1.svg)

**Which three means the first position?**

Read the function declaration above the call. After the array and its length come the starting index and the requested width. The starting index counts from zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `show(a, n, 3, 3);` in `array_slice.c`.
3. Locate position 3 and the next two positions.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The slice contains 5, 100 and 1.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 653](../../videos/scripts/meet-umicom/653-two-rows.md)

[Set up the program](00-practice.md) · [Next · Does the function modify the array?](02-page-count.md)

<!-- The original description is retained with the earlier lesson below.

Display only the entries that fit and stop at the end of a short list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show two suggestions at a time

A compact search box has room for two names. Five names begin with A. Would you make the box taller or let someone look through a few at a time?

We'll use a **page** of results. Here that means a group of rows from the same list. No new file opens when you turn the page.

## 1. Draw a frame around two names

1. Start with Aisha at position zero. Put Ali Hassan on the line beneath her.
2. Move the frame down two places. Read Alina Noor and Alison.
3. Move down two more places. You have a second line to spare. Should the program read another name?
4. Count how many entries remain before you try to fill that line.

![There are two names on each of the first two pages. Only Amir fits on the last page because the list has ended.](../../assets/illustrations/visitor-pages/two-rows-start.png)

## 2. Save `two-rows.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

static void show(const char *names[], size_t count, size_t start)
{
    printf("Start %zu\n", start);
    if (start >= count) {
        puts("No rows here.");
        return;
    }
    size_t left = count - start;
    size_t rows = left < 2 ? left : 2;
    for (size_t i = 0; i < rows; ++i) {
        puts(names[start + i]);
    }
}

int main(void)
{
    const char *names[] = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"};
    size_t count = sizeof names / sizeof names[0];
    show(names, count, 0);
    show(names, count, 2);
    show(names, count, 4);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra two-rows.c -o two-rows.exe
$LASTEXITCODE
```

If the status is zero, enter `.\two-rows.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra two-rows.c -o two-rows && ./two-rows
```

The program prints all three pages so you can check them together. Read down the five names. Make sure each appears once.

![The three groups begin at zero, two and four. Amir appears by himself after Start 4.](../../assets/illustrations/visitor-pages/two-rows-result.png)

## 4. Read the result

With five names and a start of four, `count - start` gives one. The expression with `?` chooses the smaller of one and two. The loop therefore runs once.

We checked `start` before subtracting because `size_t` is unsigned. If the starting position is beyond the end, we want to stop immediately.

## 5. Try one change

Add `show(names, count, 5);` just before the return in `main`. Then change that 5 to 9. Both should report `No rows here.` A larger starting position can't create a sixth visitor.

[Previous](00-practice.md) · [Next](02-page-count.md) · [Course contents](index.md) · [Office conversation 653](../../videos/scripts/meet-umicom/653-two-rows.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate position 3 and the next two positions.
-->
