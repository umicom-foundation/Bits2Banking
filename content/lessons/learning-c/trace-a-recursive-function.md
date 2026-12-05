<!--
Umicom Bits2Banking
File: content/lessons/learning-c/trace-a-recursive-function.md

PURPOSE:
Trace the base case and return values of a recursive sum of test checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a recursive function

Three groups contain four, two and three automated checks. A loop could
add them. This lesson uses **recursion**, where a function calls itself
with a smaller task, so you can see when the calls stop and how their
results return.

Read the [lesson on ordinary function calls](06-functions-with-a-contract.md)
first. You will also use array positions from the earlier arrays lesson.

## 1. Write the stopping rule

Zero groups contain zero checks. This is the **base case**, the answer
we can return without making another call. For a group count above
zero, take the last group's count and add the total for the earlier groups.

## 2. Save the example

Save as `count_checks_recursively.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/count_checks_recursively.c
 *
 * PURPOSE:
 *   Trace the base case and return values of a recursive sum of test checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static unsigned sum_checks(const unsigned checks[], size_t count)
{
    if (count == 0U) {
        return 0U;
    }

    return checks[count - 1U] + sum_checks(checks, count - 1U);
}

int main(void)
{
    const unsigned checks[] = {4U, 2U, 3U};
    size_t group_count = sizeof checks / sizeof checks[0];
    printf("Total checks: %u\n", sum_checks(checks, group_count));
    return 0;
}
```

With `count` equal to three, `count - 1` is index two. That position
holds three checks. The next call receives a count of two. Each call
works with its own `count`, but all the calls read the same array.
The base case runs before any array access with a zero count.

```text
Three groups:  3 + sum of two groups
Two groups:    2 + sum of one group
One group:     4 + sum of zero groups
Zero groups:   0

Return values: 0, then 4, then 6, then 9
```

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic count_checks_recursively.c -o count_checks_recursively.exe
.\count_checks_recursively.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic count_checks_recursively.c -o count_checks_recursively
./count_checks_recursively
```

Expected terminal output (mock-up):

```text
Total checks: 9
```

This example has three small inputs. An unbounded number of recursive
calls can exhaust the call stack. For a large flat list, an ordinary
loop is easier to bound. If real inputs can be large, check that the
total fits the result type before adding it.

## Exercise and explanation

Change the call in `printf` to `sum_checks(checks, 2U)`. Only the first
two groups count, so the result is six. Then use `sum_checks(checks, 0U)`:
the base case returns zero without reading the array.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
sum the group totals: 4 + 2 + 3
```

**C:**

```c
unsigned total = sum_checks(checks, 3U);
```

**Java:**

```java
int total = 4 + 2 + 3;
```

**Umicom C:**

```c
int main(void) { return 4 + 2 + 3; }
```

**Python:**

```python
total = sum([4, 2, 3])
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $4, %eax
    addl $2, %eax
    addl $3, %eax
    ret
```

Result: 9. The full C example reaches that result by returning through three calls.

</details>

[Previous · Work with exponents and logarithms](work-with-exponents-and-logarithms.md) · [Course contents](index.md) · [Next · Allocate and release a table](allocate-and-release-a-table.md)
