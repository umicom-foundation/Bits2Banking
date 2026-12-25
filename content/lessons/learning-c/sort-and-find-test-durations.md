<!--
Umicom Bits2Banking
File: content/lessons/learning-c/sort-and-find-test-durations.md

PURPOSE:
Sort recorded check durations and find a measurement in the sorted results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort and find test durations

Four automated checks took 30, 11, 22 and 16 milliseconds. To look for a
measurement using binary search, first put the numbers in increasing order.
This lesson uses two ways to sort the same four values and compares their
results before searching.

Read [arrays and positions](09-arrays-and-valid-positions.md) first.

## 1. Swap a pair that is out of order

Start with the first two numbers. Since 30 is greater than 11, swap
them. Compare 30 with 22 and swap again. After the last comparison,
30 is in the final place, so the next pass can stop one position earlier.

```text
Start:              30 11 22 16
After the first swap: 11 30 22 16
After one pass:      11 22 16 30
Final order:         11 16 22 30
```

## 2. Save the program

Save as `sort_durations.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/sort_durations.c
 *
 * PURPOSE:
 *   Sort recorded check durations and find a measurement in the sorted results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

static void bubble_sort(unsigned values[], size_t count)
{
    for (size_t end = count; end > 1U; --end) {
        for (size_t right = 1U; right < end; ++right) {
            if (values[right - 1U] > values[right]) {
                unsigned temporary = values[right - 1U];
                values[right - 1U] = values[right];
                values[right] = temporary;
            }
        }
    }
}

static int compare_duration(const void *first, const void *second)
{
    unsigned left = *(const unsigned *)first;
    unsigned right = *(const unsigned *)second;
    return (left > right) - (left < right);
}

static size_t find_duration(const unsigned values[], size_t count, unsigned wanted)
{
    size_t first = 0U;
    size_t end = count;
    while (first < end) {
        size_t middle = first + (end - first) / 2U;
        if (values[middle] < wanted) {
            first = middle + 1U;
        } else if (values[middle] > wanted) {
            end = middle;
        } else {
            return middle;
        }
    }
    return count;
}

int main(void)
{
    unsigned by_hand[] = {30U, 11U, 22U, 16U};
    unsigned by_library[] = {30U, 11U, 22U, 16U};
    size_t count = sizeof by_hand / sizeof by_hand[0];
    bubble_sort(by_hand, count);
    qsort(by_library, count, sizeof by_library[0], compare_duration);

    printf("Sorted durations:");
    for (size_t index = 0U; index < count; ++index) {
        if (by_hand[index] != by_library[index]) {
            fputs("\nSorting results differ.\n", stderr);
            return 1;
        }
        printf(" %u", by_library[index]);
    }
    putchar('\n');

    const unsigned wanted = 22U;
    size_t position = find_duration(by_library, count, wanted);
    if (position == count) {
        printf("%u ms was not found.\n", wanted);
    } else {
        printf("Found %u ms at index %zu.\n", wanted, position);
    }
    return 0;
}
```

The first function is **bubble sort**. It compares neighbours and swaps
them when the left value is larger. This is easy to trace with a few
values. Repeating full passes is costly for large arrays.

The library sort `qsort` needs the element count, each element's size
and a function that compares two items. The comparison returns a
negative value for smaller, zero for equal and a positive value for
larger. Comparing both directions avoids subtracting the raw
measurements, which could give a wrong sign for unsigned values.

## 3. Search the sorted array

Binary search keeps a range of possible positions. The start belongs
to the range, while the end points just beyond it. With four values
the range starts at `[0, 4)`. The middle position is 2, where we find 22.
For a different value, each comparison can discard the half that cannot
contain it. If the range becomes empty, return the count as the
not-found result. A repeated value can match at more than one index.

## 4. Build and check

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic sort_durations.c -o sort_durations.exe
.\sort_durations.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic sort_durations.c -o sort_durations
./sort_durations
```

Expected terminal output (mock-up):

```text
Sorted durations: 11 16 22 30
Found 22 ms at index 2.
```

## Search for a time that is missing

Look for 17 milliseconds. It belongs between two recorded times, but neither is an exact match.

1. Change `wanted` to `17U` and rebuild. Keep the four original times.
2. Start at position 0 with 4 as the end. The end is just beyond the part still under consideration.
3. Follow the middle position each time. Stop as soon as the two bounds meet.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Search trace · 11  16  22  30</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">first   end   middle   value
  0      4       2       22
  0      2       1       16
  2      2       —       stop</pre></figure>

The function returns the count, 4. Since 4 isn’t a valid index, the caller can report that 17 was absent without reading a fifth element.

### Try it yourself

Change `wanted` to `30U`. How many values does the search inspect?

<details markdown="1">
<summary>Check your answer</summary>

Two. It checks 22 at index 2, then 30 at index 3. The line reads `Found 30 ms at index 3.`

</details>

## Exercise and explanation

Search for 16. The first probe is 22, so keep positions before index 2.
The next probe is 16 at index 1. Now search for 18. The search narrows
the range until it is empty because 18 sits between two recorded values
and neither equals it.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
left = 30; right = 11
if left > right: first = right
```

**C:**

```c
unsigned first = (30U > 11U) ? 11U : 30U;
```

**Java:**

```java
int first = Math.min(30, 11);
```

**Umicom C:**

```c
int main(void) { if (30 > 11) { return 11; } return 30; }
```

**Python:**

```python
first = min(30, 11)
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $30, %eax
    movl $11, %edx
    cmpl %edx, %eax
    cmovg %edx, %eax
    ret
```

Result: 11 moves to the first position in the initial comparison. The complete program repeats this decision in the sort.

</details>

[Previous · Keep status labels in a table](keep-status-labels-in-a-table.md) · [Course contents](index.md) · [Next · Group related values in a structure](12-structures-and-complete-results.md)
