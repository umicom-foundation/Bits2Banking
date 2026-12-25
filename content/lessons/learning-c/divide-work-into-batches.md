<!--
Umicom Bits2Banking
File: content/lessons/learning-c/divide-work-into-batches.md

PURPOSE:
Use integer division and a remainder to size a batch of local checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Divide work into batches

A local test runner has 17 checks to do. Each batch can hold five. Work
out how many batches it needs before running anything. You will use the
quotient, the remainder and a short choice expression.

Read [Variables and simple calculations](03-values-and-calculations.md) first.

## 1. Work it out on paper

Draw three groups of five. Two checks are still unassigned, so you need
a fourth batch. If there were only 15 checks, three batches would be enough.

```text
[ 5 checks ]  [ 5 checks ]  [ 5 checks ]  [ 2 checks ]
 full batch    full batch    full batch    last batch
```

## 2. Save the program

Save as `batch_count.c` in the practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/batch_count.c
 *
 * PURPOSE:
 *   Use integer division and a remainder to size a batch of local checks.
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
    unsigned checks = 17U;
    unsigned capacity = 5U;
    unsigned complete_batches = checks / capacity;
    unsigned remainder = checks % capacity;
    unsigned batches = complete_batches + (remainder != 0U ? 1U : 0U);

    printf("Full batches: %u\n", complete_batches);
    printf("Checks left over: %u\n", remainder);
    printf("Batches needed: %u\n", batches);
    return 0;
}
```

The `/` operator gives the quotient when both operands are integers. The
`%` operator gives the remainder. Here, `17 = 3 * 5 + 2`. For this example
`capacity` is always five. If capacity comes from input in a later program,
check that it is positive before dividing.

The expression `remainder != 0U ? 1U : 0U` tests whether there is a
remainder. Choose the first value when the test is true and the second
when it is false. The parentheses make that selection a single value
before we add it to `complete_batches`.

## 3. Build and check

In PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic batch_count.c -o batch_count.exe
.\batch_count.exe
```

In Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic batch_count.c -o batch_count
./batch_count
```

Expected terminal output (mock-up):

```text
Full batches: 3
Checks left over: 2
Batches needed: 4
```

## When do you need another batch?

Keep the capacity at five. The best place to check the calculation is either side of an exact multiple of five.

1. Change `checks` to `14U`. Save, rebuild and run. Record the number of full batches and the number left over.
2. Try `15U` and `16U` in turn. Change only the number of checks.
3. Read the conditional expression once for each row. When the remainder is zero it adds nothing.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Calculation trace · capacity 5</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Checks    Full    Left over    Needed
    14       2            4         3
    15       3            0         3
    16       3            1         4</pre></figure>

At 15, the third batch is full. At 16, one check has nowhere to go. That single check is enough to require a fourth batch.

### Try a different capacity

Use `17U` checks and `8U` places per batch. What changes if one more place is available in each batch?

<details markdown="1">
<summary>Check your answer</summary>

Eight places give two full batches with one left over, so you need three. Nine places give one full batch with eight left over, so you need two. Keep the capacity positive. C does not define integer division or remainder with a zero divisor.

</details>

## 4. Read expressions in the right order

C gives some operators higher **precedence**, meaning they bind to their
operands first. Use parentheses when they make the rule easier to read.

| Example | How C groups it |
| --- | --- |
| `-count + 3` | `(-count) + 3`. Unary minus has one operand. Use a signed type for a negative reading. |
| `5 + 3 * 2` | `5 + (3 * 2)`, which is 11. |
| `(5 + 3) * 2` | The parentheses change the grouping, giving 16. |
| `pending + done == total` | `(pending + done) == total`. |
| `retries += 1` | Add one and store the result back in `retries`. For this simple variable, it has the same result as `retries = retries + 1`. |

Precedence explains how an expression groups. It does not establish which
function calls in an expression run first. Keep separate steps on separate
lines when the order of their effects matters.

## Exercise and explanation

Try 15 checks, then 0. The first gives three full batches, a remainder
of zero and three batches needed. The second gives zeros on all three
lines. Try six checks and predict the numbers before running the program.
The result is one full batch, one check left over and two batches needed.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
batches = integer quotient of 17 / 5
if 17 has a remainder after dividing by 5: add one batch
```

**C:**

```c
unsigned batches = 17U / 5U + (17U % 5U != 0U ? 1U : 0U);
```

**Java:**

```java
int batches = 17 / 5 + (17 % 5 != 0 ? 1 : 0);
```

**Umicom C:**

```c
int main(void) { int extra = 0; if (17 % 5 != 0) { extra = 1; } return 17 / 5 + extra; }
```

**Python:**

```python
batches = 17 // 5 + (1 if 17 % 5 != 0 else 0)
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $17, %eax
    xorl %edx, %edx
    movl $5, %ecx
    divl %ecx
    testl %edx, %edx
    jz .Ldone
    incl %eax
.Ldone:
    ret
```

Result: 4 batches.

</details>

[Previous · Read and write one character in C](read-and-write-one-character.md) · [Course contents](index.md) · [Next · Follow an address and check flags](follow-an-address-and-check-flags.md)
