<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/31-check-a-callback.md

PURPOSE:
Explain how to give a callback a running total using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Give a callback a running total

We’ll calculate the three-number mean again. This time the caller owns a structure containing the total and count. Each callback receives the address of that same structure.

## 1. Write down the two starting values

In `main`, initialise both fields to zero before the first visit. The expression `&result` supplies the address. The structure remains alive throughout the loop.

### accumulate.c

[Save accumulate.c](../../../labs/native/score-series/accumulate.c)

```c
#include <stdio.h>

struct summary {
    int total;
    int count;
};

void add(int score, struct summary *s)
{
    s->total += score;
    ++s->count;
}

void visit(const int *scores, size_t count,
           void (*action)(int, struct summary *), struct summary *s)
{
    for (size_t i = 0; i < count; ++i)
        action(scores[i], s);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    struct summary result = {0, 0};
    visit(scores, sizeof scores / sizeof scores[0], add, &result);
    if (result.count > 0)
        printf("Mean: %.2f\n", (double)result.total / result.count);
    return 0;
}
```

## 2. Keep the summary in the caller

The callback accepts two arguments. It adds the current score to `s->total` and increases `s->count`. These writes change the object that lives in `main`.

![Keep the summary in the caller. Each call receives the same address for the running values.](../../../assets/illustrations/c-workshop/score-series/pointer-31-trace.svg)

After the loop, check that the count is positive before dividing. Convert the total to `double` first so the result includes a fractional part.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra accumulate.c -o accumulate.exe
.\accumulate.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra accumulate.c -o accumulate
./accumulate
echo $?
```

![Use the completed summary. The division happens once after the last callback.](../../../assets/illustrations/c-workshop/score-series/pointer-31-result.svg)

Expect `Mean: 59.33`. Pass 2 as the count to visit only 72 and 73. The result should be `Mean: 72.50`. If the total starts again on each call, check where the structure is initialised.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](30-pass-a-callback.md) · [Episode 115](../../../videos/scripts/meet-umicom/115-count-visits.md) · [Next](32-sort-the-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count missing captions with a callback and a caller-owned counter.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give a callback its own counter

The editor needs the number of missing captions. Let's work through four titles by hand, then ask a callback to keep the same tally.

## 1. Decide exactly what “missing” means

Here we're looking for empty strings. An empty string still has a valid address. Its first character is the zero that marks its end. A string containing one space is a different case.

![The second and fourth strings have no text before the terminator.](../../../assets/illustrations/office-video/report-blank.png)

## 2. Save audit-titles.c

```c
#include <stdio.h>

typedef void (*Check)(const char *, size_t *);

static void count_empty(const char *title, size_t *missing)
{
    if (title[0] == '\0') {
        ++(*missing);
    }
}

static void review(const char *const titles[], size_t count,
                   Check inspect, size_t *total)
{
    for (size_t i = 0; i < count; ++i) {
        inspect(titles[i], total);
    }
}

int main(void)
{
    const char *titles[] = {"Bay 2", "", "North entry", ""};
    size_t count = sizeof titles / sizeof titles[0];
    size_t missing = 0;

    review(titles, count, count_empty, &missing);
    printf("Missing: %zu\n", missing);
    return missing == 2 ? 0 : 1;
}
```

The callback now accepts two arguments. The first points to the title. The second points to the counter in `main`. The expression `++(*missing)` follows the pointer and increases that counter. Each visit receives the same counter address.

## 3. Compare your tally

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra audit-titles.c -o audit-titles.exe
.\audit-titles.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra audit-titles.c -o audit-titles
./audit-titles
```

![The tally changes from zero to one to two on the two empty titles.](../../../assets/illustrations/office-video/report-tally.png)

The illustration shows the tally after each visit. The program itself prints only `Missing: 2`. Its last line checks that the result matches this particular list. The question mark chooses zero when the comparison is true and one otherwise.

## 4. Give the second picture a title

Replace the first `""` with `"West door"`. Rebuild. Expect `Missing: 1`. Check `$LASTEXITCODE` in PowerShell or `echo "$?"` in Bash immediately afterwards. It should be 1 because the example still expects two missing titles. After confirming the new list by hand, change the expected count to 1. Rebuild and run again. This time the exit code should be zero.

The pointer to the counter is borrowed for the call. We never keep it for a future review.

[Previous](30-pass-a-callback.md) · [Next · Can we put the pictures in order and keep each caption with its number?](32-sort-the-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 115](../../../videos/scripts/meet-umicom/115-count-visits.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
