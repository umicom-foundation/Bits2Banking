<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-d/group-release-checks-with-d.md

PURPOSE:
Teach group release checks with d through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Group release checks with D

The [contract lesson](02-contracts-and-unit-tests.md) checked one returned number. In this example a function has to return two related numbers: how many release-check groups are full, and how many checks are left. You will also check what happens to the previous result if the next request is invalid.

## Before you begin

Complete [Set up the D tools](foundations/01-set-up-the-d-tools.md) and keep that terminal open in your practice folder. Have a text editor ready to save `group_release_checks.d`. The first step below checks the compiler before you build the example and its tests.

## 1. Check the tools and count the groups on paper

Use [Set up the D tools](foundations/01-set-up-the-d-tools.md) if needed. In your practice folder, run `dmd --version` in PowerShell or `ldc2 --version` in Bash. With 14 checks and a group size of 4, three groups use 12 checks and 2 remain. With a group size of 0, the function must stop before it divides.

![Diagram showing that a valid grouping stores 3 and 2, while a rejected grouping leaves the earlier result alone](../../../assets/illustrations/release-checks/d-group-totals.png)

## 2. Put the two values in one result

A `struct` groups fields that belong together. `GroupTotals` has two `uint` fields. A `uint` holds an unsigned whole number. The helper accepts only counts from 0 to 1,000 and group sizes from 1 to 1,000. It returns `true` when it writes a result. `ref` lets it update the `result` variable that the caller supplies. The assignment happens after both checks, so a rejected request leaves the caller's previous value in place.

Create `group_release_checks.d` in your practice folder and type the complete program. The `unittest` block checks an ordinary request, an empty release, and rejected requests. The rejected cases use a result containing `7` and `8`, which makes it easy to see whether the function changed it.

```d
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/d-first-program/group_release_checks.d
 *
 * PURPOSE:
 * Compare valid and invalid release-group requests and retain the earlier result on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : stderr, writefln;

struct GroupTotals
{
    uint fullGroups;
    uint remaining;
}

bool tryGroupChecks(uint checks, uint groupSize, ref GroupTotals result) @safe pure nothrow
{
    if (checks > 1000 || groupSize == 0 || groupSize > 1000)
        return false;

    // Publish both numbers together after checking the input.
    result = GroupTotals(checks / groupSize, checks % groupSize);
    return true;
}

unittest
{
    GroupTotals result;

    assert(tryGroupChecks(14, 4, result));
    assert(result.fullGroups == 3 && result.remaining == 2);
    assert(tryGroupChecks(0, 4, result));
    assert(result.fullGroups == 0 && result.remaining == 0);

    result = GroupTotals(7, 8);
    assert(!tryGroupChecks(14, 0, result));
    assert(!tryGroupChecks(1001, 4, result));
    assert(!tryGroupChecks(14, 1001, result));
    assert(result.fullGroups == 7 && result.remaining == 8);
}

int main()
{
    GroupTotals result;
    if (!tryGroupChecks(14, 4, result))
    {
        stderr.writeln("Cannot group the supplied checks.");
        return 1;
    }

    writefln("Full groups: %s", result.fullGroups);
    writefln("Remaining: %s", result.remaining);
    return 0;
}
```

## 3. Compile with tests enabled and run

Run one line at a time and stop if the compiler reports an error.

PowerShell:

```powershell
dmd -unittest -of=group-release-checks.exe group_release_checks.d
.\group-release-checks.exe --DRT-testmode=run-main
```

Bash:

```bash
ldc2 -unittest -of=group-release-checks group_release_checks.d
./group-release-checks --DRT-testmode=run-main
```

The D runtime runs the tests before the example in `main`. It may print a test summary. The example itself should display:

```text
Full groups: 3
Remaining: 2
```

If you see application output without the tests you intended, check that the compile command has `-unittest` and that you ran the rebuilt executable. The source uses `@safe` for D's safe-code restrictions, `pure` to restrict access to outside state, and `nothrow` because this small helper reports invalid inputs through `false`.

## Exercise and explanation

Change the first expected remainder from `2` to `1`, rebuild, and run again. The assertion should fail before the application output appears. Restore `2` and repeat until the example prints both totals. For the same calculation in another language, continue with [Group release checks in Java](../learning-java/group-release-checks-in-java.md).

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

[Previous · Describe a contract and run D unit tests](02-contracts-and-unit-tests.md) · [Course contents](index.md) · [Next · Apply an existing function to a sequence](03-apply-a-function-to-a-sequence.md)
