<!--
Umicom Bits2Banking
File: content/lessons/learning-c/follow-an-address-and-check-flags.md

PURPOSE:
Show how an address and a mask change the flags of a local import record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow an address and check flags

A report about an import may carry three yes-or-no facts. Did it contain a
header? Did it contain rows? Has someone reviewed the result? We can store
one fact in each bit of a whole number.

Read [the lesson on binary and hexadecimal](17-bits-and-hexadecimal.md) if
bit positions are new to you. You only need three bits here.

## 1. Name the bits

| Fact | Bit position | Mask in binary | Decimal value |
| --- | --- | --- | --- |
| Header | 0 | 001 | 1 |
| Rows | 1 | 010 | 2 |
| Reviewed | 2 | 100 | 4 |

A **mask** selects the bits you want to test or change. The shift
`1U << 2` starts with one and moves it left two places to get four.
These are unsigned values, and the three shift counts fit the type.

## 2. Save the program and follow the address

Save as `import_flags.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/import_flags.c
 *
 * PURPOSE:
 *   Show how an address and a mask change the flags of a local import record.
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
    const unsigned has_header = 1U << 0;
    const unsigned has_rows = 1U << 1;
    const unsigned reviewed = 1U << 2;

    unsigned flags = has_rows;
    unsigned *selected = &flags;
    *selected |= has_header;
    *selected &= ~has_rows;
    *selected ^= reviewed;

    printf("Flags: %u\n", flags);
    printf("Header: %s\n", (flags & has_header) != 0U ? "yes" : "no");
    printf("Rows: %s\n", (flags & has_rows) != 0U ? "yes" : "no");
    printf("Reviewed: %s\n", (flags & reviewed) != 0U ? "yes" : "no");
    return 0;
}
```

In `&flags`, the single operand means “the address of flags”.
`unsigned *selected` declares a pointer that can hold the address of an
`unsigned` value. In `*selected`, the star means “the value at that
address”. The pointer targets a live variable in the same function.
Changing `*selected` therefore changes `flags`.

In `flags & has_header`, the same ampersand has two operands. It means
bitwise AND. It leaves just the selected bits, which makes the
comparison with zero a yes-or-no test.

## Which variable does the star change?

Read `unsigned *selected = &flags;` aloud as “selected holds the address of flags”. There’s one set of flags. The pointer gives you another way to reach it.

1. Just after the declaration of `selected`, insert `printf("%u %u\n", flags, *selected);` on a line of its own.
2. Copy that print instruction after each of the three lines that changes the bits. Build and run with Step 4.
3. Read the first four output lines in pairs. The left number comes from `flags`. The right number comes from following the pointer.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · first four lines</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">2 2
3 3
1 1
5 5</pre></figure>

Setting the header bit adds 1 to 2 here. Clearing the rows bit removes 2 from 3. Toggling the review bit turns 1 into 5. In every pair the same stored value is read twice.

### Toggle the same bit again

Repeat `*selected ^= reviewed;` just before the final report. Which facts remain true?

<details markdown="1">
<summary>Check your answer</summary>

The second toggle clears the review bit. Only the header bit remains set. Both ways of reading the value give 1. Repeating an OR with the header mask would leave that bit set.

</details>

## 3. Trace each change

```text
Start with rows             010  (2)
Set header using |          011  (3)
Clear rows using & and ~     001  (1)
Toggle reviewed using ^      101  (5)
```

With `|`, a bit is set if either input has it set. The `~` operator flips
all the bits of its unsigned operand, so `& ~has_rows` keeps all bits
except the rows bit. The `^` operator flips a bit when the mask has a
one in that position. The compound forms store the new value back.

## 4. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic import_flags.c -o import_flags.exe
.\import_flags.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic import_flags.c -o import_flags
./import_flags
```

Expected terminal output (mock-up):

```text
Flags: 5
Header: yes
Rows: no
Reviewed: yes
```

## Exercise and explanation

Add another `*selected ^= reviewed;` immediately after the first one.
The result is `Flags: 1` and `Reviewed: no`, because toggling the same
bit twice restores its original state. If you wanted to mark a report
as reviewed even when it was already reviewed, use `|=` instead of `^=`.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
flags = 2
set bit 0; clear bit 1; toggle bit 2
```

**C:**

```c
unsigned flags = 2U;
flags |= 1U;
flags &= ~2U;
flags ^= 4U;
```

**Java:**

```java
int flags = 2;
flags |= 1;
flags &= ~2;
flags ^= 4;
```

**Umicom C:**

```c
int main(void) { int flags = 2; flags |= 1; flags &= ~2; flags ^= 4; return flags; }
```

**Python:**

```python
flags = 2
flags |= 1
flags &= ~2
flags ^= 4
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $2, %eax
    orl $1, %eax
    andl $-3, %eax
    xorl $4, %eax
    ret
```

Result: the final flags are 5. Only the complete C program demonstrates the address.

</details>

[Previous · Divide work into batches](divide-work-into-batches.md) · [Course contents](index.md) · [Next · Trace a wrong result in C](trace-a-wrong-result.md)
