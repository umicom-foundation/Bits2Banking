<!--
Umicom Bits2Banking
File: content/lessons/learning-c/11-bounded-spans-and-rejection.md

PURPOSE:
Find the last value the function may read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Connect borrowed memory to bounded system input

Trace rejection before access and understand why a length check cannot prove memory ownership.

**Before you begin:** Read [Let a function read memory you still own](10-pointers-and-borrowing.md), or return to it for a refresher.

## Combine a location with a length

A span is a description of consecutive elements using a starting location and a count. The borrowed-count function uses a span of int elements. Kernel input readers often use byte spans instead. Always identify the unit: three integers and three bytes can describe different amounts of storage.

BtbSumCounts accepts no more than sixteen elements and permits each value from zero through one thousand. These are explicit educational limits. They are not inferred from the pointer. The function returns minus one for a rejected count or element, and zero for an empty input.

## Find the last value the function may read

If the caller supplies three integers but asks for two, which values should the loop add? Keep the array fixed while you change the count.

Create `sum_range.c` in your practice folder. This small version uses the same limits as the lab.

```c
#include <stdio.h>

static int sum(const int *values, size_t count)
{
    if (count > 16 || (count != 0 && values == NULL))
        return -1;

    int total = 0;
    for (size_t i = 0; i < count; ++i) {
        if (values[i] < 0 || values[i] > 1000)
            return -1;
        total += values[i];
    }
    return total;
}

int main(void)
{
    int data[] = {2, 1, 1001};
    printf("First two = %d\n", sum(data, 2));
    printf("All three = %d\n", sum(data, 3));
    return 0;
}
```

<details markdown="1">
<summary>Build and run sum_range.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra sum_range.c -o sum_range.exe
.\sum_range.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 sum_range.c
sum_range.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra sum_range.c -o sum_range
./sum_range
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Point to the three elements in `data`. Their positions are 0, 1 and 2.
2. Follow the first call with a count of 2. Cross out each index after the loop reads it.
3. Follow the second call. When `i` reaches 2, the value 1001 breaks the rule. The function returns immediately.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · two calls on the same array</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">First two = 3
All three = -1</pre></figure>

The first call only inspects 2 and 1. The second call rejects the third value. Here a negative answer signals an error because a sum of accepted values cannot be negative.

### Try it yourself

Replace 1001 with 1000. What will both lines say? How would you pass an empty range?

<details markdown="1">
<summary>Check your answer</summary>

The first sum stays 3. The second becomes 1003. `sum(NULL, 0)` returns 0 because no element is needed. Never pass 4 as the count for this array. The limit of 16 cannot tell the function that the caller only has three elements.

</details>

## Reject an excessive length before touching memory

The first check asks whether count exceeds sixteen. If it does, the function returns immediately. This allows a test to pass a valid pointer to one element with an excessive logical count and confirm rejection without accessing additional elements.

The next check rejects a missing pointer when count is nonzero. Only after those checks does the loop read values[index]. The ordering is part of the safety argument. If the function read an element before checking an empty or invalid span, a later rejection would not undo the invalid access.

## Keep the arithmetic representable

Every accepted element is checked before addition. At most sixteen values of at most one thousand can produce a total of at most sixteen thousand. That fits the minimum positive range guaranteed for int. The fixed bound therefore makes every accepted addition representable in this exercise.

A larger general-purpose summation function would need a different overflow policy, often checking before each addition. Simply changing sixteen to a very large count would invalidate the current argument. When a limit changes, revisit the explanation, implementation and tests together.

## Understand what remains the caller's responsibility

A count of three passes the logical length rule, but the function still needs three actual live elements. Passing one real element with count three violates the contract. The function cannot safely probe beyond the allocation to discover its boundary.

Operating-system and Framework APIs often have the same distinction between logical validation and ownership. A parser can check a supplied byte count while relying on its caller to provide that many accessible bytes. The source-reader must establish those caller conditions before invoking the parser.

## Read the rejection tests

test_borrowed_counts.c checks an empty input, a missing nonempty input, a valid prefix, the maximum accepted total, invalid values and excessive lengths. It also calls the function again after rejected inputs to check that it has not retained state that changes the next answer.

The tests use valid objects and avoid inventing invalid pointer values. For the count-above-sixteen case, the expected early rejection means the single real element need not be read. This is a test of ordering, not permission to violate the contract for an accepted length.

## Return to the OS and Kernel examples

You can now read the bounded-input lesson with three separate questions: how much memory is available, what representation is accepted and who owns the storage during the call? A string adds an ending-marker convention; a span supplies an explicit length. Neither guarantees that text is valid in a chosen encoding.

Use the linked learning map to return to the existing borrowed-memory chapter and the Kernel byte-span lab. Read their contracts before compiling. The hosted sum example does not establish firmware validity or Kernel boot behaviour. It gives you a small, explainable model for the checks you will encounter there.

## Complete example

From the laboratory file labs/native/first-c-programs/borrowed_counts.c.

```c
/*-----------------------------------------------------------------------------
 * Bits2Banking
 * File: labs/native/first-c-programs/borrowed_counts.c
 *
 * PURPOSE:
 *   Validate bounded borrowed counts before returning a representable total.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "borrowed_counts.h"

int BtbSumCounts(const int *values, size_t count)
{
    /* The count bound is checked before accessing any element. This validates
       the logical length, not the physical allocation: the caller supplies a
       valid live span. Sixteen values of at most 1000 sum to at most 16000,
       within the minimum range guaranteed for int. */
    if (count > 16U || (count != 0U && values == NULL)) {
        return -1;
    }
    int total = 0;
    for (size_t index = 0; index < count; ++index) {
        if (values[index] < 0 || values[index] > 1000) {
            return -1;
        }
        total += values[index];
    }
    return total;
}
```

## Try it step by step

1. Trace count zero with NULL and explain why no access occurs.
2. Trace count seventeen with a pointer to one real int and identify the rejecting condition.
3. Calculate the largest accepted total from the two stated limits.
4. Explain why increasing a limit requires reviewing arithmetic and tests, not only editing one number.

## Check your understanding

The function accepts counts up to sixteen. Is a pointer to one element with count three therefore valid?

**Explanation:** No. The policy limit and the actual storage extent are separate. The caller must provide at least three live int objects for an accepted count of three.

## Before you continue

You can separate policy limits, storage extent, lifetime and arithmetic bounds before reading a system parser.

[Course contents](index.md) · [Words explained](../../courses/learning-c/glossary.html) · [Practical lab guide](../../courses/learning-c/practical-guide.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Check a report number and label before using them](check-the-number-and-label.md).

[Go directly to the command-line report](build-a-command-line-check-report.md).

<!-- The previous backlink remains for review. The bounds lesson is now the preceding chapter. **Previous:** [Build a complete command-line check report](build-a-command-line-check-report.md). -->

[Go directly to the linked-list lesson](link-records-into-a-list.md).

[Go directly to the fixed-record lesson](read-a-fixed-record-at-an-offset.md).

[Go directly to declarations and linking](15-headers-objects-and-linking.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.

## Continue this module

Further study: systems programming · Lesson 1 of 7.

[Next: Pass a function to separate policy from mechanism](13-function-pointers-and-test-doubles.md)
