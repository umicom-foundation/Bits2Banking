<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/01-book-plan.md

PURPOSE:
Explain step 1 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the verifier expect?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The original array is the reference. Each read must agree with the corresponding entry.

~~~c
{
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-1.svg)

**Does it matter which order I write the scores in?**

The reader compares each converted number with the element at the same position in the original array. Keep the order when you write down your prediction. The sum alone can’t establish that order.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `const int a[] = {72, 73, 33};` in `save_array.c`.
3. Write the expected sequence of three values before inspecting the file.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

72, 73 and 33 should appear in that order.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 853](../../videos/scripts/meet-umicom/853-book-plan.md)

[Set up the program](00-practice.md) · [Next · Where is the number of fields stored?](02-book-save.md)

<!-- The original description is retained with the earlier lesson below.

Preview a complete two-receipt layout before opening a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How will the reader know how many orders to expect?

At the end of yesterday’s shift there were two orders. The first is Dana’s. The second belongs to Sam Lee. If you found only Dana’s slip this morning, how would you know one was missing?

## 1. Write the layout on paper

1. Write `BOOK 1` on the first line. The 1 identifies this layout.
2. On the next line write `2`. That is the number of receipts, even though the two people asked for five badges between them.
3. Give each receipt three lines. Put the order number first, followed by the name and quantity.
4. Write `END` on the last line. Leave the line feed there too.

![Layout one describes two receipts for five badges.](../../assets/illustrations/visitor-book/book-plan-start.png)

## 2. Save `book-plan.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    if (fprintf(stdout, "BOOK 1\n2\n") < 0 ||
        fprintf(stdout, "41\nDana\n2\n") < 0 ||
        fprintf(stdout, "42\nSam Lee\n3\n") < 0 ||
        fputs("END\n", stdout) == EOF) {
        return 1;
    }
    return fflush(stdout) == EOF;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-plan.c -o book-plan.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-plan.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-plan.c -o book-plan && ./book-plan
```

The preview goes to your terminal. It creates no file. Read down the screen, covering the next line with a sheet of paper until you can predict it.

![The preview has nine lines, from BOOK 1 through END.](../../assets/illustrations/visitor-book/book-plan-result.png)

## 4. Read the result

You can write to the terminal with the same function that writes to a file. Here `stdout` means standard output. We gave the layout a name so a reader can decline to interpret a different layout as this one.

## 5. Try one change

Cross out Sam Lee’s three lines on paper. Keep the 2 at the top. What will the reader see where the next number belongs? Seeing END too soon tells us something is missing.

[Previous](00-practice.md) · [Next](02-book-save.md) · [Course contents](index.md) · [Office conversation 853](../../videos/scripts/meet-umicom/853-book-plan.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write the expected sequence of three values before inspecting the file.
-->
