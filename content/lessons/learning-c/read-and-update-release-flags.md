<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-and-update-release-flags.md

PURPOSE:
Use addresses, unsigned bit masks and compound operators to pack and read fields.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pack and read fields in a report byte

The [import flags example](follow-an-address-and-check-flags.md) gives each yes-or-no setting one bit. A release tool can also keep small numbers in groups of bits called **fields**. Here you will pack a completed count, a review flag and a source number, then read the three fields back. See [binary and hexadecimal in C](17-bits-and-hexadecimal.md) for help reading the numbers.

## 1. Give each field its own bit positions

Use bits 0 to 2 for the completed count, bit 3 for review and bits 4 to 5 for the source number. Bits 6 and 7 are spare. The **mask** `7u` has its bottom three bits set. `completed & 7u` keeps only those bits. `(source & 3u) << 4` keeps the bottom two bits of the source number and moves them into positions 4 and 5. The exercise uses values within the fields' ranges. Check ranges first if you adapt it to accept outside input.

`&status` gets the address of `status`. `*stored` uses that address to read or update the same value. The symbols mean different things with two operands. `left & right` compares corresponding bits and `left * right` multiplies numbers.

| Bit operation | Use it for this report |
| --- | --- |
| `a & b` | Keep the ones both values have. Use this to check a bit. |
| `a \| b` | Set any bit that is one in either value. |
| `a ^ b` | Set a bit when exactly one operand has a one at that position. Use it to toggle. |
| `~a` | Flip each bit. Use it with `&` to keep other bits while clearing one. |
| `a << n` and `a >> n` | Move bits left or right on an unsigned value. Use a shift count smaller than the number of value bits here. |

![Diagram showing source 2, review 1 and completed 3 packed into 0x2B, then review cleared to give 0x23](../../assets/illustrations/learning-c/release-flag-steps.png)

## 2. Read a combined assignment

`*stored |= review` sets the review bit and stores the result. In `*stored &= ~review`, the right side flips the review mask first. The AND clears that bit and preserves the others. The expression `(status >> 4) & 3u` moves the source field back to the bottom two positions and masks off the rest. The same assignment pattern works for numbers. `count += 1` adds one to the stored value. Other arithmetic forms are `-=`, `*=`, `/=` and `%=`. Bit operations also have `^=`, `<<=` and `>>=` forms.

## 3. Build and run the complete example

Follow [Set up the C tools](foundations/01-set-up-the-c-tools.md) if needed. Save `update_release_flags.c` in your practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/update_release_flags.c
 *
 * PURPOSE:
 *   Use addresses, unsigned bit masks and compound operators to pack and read fields.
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
    const unsigned completed = 3u;
    const unsigned source = 2u;
    const unsigned review = 1u << 3;
    unsigned status = 0u;
    unsigned *stored = &status;

    /* The pointer updates the same status value that the report displays. */
    *stored |= completed & 7u;
    *stored |= (source & 3u) << 4;
    *stored |= review;
    printf("Before review: 0x%02X\n", status);
    *stored &= ~review;
    printf("After review: 0x%02X\n", status);

    const unsigned report_source = (status >> 4) & 3u;
    printf("Completed: %u   Source: %u\n", status & 7u, report_source);
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic update_release_flags.c -o update_release_flags.exe
.\update_release_flags.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic update_release_flags.c -o update_release_flags
./update_release_flags
```

```text
Before review: 0x2B
After review: 0x23
Completed: 3   Source: 2
```

## 4. Look up what binds first

**Precedence** is how C groups an expression with different operators. Read the table from strongest to weakest. The grouping tells you what an expression means. It does not, in general, tell you which operand the machine evaluates first.

| Group | Operators |
| --- | --- |
| Postfix | `a[i]`, `f()`, `.`, `->`, postfix `++` and `--` |
| Unary and casts | prefix `++` and `--`, unary `+ - ! ~ * &`, `sizeof`, `alignof`, `(type)` |
| Multiply and divide | `* / %` |
| Add and subtract | `+ -` |
| Shift | `<< >>` |
| Compare order | `< <= > >=` |
| Compare equality | `== !=` |
| Bitwise AND | `&` |
| Bitwise XOR | `^` |
| Bitwise OR | `\|` |
| Logical AND | `&&` |
| Logical OR | `\|\|` |
| Choose one result | `?:` |
| Assignment | `=`, `+=`, `-=`, `*=`, `/=`, `%=`, `<<=`, `>>=`, `&=`, `^=`, `\|=` |
| Comma operator | `,` |

In `status & review != 0u`, C would group the equality first. Write `(status & review) != 0u` so the mask runs before the comparison. That also makes the intention clear to the next person who reads the code.

## Exercise and explanation

Change `source` from `2u` to `1u`. Build and run again. After review, the program should print `0x13` and still decode the completed count as `3`. The source occupies different bits, so changing it leaves the count alone.

<details><summary>Compare the operation in other languages</summary>

Start with the value 3, which has ready and review set. Clear the review bit with a mask of 2. Each example returns 1.

**Pseudocode:**

```text
return flags AND the bitwise complement of 2
```

**C:**

```c
unsigned sample(unsigned flags)
{
    return flags & ~2u;
}
```

**Java:**

```java
static int sample(int flags) {
    return flags & ~2;
}
```

**Umicom C:**

```c
int main(void)
{
    int flags = 3;
    return flags & ~2;
}
```

**Python:**

```python
def sample(flags):
    return flags & ~2
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the flags in `edi`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl %edi, %eax
    andl $-3, %eax
    ret
```

</details>

[Previous · Group signed adjustments to a release report](group-checks-and-compare-totals.md) · [Course contents](characters-and-operators.md) · [Next · Divide work into batches](divide-work-into-batches.md)
