<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/209-compare-cvm-integer-expressions-across-guests.md

PURPOSE:
Read the portable integer expression fixtures and the native exit mask.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare CVM integer expressions across guests

The previous lesson followed the conditional records. The same runner checks integer expressions with fixed bytecode fixtures. A table of expected values lets you compare runs without guessing what the machine should return.

## 1. Read three integer results

In the Kernel checkout, open `programs/cvm/remainder_checks.h`, `complement_checks.h` and `bitwise_checks.h`. Find the expression for `expected` in each file. These are internal fixtures. Each selector has an expected check result as well as the integer computed by the bytecode.

~~~text
Selector   Expression                 Integer value
31         7 remainder 3              1
32         -7 remainder 3            -1
43         all bits set AND 42       42
~~~

In selector 43 the first operand is a signed 32-bit value with every bit set. An AND operation keeps a bit only where both operands have a one. It therefore keeps precisely the bits of 42.

## 2. Distinguish the integer from the check result

The native expression program records one bit for every selector whose check matched. It starts with selector 26. The bitmap tells you which checks completed. The C fixture still holds the expected integer values.

~~~text
Output from the bytecode for selector 31   1
Success code returned by selector 31       0xc01f
Bit set in the guest result                bit 5
All 26 checks match                        0x03ffffff
~~~

Bit 5 corresponds to selector 31 because 31 minus 26 is 5. If the first clear bit is bit 5, look at the remainder fixture before moving on to a later check.

## 3. Compare the host and guest evidence

Use the hosted build from the previous lesson. From PowerShell or Bash, build the report fixtures and select their tests.

~~~text
cmake --build build/cvm-expression-host --target umicom-cvm-expression-cases-tests umicom-aarch64-cvm-expression-entry-tests
ctest --test-dir build/cvm-expression-host --output-on-failure --no-tests=error -R "^kernel[.]cvm[.](expression_cases|aarch64_expression_entry)[.]"
~~~

Expect five selected tests. They check each selector, the full mask and the Arm64 C wrapper. Follow `docs/CVM_NATIVE_EXPRESSION_CASES.md` in the Kernel checkout to boot the Arm64 Image or the x64 UEFI profile. Both should report the same full mask after their own checked EXIT. Check which Image or ELF you booted if the message names a different CVM profile.

**Recap.** Read the individual arithmetic result in the fixture. Read the native bitmap to see how far the ordered checks ran.

[Previous · Follow two branches of a CVM update](208-follow-two-branches-of-a-cvm-update.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/209-compare-cvm-integer-expressions-across-guests.html)

[Next · Read the exact boot handoff file](210-read-the-exact-boot-handoff-file.md)
