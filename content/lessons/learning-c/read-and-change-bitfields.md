<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-and-change-bitfields.md

PURPOSE:
Store small run flags in fixed-width bitfields without depending on their raw layout.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and change bitfields

A one-bit flag can hold zero or one. A two-bit field can represent
four different values. C lets you declare these widths inside a
structure. You still read and write each field by its name.

## 1. Work out the value ranges

| C field | Width | Unsigned values |
| --- | ---: | --- |
| `started` | 1 | 0, 1 |
| `outcome` | 2 | 0, 1, 2, 3 |
| `recorded` | 1 | 0, 1 |

This table shows what each field can hold. It does not show the
fields' positions in memory. Allocation order and padding depend
on the implementation.

## 2. Save the program

Save as `run_bitfields.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_bitfields.c
 *
 * PURPOSE:
 *   Store small run flags in fixed-width bitfields without depending on their raw layout.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct RunFlags {
    unsigned started : 1;
    unsigned outcome : 2;
    unsigned recorded : 1;
};

int main(void)
{
    struct RunFlags run = {0};
    run.started = 1U;
    run.outcome = 2U;
    run.recorded = 1U;

    printf("Started: %u\n", (unsigned)run.started);
    printf("Outcome code: %u\n", (unsigned)run.outcome);
    printf("Recorded: %u\n", (unsigned)run.recorded);
    return 0;
}
```

The colon and number declare the width. Assign a value that fits.
The explicit casts in the `printf` calls supply `unsigned` values
for `%u` even if a small bitfield would otherwise promote to `int`.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic run_bitfields.c -o run_bitfields.exe
.\run_bitfields.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic run_bitfields.c -o run_bitfields
./run_bitfields
```

Expected terminal output (mock-up):

```text
Started: 1
Outcome code: 2
Recorded: 1
```

Use these fields as members of this C object. You cannot take a
bitfield's address. For a file format or protocol, declare the byte
format explicitly and use [unsigned masks](follow-an-address-and-check-flags.md)
to select known positions. Copying the raw bitfield structure would
make the format depend on the compiler.

## List the values a field can hold

A width after a colon counts bits. It does not specify how many decimal digits to display.

1. Draw two positions for `outcome`. Write all patterns beginning with 00.
2. Give the left position weight 2 and the right position weight 1.
3. Set `run.outcome` to `3U`. Build and compare all three lines with the earlier run.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Field view · unsigned outcome</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Pattern     Value
  00          0
  01          1
  10          2
  11          3</pre></figure>

The two-bit field can hold four different values. The two one-bit fields still print 1. The diagram shows possible values, not the order of fields in a byte of memory.

### Try it yourself

How many different combinations can the three fields describe together?

<details markdown="1">
<summary>Check your answer</summary>

Two choices for started, four for outcome and two for recorded give 16 combinations. The size of the enclosing structure can include padding. Do not infer a file layout from this count.

</details>

## Exercise and explanation

Set `run.outcome` to three. It fits in two bits and changes only the
outcome line. Four is outside the field's range. Check a value before
assigning it if it comes from outside the program.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
the largest value in two bits is 2 times 2 minus 1
```

**C:**

```c
unsigned largest = (1U << 2) - 1U;
```

**Java:**

```java
int largest = (1 << 2) - 1;
```

**Umicom C:**

```c
int main(void) { return (1 << 2) - 1; }
```

**Python:**

```python
largest = (1 << 2) - 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $1, %eax
    shll $2, %eax
    decl %eax
    ret
```

Result: 3 is the largest value an unsigned two-bit field can hold.

</details>

[Previous · Choose a union member with a tag](choose-a-union-member-with-a-tag.md) · [Course contents](index.md) · [Next · Link records into a list](link-records-into-a-list.md)
