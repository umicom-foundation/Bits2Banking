<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/202-compare-cvm-case-results-across-guests.md

PURPOSE:
Follow the same portable bytecode result into the Arm64 and x64 user programs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare CVM case results across guests

The Umicom C virtual machine, or CVM, reads bytecode. The Kernel labs use it to check language rules inside a user program. We will follow one result from the C case runner back to the Kernel on Arm64 and x64.

## 1. Find the checks both guests use

Open `programs/cvm/language_cases.c` in the Kernel checkout. Find `UmicomKernelCvmRunLanguageCase`. Its argument is a selector, a number that identifies one check.

~~~text
Selector   What to look for
9–12       Comparisons and the rules for running them
13         Features and limits the runtime reports
14–18      Local values, invalid indices and instruction limits
19–25      Forward branches and stack rules
~~~

Next find `UmicomKernelCvmLanguageBitmap`. It calls each selector in order and sets its result bit after the expected value comes back. Seventeen matching results give seventeen set bits.

## 2. Follow the result out of the user program

An entry file is where the processor starts executing the user program. Find `programs/cvm/aarch64/entry.S` and `programs/cvm/x86_64/entry.S`. Each entry calls a C function. The Arm64 function reaches the common runner through `entry_cases.c`.

~~~text
Arm64   CVM result in X0   → SVC instruction → Kernel handles EXIT
x64     CVM result in RAX  → copy to RDI → INT instruction → Kernel handles EXIT
~~~

The SVC and INT instructions transfer control to the Kernel. The Kernel checks where the call came from and reads the result the program left in the agreed register. The same CVM rules apply on both processors.

## 3. Check the shared result first

Open PowerShell or Bash in the Kernel checkout. Have CMake, Ninja and a C23 compiler on PATH. Keep the matching Umicom C checkout beside the Kernel, or change the source path below.

~~~text
cmake -S tests/cvm_runtime -B build/cvm-language-host -G Ninja -DUMICOM_C_SOURCE_DIR=../umicom-c
cmake --build build/cvm-language-host --target umicom-cvm-language-cases-tests
ctest --test-dir build/cvm-language-host --output-on-failure --no-tests=error -R "^kernel[.]cvm[.]language_cases[.]canonical$"
~~~

Expect one selected test. It checks each selector and the complete mask, `0x1ffff`. If CMake cannot find the runtime, check that the path points to the matching Umicom C checkout. The test runs the shared cases on your own computer. The guest boot guides are `docs/AARCH64_CVM_LANGUAGE_CASES.md` and `docs/X86_64_CVM_LANGUAGE_CASES.md` in the Kernel checkout.

**Recap.** The C runner checks the bytecode. The entry file decides how the result travels back to the Kernel.

[Previous · Recover a copy from a sealed FAT16 record](201-recover-a-copy-from-a-sealed-fat16-record.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/202-compare-cvm-case-results-across-guests.html) · [Next · Find the first unset CVM case bit](203-find-the-first-unset-cvm-case-bit.md)
