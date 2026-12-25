<!--
Umicom Bits2Banking
File: content/lessons/learning-c/compare-c-and-inline-assembly.md

PURPOSE:
Compare a portable counter increment with an x86-64 GNU assembly increment.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare C and inline assembly

A completed-check counter goes from seven to eight. Start with the C
operation you already know, then look at one instruction that can do the
same job on x86-64. This is an optional follow-up to the loop lesson.

## 1. Find the compiler's target

In PowerShell, type `gcc -dumpmachine`. In the Ubuntu Bash setup, type
`gcc-14 -dumpmachine`. If the target begins with `x86_64`, GCC can use the
assembly branch of the example. Other targets use the C branch.

## 2. Save the example

Save as `register_step.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/register_step.c
 *
 * PURPOSE:
 *   Compare a portable counter increment with an x86-64 GNU assembly increment.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static unsigned add_one(unsigned value)
{
#if defined(__GNUC__) && defined(__x86_64__)
    /* The instruction reads and updates the same register and changes flags. */
    __asm__("addl $1, %0" : "+r"(value) : : "cc");
    return value;
#else
    return value + 1U;
#endif
}

int main(void)
{
    register unsigned completed = 7U;
    printf("Portable C: %u\n", completed + 1U);
#if defined(__GNUC__) && defined(__x86_64__)
    printf("Inline assembly: %u\n", add_one(completed));
#else
    printf("Direct C fallback: %u\n", add_one(completed));
#endif
    return 0;
}
```

A **register** is a small storage location inside the processor. The C
keyword `register` in `main` does not force the value to stay in one.
The compiler decides where to keep it. Use an ordinary local variable
if you need to take its address.

The line with `__asm__` is a GCC-compatible extension. On the specified
target, `addl` adds one to a 32-bit value. `%0` names the first operand.
`"+r"` tells the compiler that the instruction both reads and writes the
operand in a register. `"cc"` says the instruction changes flags. The
branch uses an ordinary unsigned addition on other targets.

## 3. Build and compare

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic -O2 register_step.c -o register_step.exe
.\register_step.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic -O2 register_step.c -o register_step
./register_step
```

Expected x86-64 terminal output (mock-up):

```text
Portable C: 8
Inline assembly: 8
```

If your compiler took the fallback branch, the second line reads
`Direct C fallback: 8`. Both paths make the same calculation. To see
what your compiler chose, repeat your compile command with `-S` instead
of linking and use `-o register_step.s`. The portable expression can
be folded into a constant. Inline assembly is useful when you need a
particular instruction, but it does not guarantee a faster loop.

## Read the register instruction one piece at a time

Two compilers can give the same result without printing the same assembly. Follow one value instead of trying to match every line.

1. Look for `addl` inside the source string. In this syntax `$1` means the number one.
2. Follow `%0` to the first operand. The `+` says the operation reads and writes it. The `r` requests a general-purpose register.
3. Start with 7. Add 1 and follow the updated value back to `return value;`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Instruction trace · x86-64 GCC</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Operand 0 before     7
Operation           +1
Operand 0 after      8</pre></figure>

The compiler chooses the register. The `cc` entry tells it that the instruction changes condition codes. The portable branch uses ordinary C to produce the same answer.

### Try it yourself

Start with 15. What should the output be on a system that selects the fallback?

<details markdown="1">
<summary>Check your answer</summary>

Both values are 16. The second label is `Direct C fallback`. Matching numbers alone cannot tell you which branch was compiled.

</details>

## Exercise and explanation

Change the starting count to zero. Both lines should now report one.
You can also replace `register unsigned` with `unsigned` and compare the
output. The keyword did not change the arithmetic.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
next_count = 7 + 1
```

**C:**

```c
unsigned next_count = 7U + 1U;
```

**Java:**

```java
int nextCount = 7 + 1;
```

**Umicom C:**

```c
int main(void) { return 7 + 1; }
```

**Python:**

```python
next_count = 7 + 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $7, %eax
    addl $1, %eax
    ret
```

Result: 8.

</details>

[Previous · Repeat checks and choose an action](repeat-checks-and-choose-an-action.md) · [Course contents](index.md) · [Next · Keep several values in an array](09-arrays-and-valid-positions.md)
