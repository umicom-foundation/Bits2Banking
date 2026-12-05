<!--
Umicom Bits2Banking
File: content/lessons/learning-c/group-checks-and-compare-totals.md

PURPOSE:
Teach signed integer remainder, comparisons and unary and conditional operators.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Group signed adjustments to a release report

Suppose a corrected release report needs to reverse 14 previously recorded checks. Four checks make a full group. Use signed numbers to express the correction, then decide what the report should say about the remaining checks.

## 1. Divide the adjustment into groups

Begin with the size of the correction. `14 / 4` gives 3 full groups. The **remainder** operator is `%`. `14 % 4` gives 2, because three full groups account for 12 checks. Use a positive group size. Dividing or taking the remainder by zero has undefined behaviour in C.

![Illustration showing three complete groups of four checks and a group containing the remaining two](../../assets/illustrations/learning-c/group-release-checks.png)

C integer division truncates toward zero. For the correction, `-14 / 4` is `-3` and `-14 % 4` is `-2`. Check the arithmetic: `-14` equals `(-3 * 4) + (-2)`. The signs record the direction of the change. They do not describe negative-sized batches.

## 2. Compare the values and choose a message

| Form | Question |
| --- | --- |
| `a < b` or `a <= b` | Is `a` smaller, or smaller or equal? |
| `a > b` or `a >= b` | Is `a` larger, or larger or equal? |
| `a == b` | Are they equal? |
| `a != b` | Are they different? |

These comparisons yield `1` for true and `0` for false in C. Use `==` when you want to compare. A single `=` assigns a value. The conditional operator `condition ? first : second` chooses one of two expressions. The program uses it to choose the direction and the partial-group message.

A **unary** operator acts on one operand. `-14` applies unary minus to `14`. `+remaining` leaves the value unchanged here. `!remaining` yields `1` when `remaining` is zero and `0` otherwise. `++count` and `--count` update a variable by one. When the value is used as part of a larger expression, prefix `++count` gives the new value while postfix `count++` gives the old one. Start by putting such updates on their own line.

## 3. Type and run the whole example

Use the compiler from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save `group_release_checks.c` in your practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/group_release_checks.c
 *
 * PURPOSE:
 *   Teach signed integer remainder, comparisons and unary and conditional operators.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const int change = -14;
    const int group_size = 4;
    const int full_groups = change / group_size;
    const int remaining = change % group_size;
    const char *direction = change < 0 ? "reverse" : "add";
    const char *summary = remaining == 0 ? "No partial group" : "Partial group";

    printf("Adjustment: %d (%s)\n", change, direction);
    printf("Full-group adjustment: %d\n", full_groups);
    printf("Remaining: %d\n", remaining);
    printf("%s\n", summary);
    if (change < 0 && remaining != 0) {
        puts("Review the partial group.");
    }
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic group_release_checks.c -o group_release_checks.exe
.\group_release_checks.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic group_release_checks.c -o group_release_checks
./group_release_checks
```

```text
Adjustment: -14 (reverse)
Full-group adjustment: -3
Remaining: -2
Partial group
Review the partial group.
```

## Exercise and explanation

Change `change` from `-14` to `-12`, save, compile and run again. The full-group adjustment remains `-3`, but its remainder becomes zero. The program chooses `No partial group` and skips `Review the partial group.` `change < 0` is true, but `remaining != 0` is false. The `&&` requires both to be true. Then try `14` to see the direction switch from `reverse` to `add`.

[Work through the same grouping in Java](../03-native-code/learning-java/group-release-checks-in-java.md).

<details><summary>Compare the operation in other languages</summary>

With 14 checks and 4 per group, the remainder is 2. All examples assume a nonnegative count and a positive group size.

**Pseudocode:**

```text
return the remainder when checks is divided by group_size
```

**C:**

```c
int sample(int checks, int group_size)
{
    return checks % group_size;
}
```

**Java:**

```java
static int sample(int checks, int groupSize) {
    return checks % groupSize;
}
```

**Umicom C:**

```c
int main(void)
{
    int checks = 14;
    int group_size = 4;
    return checks % group_size;
}
```

**Python:**

```python
def sample(checks, group_size):
    return checks % group_size
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the two inputs in `edi` and `esi`. The signed division leaves the remainder in `edx`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl %edi, %eax
    cltd
    idivl %esi
    movl %edx, %eax
    ret
```

</details>

[Previous · Count check codes from a stream](count-check-codes-from-a-stream.md) · [Course contents](characters-and-operators.md) · [Next · Pack and read fields in a report byte](read-and-update-release-flags.md)
