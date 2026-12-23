<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/01-compare-top-slips.md

PURPOSE:
Explain step 1 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will a total detect a change of order?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Addition loses the order of its inputs. Comparing positions preserves it.

~~~c
    int a[] = {72, 73, 33};
    int b[] = {72, 33, 73};
    size_t m = sizeof a / sizeof a[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-1.svg)

**Why do I need to compare each column if the sums agree?**

The same three scores can appear in a different order. Adding them loses that information. Place the rows underneath one another and read down each column until a pair differs.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int b[] = {72, 33, 73};` in `compare_arrays.c`.
3. Add both rows on paper. Circle the first differing pair.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both totals are 178. The second entries differ.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 733](../../videos/scripts/meet-umicom/733-compare-top-slips.md)

[Set up the program](00-practice.md) · [Next · Why pass two lengths?](02-paired-rows.md)

<!-- The original description is retained with the earlier lesson below.

Expose a misleading comparison between two different orders for the same name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do the first rows belong together?

The first name in each file is Sam Lee. The morning quantity was 1 and the later quantity is 4. Would you tell Sam that someone added three badges to the request?

## 1. Cover the two numbers

[Make the two files](00-practice.md#make-the-later-file). Cover the top line of each with a strip of paper. Compare the next two lines. Now uncover the references.

A comparison needs a rule for deciding which two requests belong together. We'll use the number printed on the slip.

![One copy belongs to R-0042. Four copies belong to R-0137. The names alone suggest a misleading match.](../../assets/illustrations/visitor-compare/compare-top-slips-start.png)

## 2. Save `compare-top-slips.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <string.h>
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    const struct Entry *a = &pair.before.entries[0];
    const struct Entry *b = &pair.after.entries[0];
    printf("Before: %s  %s  %d\n", a->reference, a->order.name, a->order.copies);
    printf("After:  %s  %s  %d\n", b->reference, b->order.name, b->order.copies);
    if (strcmp(a->reference, b->reference) != 0) {
        puts("Different requests.");
    } else {
        puts("Same reference. Compare the fields.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra compare-top-slips.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o compare-top-slips.exe
$LASTEXITCODE
```

If the status is zero, enter `.\compare-top-slips.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra compare-top-slips.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o compare-top-slips && ./compare-top-slips
```

Read the first number on each printed line. Follow it back to the corresponding file.

![Both first entries are named Sam Lee, but their different references stop the comparison.](../../assets/illustrations/visitor-compare/compare-top-slips-result.png)

## 4. Read the result

`open_pair` opens each file in turn and keeps the two checked lists in different members of `pair`. Empty lists are refused, so the first entry exists on each side.

`strcmp` compares the text of the two references. It returns zero for equal strings. Here the references differ. We cannot use the difference between 1 and 4 as a change to an order.

## 5. Try one change

In the second file move the last group of three lines to the beginning. Keep the line ending after each quantity. Now the top references agree even though the names differ. Restore the supplied arrangement after you run the program.

[Previous](00-practice.md) · [Next](02-paired-rows.md) · [Course contents](index.md) · [Office conversation 733](../../videos/scripts/meet-umicom/733-compare-top-slips.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add both rows on paper. Circle the first differing pair.
-->
