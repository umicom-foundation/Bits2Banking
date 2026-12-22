<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/32-sort-the-sheet.md

PURPOSE:
Explain how to sort records using a comparison function using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Sort records using a comparison function

The C library function `qsort` reorders array elements. We supply a comparison function that describes the order we want. The original position stays in the same record as its score.

## 1. Compare two rows by hand

Read the four arguments. The first is the array, the second is the count, the third is the size of one record and the fourth is the comparison function.

### order.c

[Save order.c](../../../labs/native/score-series/order.c)

```c
#include <stdio.h>
#include <stdlib.h>

struct result {
    int position;
    int score;
};

int compare(const void *left, const void *right)
{
    const struct result *a = left;
    const struct result *b = right;
    if (a->score != b->score)
        return (a->score > b->score) - (a->score < b->score);
    return (a->position > b->position) - (a->position < b->position);
}

int main(void)
{
    struct result rows[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
        printf("%d: %d\n", rows[i].position, rows[i].score);
    return 0;
}
```

## 2. Compare two scores

The library passes two addresses to the comparison. The function treats them as pointers to records. A negative result puts the left record earlier, zero means equal and a positive result puts the right record earlier.

![Compare two scores. A negative answer places the left record first.](../../../assets/illustrations/c-workshop/score-series/pointer-32-trace.svg)

Comparing the two scores produces two Boolean results in C, each 0 or 1. Subtracting these results avoids subtracting potentially large scores. Equal scores are ordered by the original position. Do not rely on the library preserving the order of equal elements.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra order.c -o order.exe
.\order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra order.c -o order
./order
echo $?
```

![Sort complete records. The left column still identifies the original entry.](../../../assets/illustrations/c-workshop/score-series/pointer-32-result.svg)

Expect `3: 33`, `1: 72` and `2: 73`. Change the score at position 2 to 72. Positions 1 and 2 now tie on score, and the second comparison orders position 1 first.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare an ordering decision in five languages](33-compare-order.md)

[Previous](31-check-a-callback.md) · [Episode 116](../../../videos/scripts/meet-umicom/116-sort-by-id.md) · [Next](34-write-a-new-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pass a comparison function to qsort and move complete records together.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sort a sheet and keep each caption with its picture

The pictures arrived in the order 8, 5, 7. The printed sheet needs 5, 7, 8. Sorting just the numbers would put the wrong caption under every picture in this example.

## 1. Give the library a rule

`qsort` in `<stdlib.h>` sorts an array in place. It asks a function of our choice how to order two elements. We return a negative number when the left ID is smaller, a positive number when it is larger and zero when the IDs are equal.

![The comparison returns a negative, positive or zero result according to ID order.](../../../assets/illustrations/office-video/order-compare.png)

The rows show possible comparisons. The library chooses which pairs to examine and in what order.

## 2. Save order.c

```c
#include <stdio.h>
#include <stdlib.h>

struct Picture {
    int id;
    char title[12];
};

static int by_id(const void *a, const void *b)
{
    const struct Picture *left = a;
    const struct Picture *right = b;

    if (left->id < right->id) {
        return -1;
    }
    if (left->id > right->id) {
        return 1;
    }
    return 0;
}

int main(void)
{
    struct Picture pictures[] = {
        {8, "East door"}, {5, "Bay 2"}, {7, "North entry"}
    };
    size_t count = sizeof pictures / sizeof pictures[0];

    qsort(pictures, count, sizeof pictures[0], by_id);
    for (size_t i = 0; i < count; ++i) {
        printf("%d: %s\n", pictures[i].id, pictures[i].title);
    }
    return 0;
}
```

`const void *` lets the library pass the address of an element without knowing its structure. We know our elements are pictures, so we use pointers to `const struct Picture` to read them. Comparing the two integers directly avoids the risk of overflowing a subtraction.

## 3. Read the four arguments

Give `qsort` the array, its count, the size of **one whole picture** and the comparison function. We pass the name `by_id`. The library makes the calls.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra order.c -o order.exe
.\order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra order.c -o order
./order
```

![The sorted sheet shows 5 Bay 2, 7 North entry and 8 East door.](../../../assets/illustrations/office-video/order-list.png)

Expect 5 with Bay 2, 7 with North entry and 8 with East door. If you need to reselect picture 8 afterwards, [search by ID](14-find-a-picture.md). Its position has changed.

## 4. Check a tie

Change 7 to 5 and rebuild. Both pictures numbered 5 should precede picture 8. Either caption can come first among equal IDs. C leaves that order unspecified. Restore the unique IDs for the [picture order exercise](../../../simple-steps/check-picture-order.md).

[Previous](31-check-a-callback.md) · [Next · Check picture order](../../../simple-steps/check-picture-order.md) · [Course contents](index.md)

[Read the office conversation for episode 116](../../../videos/scripts/meet-umicom/116-sort-by-id.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

[Continue · Save the first row of the picture sheet](34-write-a-new-sheet.md)

-->
