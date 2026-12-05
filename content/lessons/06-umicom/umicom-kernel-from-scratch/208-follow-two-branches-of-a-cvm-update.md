<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/208-follow-two-branches-of-a-cvm-update.md

PURPOSE:
Trace both branches of the shared CVM conditional update.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow two branches of a CVM update

A conditional update changes a stored value according to a condition. The CVM fixture checks both branches and the point where they join. Open `programs/cvm/expression_cases.c` in the Kernel checkout and find `CheckConditionalUpdate`.

## 1. Read the operation before the bytecode

The fixture uses local slot zero. Both branches write to that same slot. The shared return reads it after the branch has finished.

~~~text
Set slot 0 to 1
If the condition is nonzero:
    Set slot 0 to 7
Otherwise:
    Set slot 0 to 42
Return slot 0
~~~

A slot is a named position in the virtual machine's storage. Here the instruction operand is the slot number. The last instruction returns the value from the slot selected by the preceding load.

## 2. Mark which instructions execute

The fixture numbers its records from zero. Find the conditional jump at record 3. It jumps to record 7 when the condition is zero. Otherwise execution continues at record 4.

~~~text
Selector   Condition   After record 3        Join        Local result
26         zero        Jump to record 7      Record 9    42
27         nonzero     Continue at record 4  Record 9    7
~~~

The nonzero path writes slot zero at record 5 and jumps over the other assignment at record 6. The zero path writes slot zero at record 8 and falls through to the join. In both cases record 9 loads the value, and record 10 returns it.

## 3. Check both paths in the hosted fixture

Open PowerShell or Bash in the Kernel checkout with CMake, Ninja and a C23 compiler on PATH. Keep the matching Umicom C checkout beside it.

~~~text
cmake -S tests/cvm_runtime -B build/cvm-expression-host -G Ninja -DUMICOM_C_SOURCE_DIR=../umicom-c
cmake --build build/cvm-expression-host --target umicom-cvm-envelope
ctest --test-dir build/cvm-expression-host --output-on-failure --no-tests=error -R "^kernel[.]cvm[.]envelope[.]conditional-(false|true|join)$"
~~~

Expect three tests. The join test changes a store into a load, which would leave the two paths with different stack contents. The runtime refuses those records before executing either path. If CTest finds no tests, check that configuration and building succeeded and that you are in the Kernel checkout.

**Recap.** Read where each branch writes, then check what reaches the shared load. The runtime checks both paths before it uses either one.

[Previous · Check a register that clears when read](207-check-a-register-that-clears-when-read.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/208-follow-two-branches-of-a-cvm-update.html) · [Next · Compare CVM integer expressions across guests](209-compare-cvm-integer-expressions-across-guests.md)
