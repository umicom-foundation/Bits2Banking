<!--
Umicom Bits2Banking
File: content/lessons/learning-c/give-a-type-a-name-with-typedef.md

PURPOSE:
Give test-count variables a meaningful type name with typedef.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a type a name with typedef

The first report has three counts. Give the common type a name that
makes each declaration easier to read.

## 1. Read the new name

`typedef unsigned long check_count;` means that `check_count` is
another name for `unsigned long`. It does not declare a variable.
Because the underlying type is still `unsigned long`, use `%lu`
to print one and `UL` for the literals in this example.

## 2. Save and run the program

Save as `report_types.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_types.c
 *
 * PURPOSE:
 *   Give test-count variables a meaningful type name with typedef.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

typedef unsigned long check_count;

int main(void)
{
    check_count planned = 8UL;
    check_count completed = 5UL;
    check_count pending = planned - completed;

    printf("Planned: %lu\n", planned);
    printf("Completed: %lu\n", completed);
    printf("Pending: %lu\n", pending);
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic report_types.c -o report_types.exe
.\report_types.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic report_types.c -o report_types
./report_types
```

Expected terminal output (mock-up):

```text
Planned: 8
Completed: 5
Pending: 3
```

The alias helps the reader see the unit. C still treats the value as
an unsigned long, so the name alone cannot stop you mixing counts
with an unrelated unsigned long. Here the fixed counts are in order.
When the counts come from a user or a file, check them before
subtracting as the earlier report did.

## Read a declaration in two passes

An unfamiliar type name is easier to read when you know where it was introduced. Start with `check_count pending` and look up `check_count`.

1. Read the `typedef` from the end back to the beginning. Its last name is the alias.
2. In the declaration of `pending` alone replace `check_count` with `unsigned long`.
3. Build again. Compare every line with the original output.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Editor · equivalent declarations</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">check_count pending = planned - completed;

unsigned long pending = planned - completed;</pre></figure>

Use one declaration at a time. Both store the same type. The name makes the purpose clearer to a reader. The underlying type explains why the format is `%lu`.

### Try it yourself

If you change just the planned number to `12UL`, what should this version display?

<details markdown="1">
<summary>Check your answer</summary>

With five complete, seven remain. Restore the alias and run again. The same values appear. The alias alone cannot prevent a completed count from exceeding the plan.

</details>

## Exercise and explanation

Change `completed` to `8UL`. All checks are complete and pending
becomes zero. Change the spelling of just one declaration from
`check_count` to `unsigned long`. The program behaves the same because
both spellings name the same type.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
pending = 8 minus 5
```

**C:**

```c
check_count pending = 8UL - 5UL;
```

**Java:**

```java
long pending = 8L - 5L;
```

**Umicom C:**

```c
int main(void) { return 8 - 5; }
```

**Python:**

```python
pending = 8 - 5
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $8, %eax
    subl $5, %eax
    ret
```

Result: 3 pending checks.

</details>

<!-- Earlier navigation retained. The library comparison lab now sits between these lessons.
[Previous · Load a shared C library](load-a-shared-c-library.md) · [Course contents](index.md) · [Next · Name states with an enum](name-states-with-an-enum.md)
-->
[Previous · Test static and shared C libraries](test-static-and-shared-c-libraries.md) · [Course contents](index.md) · [Next · Name states with an enum](name-states-with-an-enum.md)
