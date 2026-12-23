<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/17-order-the-ids.md

PURPOSE:
Verify strict order and show that a repeated keyword fails the same check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that every keyword is in order

Some sorted lists allow equal entries. A keyword table should contain each spelling exactly once. Check both requirements with a strict comparison.

## 1. Check neighbouring entries

For each element after the first, compare the previous spelling with the current one. A positive result means the pair is reversed. Zero indicates a duplicate. Both cases fail this check.

![Read the sign. int          int        zero fails](../../../assets/illustrations/c-workshop/score-series/lookup-17-trace.svg)

## 2. Read `word-order.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c)

Save [word-order.c](../../../labs/native/score-series/word-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "c-words.h"
#include <stdio.h>

int main(void)
{
    const char *repeat[] = {"if", "int", "int"};
    printf("C99 ordered: %d\n", ordered(c99, WORDS_99));
    printf("C11 ordered: %d\n", ordered(c11, WORDS_11));
    printf("Repeated word: %d\n", ordered(repeat, 3));
    return 0;
}
```

The guard for a null pointer comes first. The expression involving `i` prevents a read before the first element. The two complete tables use ASCII order with underscores before lowercase letters.

## 3. Build and check the result

Choose one terminal in the folder containing `word-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra word-order.c c-words.c -o word-order.exe
.\word-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra word-order.c c-words.c -o word-order
./word-order
echo $?
```

![Check both tables. Repeated word: 0](../../../assets/illustrations/c-workshop/score-series/lookup-17-result.svg)

Replace the short list with `{"if", "int", "long"}`. Expect 1 on the final line, although its label still describes the original case. Then swap the last two names and expect 0. Update the label when you change the input.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](16-follow-the-id.md) · [Episode 258](../../../videos/scripts/meet-umicom/258-order-the-ids.md) · [Next](18-compare-piles.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy a group of IDs into a separate array and order them numerically.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare picture numbers in the same order

Sammy has copied the two rows of picture numbers onto slips of paper. He wants to check what changed. The original print order still matters to reception.

## 1. Line up the picture numbers

Write 30, 17, 42 on one sheet and 30, 42, 68 on another. Copy each row onto loose slips. Sort the loose slips from the smallest number to the largest.

![ID 17 moves to the front of the sorted copy. The original begins with 30.](../../../assets/illustrations/office-video/edition-order-the-ids-desk.png)

## 2. Save `order-the-ids.c`

Use the [practice folder and support files](00-files.md). This example needs only the standard library.

```c
#include <stdio.h>
#include <stdlib.h>

static int by_number(const void *x, const void *y)
{
    int left = *(const int *)x;
    int right = *(const int *)y;
    if (left < right) return -1;
    if (left > right) return 1;
    return 0;
}

static void show(const int *numbers, size_t n)
{
    for (size_t i = 0; i < n; ++i) printf(" %d", numbers[i]);
    putchar('\n');
}

int main(void)
{
    const int printed[] = {30, 17, 42};
    int copy[3];
    for (size_t i = 0; i < 3; ++i) copy[i] = printed[i];
    qsort(copy, 3, sizeof copy[0], by_number);
    printf("Sorted ");
    show(copy, 3);
    printf("Printed");
    show(printed, 3);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra order-the-ids.c -o order-the-ids.exe
.\order-the-ids.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra order-the-ids.c -o order-the-ids
./order-the-ids
```

## 4. Check the result

Compare your terminal with this example.

```text
Sorted  17 30 42
Printed 30 17 42
```

The library passes addresses of two elements to `by_number`. In this example each element is an integer. Read the values as integers and return a negative, positive or zero result. Sorting the separate array leaves the printed order alone.

![The sorted and printed sequences differ. In a second example 8 is less than 30 and 100.](../../../assets/illustrations/office-video/edition-order-the-ids-result.png)

## 5. Try one change

Change the three numbers to 30, 8 and 100. Predict how a numerical sort differs from sorting the words “30”, “8” and “100”. The smallest number here is 8.

[Previous](16-follow-the-id.md) · [Next](18-compare-piles.md) · [Course contents](index.md) · [Office conversation 258](../../../videos/scripts/meet-umicom/258-order-the-ids.md)

-->
