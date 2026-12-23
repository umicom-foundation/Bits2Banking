<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/03-reference-shape.md

PURPOSE:
Explain step 3 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many objects does qsort see?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The byte size of the array divided by the size of one element gives the number of structures.

~~~c
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-3.svg)

**If I add a row, do I also change the count?**

The numerator measures the complete array. Adding another record changes that size when we rebuild. The size of one record stays the same, so the division gives the new count.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t count = sizeof rows / sizeof rows[0];` in `rank_scores.c`.
3. Append {10, 3} inside the outer braces. Predict the first line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

10 came from 3 appears before the original results.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 719](../../videos/scripts/meet-umicom/719-reference-shape.md)

[Previous](02-printed-ref.md) · [Next · What does qsort need to know?](04-ref-lookup.md)

<!-- The original description is retained with the earlier lesson below.

Validate a short text identifier with fixed punctuation and four digits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a reference one character at a time

You hear “R, dash, forty-two” on the phone. On this desk the printed slip reads `R-0042`. Check what is actually written before looking it up.

## 1. Number the characters

1. Write `R-0042`. Under it write 0 to 5.
2. At position 0 expect a capital R. At position 1 expect the ordinary hyphen.
3. Positions 2 to 5 must all be digits. Position 6 should mark the end of the string.

![The first two positions are R and a hyphen, four digits follow and position six ends the string.](../../assets/illustrations/visitor-reference/reference-shape-start.png)

## 2. Save `reference-shape.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

static int printed_form(const char *text)
{
    if (strlen(text) != 6 || text[0] != 'R' || text[1] != '-') {
        return 0;
    }
    for (size_t i = 2; i < 6; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *samples[] = {"R-0042", "R-42", "R-00A2", "r-0042", "R-00420"};
    for (size_t i = 0; i < sizeof samples / sizeof samples[0]; ++i) {
        printf("%s  %s\n", samples[i], printed_form(samples[i]) ? "ready" : "check");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra reference-shape.c -o reference-shape.exe
$LASTEXITCODE
```

If the status is zero, enter `.\reference-shape.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra reference-shape.c -o reference-shape && ./reference-shape
```

Point to the first problem in each line marked check. All strings in this example are complete C strings.

![R-0042 is ready. A short reference, a letter among digits, lowercase r and an extra digit are rejected.](../../assets/illustrations/visitor-reference/reference-shape-result.png)

## 4. Read the result

`strlen` counts bytes before the end marker. The characters used in this exercise each take one byte. When the length is wrong, the function returns before trying to read later positions.

## 5. Try one change

Add `"R-9999"`. It should be marked ready even though it doesn't appear in [our three requests](00-practice.md#read-the-sample-slips). We have only checked its spelling.

[Previous](02-printed-ref.md) · [Next](04-ref-lookup.md) · [Course contents](index.md) · [Office conversation 719](../../videos/scripts/meet-umicom/719-reference-shape.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Append {10, 3} inside the outer braces. Predict the first line.
-->
