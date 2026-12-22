<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/23-start-with-zero.md

PURPOSE:
Explain how to count repeated scores with calloc using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Count repeated scores with calloc

We’ll count occurrences instead of adding scores. The original three numbers are followed by a second 72. Each possible score has its own integer counter.

## 1. Use the score as an index

The accepted values include both 0 and 100. That gives 101 indices. The call to `calloc` takes the number of elements and the size of one element, and sets all the allocated bytes to zero.

### counts.c

[Save counts.c](../../../labs/native/score-series/counts.c)

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int scores[] = {72, 73, 33, 72};
    int *counts = calloc(101, sizeof *counts);
    if (!counts)
        return 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value >= 0 && value <= 100)
            ++counts[value];
    }
    printf("72: %d\n73: %d\n100: %d\n", counts[72], counts[73], counts[100]);
    free(counts);
    return 0;
}
```

## 2. Use the value as an index

For an integer array that gives us zero counts at the start. Read one score, check the range and then use that score as the index. The expression `++counts[value]` increments just that counter.

![Use the value as an index. Four inputs can update the same counter twice.](../../../assets/illustrations/c-workshop/score-series/pointer-23-trace.svg)

The second 72 reaches the same place as the first 72. The counter at index 100 stays at zero because that score did not occur. Release the array when the counts are no longer needed.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra counts.c -o counts.exe
.\counts.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra counts.c -o counts
./counts
echo $?
```

![Read only the counters of interest. A count of zero means that score never occurred.](../../../assets/illustrations/c-workshop/score-series/pointer-23-result.svg)

Expect 2 for 72, 1 for 73 and 0 for 100. Change the final 72 to 100 and rebuild. The two affected counts should now both be 1. A request for only 100 elements would leave index 100 outside the array.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](22-return-a-copy.md) · [Episode 107](../../../videos/scripts/meet-umicom/107-review-counts.md) · [Next](24-grow-the-review.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use calloc to start a set of integer counters at zero.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Start each review counter at zero

Three pictures are waiting for review. We want to know how many times each one was opened. If nobody opens the middle picture, its counter must still say zero.

## 1. Set up three positions

![Each counter starts at zero before anyone opens a picture.](../../../assets/illustrations/office-video/review-empty.png)

`calloc` takes two arguments, the number of elements and the number of bytes per element. On success it sets all the allocated bytes to zero. For these `unsigned` integers that gives each counter the value zero. An unsigned integer represents whole numbers starting at zero.

## 2. Save counts.c

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t count = 3;
    unsigned *reviews = calloc(count, sizeof *reviews);
    if (reviews == NULL) {
        puts("No counters");
        return 1;
    }
    ++reviews[0];
    ++reviews[2];
    ++reviews[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Row %zu: %u\n", i + 1, reviews[i]);
    }
    free(reviews);
    return 0;
}
```

`sizeof *reviews` asks how large one counter is. Here `sizeof` works from the type without reading a counter. `++reviews[0]` increases the first element by one. `%u` prints an `unsigned int`.

## 3. Follow three visits

Write three zeros. Mark the first row, the third row, then the first again. Compare your tally with the program.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra counts.c -o counts.exe
.\counts.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra counts.c -o counts
./counts
```

![The first row receives two visits, the second none and the third one.](../../../assets/illustrations/office-video/review-marks.png)

Expect 2, 0 and 1. If the result is 0, 2 and 1, check whether you started counting indexes at 1. The program adds one only when it displays a row number.

## 4. Give the second row a visit

Insert `++reviews[1];` before the loop. Rebuild. You should see 2, 1 and 1. The last line with `free` releases the whole group in one call because the three counters came from one allocation.

Plain `malloc` doesn't initialise the counters. If you choose it for a different program, assign each starting value before you try to increase it.

[Previous](22-return-a-copy.md) · [Next · Can we add a picture and keep the review counts?](24-grow-the-review.md) · [Course contents](index.md)

[Read the office conversation for episode 107](../../../videos/scripts/meet-umicom/107-review-counts.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
