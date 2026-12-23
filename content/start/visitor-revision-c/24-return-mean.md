<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/24-return-mean.md

PURPOSE:
Return a structure by value and inspect the status before using the calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a function return a status and a mean?

**Defined data types, typedef, enums and structures** · Step 8 of 8 · [Video script 908](../../videos/scripts/meet-umicom/908-return-mean.md)

In [the program with two cases](20-mean-status.md), the function chose a message and printed it straight away. Suppose you want the calling program to decide how to display the answer. What should the calculation return when there are no scores?

## 1. Describe the return value

Work in [the practice folder](17-score-types.md). Create three files together. The first is `score_mean.h`. It tells the caller what to supply and what the function returns.

[Open score_mean.h](../../labs/native/score-types/score_mean.h)

```c
#ifndef BITS2BANKING_SCORE_MEAN_H
#define BITS2BANKING_SCORE_MEAN_H

#include <stddef.h>

typedef int Score;
enum mean_status { MEAN_EMPTY, MEAN_READY };

typedef struct mean_result {
    enum mean_status status;
    double value;
} MeanResult;

/* A positive count requires that many readable scores.
   Use the value only when the status is MEAN_READY. */
MeanResult calculate_mean(const Score scores[], size_t count);

#endif
```

Read the declaration starting with `MeanResult calculate_mean`. A call returns one structure. The member `status` tells us whether we can use the member `value`. A numeric zero alone can’t answer that question. Unlike the fraction in the previous exercise, this structure has members of two different types.

![MeanResult groups an enumeration member called status and a double member called value.](../../assets/illustrations/c-defined-types/return-mean-step.svg)

The header includes `<stddef.h>` for `size_t`. If the lines beginning with `#ifndef` and `#define` are unfamiliar, review [how a header works](09-mean-header.md).

## 2. Calculate and return the structure

Save the following as `score_mean.c`.

[Open score_mean.c](../../labs/native/score-types/score_mean.c)

```c
#include "score_mean.h"

MeanResult calculate_mean(const Score scores[], size_t count)
{
    MeanResult result = { .status = MEAN_EMPTY, .value = 0.0 };
    if (count == 0) {
        return result;
    }

    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += scores[i];
    }
    result.value = sum / count;
    result.status = MEAN_READY;
    return result;
}
```

Start at the initialiser. For a count of zero the function returns immediately. It never reads an array element or divides by zero. The initial `0.0` is a placeholder for this case. For a positive count, the caller must supply that many readable elements. After the loop, the function stores the mean and marks it ready.

## 3. Let the caller choose the output

Save the third file as `report.c`.

[Open report.c](../../labs/native/score-types/report.c)

```c
#include "score_mean.h"
#include <stdio.h>

static void display(MeanResult result)
{
    switch (result.status) {
    case MEAN_EMPTY:
        puts("No scores");
        break;
    case MEAN_READY:
        printf("Mean = %.2f\n", result.value);
        break;
    }
}

int main(void)
{
    const Score scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];

    display(calculate_mean(scores, 0));
    display(calculate_mean(scores, count));
    return 0;
}
```

Read the first nested call from the inside out. `calculate_mean(scores, 0)` produces a structure. `display` receives that value and checks its status. The next call passes the length of the array, calculated where the whole array is visible.

Both source files include the same header. Compile just these two `.c` files together, even if you have the earlier examples in this folder. Each earlier program has its own `main`.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra report.c score_mean.c -o report.exe
.\report.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra report.c score_mean.c -o report
./report
```

![The first call supplies a count of zero. The second supplies three and returns the mean 59.33.](../../assets/illustrations/c-defined-types/return-mean-result.svg)

If the linker can’t find `calculate_mean`, check that the command includes `score_mean.c`. If the compiler can’t find `score_mean.h`, check the spelling and location of all three files. The [linker exercise](11-mean-link.md) explains why these errors need different repairs.

## 4. Compare an empty input with a mean of zero

Change only the second call in `main` to `display(calculate_mean(scores, 2));`. Compile and run. The first line should stay the same. The second should display `Mean = 72.50` because the function used only 72 and 73.

Restore the count. Now change the array to `const Score scores[] = {0, 0, 0};` and rebuild. The first call still has no scores. The second has three scores whose mean is zero.

| Count | Status | What the caller prints |
| ---: | --- | --- |
| 0 | `MEAN_EMPTY` | `No scores` |
| 2 with the first two original scores | `MEAN_READY` | `Mean = 72.50` |
| 3 with all original scores | `MEAN_READY` | `Mean = 59.33` |
| 3 with all scores zero | `MEAN_READY` | `Mean = 0.00` |

Restore the original scores. Point to one example of each idea in the header. `Score` gives a type another name. `enum mean_status` defines the choices. `struct mean_result` keeps the choice and the value together. `MeanResult` lets us name that structure type in the function declaration.

[Previous](23-copy-fraction.md) · [Calculations, loops, arrays and files in C](index.md) · [Continue with command-line arguments](../visitor-snapshot-c/index.md)
