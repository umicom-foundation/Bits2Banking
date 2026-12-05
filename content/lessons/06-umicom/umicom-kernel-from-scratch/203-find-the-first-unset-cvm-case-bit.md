<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/203-find-the-first-unset-cvm-case-bit.md

PURPOSE:
Locate the first case that stopped a native CVM diagnostic.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first unset CVM case bit

A bitmap uses each bit to answer a separate yes-or-no question. The CVM language diagnostic starts with all bits clear. After each check matches its expected result, the runner sets one bit. If a check fails, the runner stops there. That makes a partial bitmap a useful place to begin looking.

## 1. Read the bits from the right

The lowest bit is bit zero. It corresponds to selector 9. The next bit corresponds to selector 10, and the pattern continues to selector 25.

~~~text
Selector            13  12  11  10   9
Bit                  4   3   2   1   0
Low bits of 0x007    0   0   1   1   1
~~~

For `0x007`, selectors 9, 10 and 11 matched. Selector 12 is the first one to read in the code. Selector 13 was never reached. Try `0x00f` on paper. It sets bits zero through three, so selector 13 is the first missing result.

## 2. Check that EXIT happened

If you booted a guest, use the report structure from that guest and the matching supervisor ELF in your debugger. The field names are different, but both reports distinguish a received result from a program that never returned.

~~~text
Guest   Report                                  Fields to inspect
Arm64   UmicomKernelAarch64VirtCvmReport          exitRecorded, bitmap
x64     UmicomKernelX86BootStagedUserReport       observed, returned, restored, value
~~~

On Arm64, look for `exitRecorded = 1`. On x64, confirm that `observed`, `returned` and `restored` are all set. When those fields are missing, follow the guest guide back to the entry and mapping checks. A zero bitmap by itself cannot tell you whether selector 9 failed.

## 3. Check a partial result on your computer

With the hosted build from the previous lesson, run this from the Kernel checkout in PowerShell or Bash.

~~~text
ctest --test-dir build/cvm-language-host --output-on-failure --no-tests=error -R "^kernel[.]cvm[.]language_cases[.]first-mismatch$"
~~~

Read the `first-mismatch` case in `tests/cvm_runtime/test_language_case_bitmap.c`. Its substitute runner returns a mismatched value at successive positions. The test checks that no later selector runs and that every earlier bit remains set. If CTest cannot find the build directory, return to step 3 of the previous lesson and create it before trying again.

**Recap.** Confirm the guest returned before interpreting the bitmap. Then read from bit zero up to the first clear bit.

[Previous · Compare CVM case results across guests](202-compare-cvm-case-results-across-guests.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/203-find-the-first-unset-cvm-case-bit.html)

[Next · Match CVM console cases to a guest](204-match-cvm-console-cases-to-a-guest.md)
