<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/193-read-the-arm64-cvm-completion-bitmap.md

PURPOSE:
Read a nine-case CVM bitmap and follow the Arm64 exit to its supervisor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the Arm64 CVM completion bitmap

The Arm64 CVM program runs nine checks. It sets one bit after each result matches the expected value and stops at the first mismatch. The returned number is called a bitmap because each bit answers a separate question.

## 1. Read a partial bitmap

The first case sets bit 0. The next sets bit 1. If case 3 fails, only the first three bits are set.

~~~text
Case number     8 7 6 5 4 3 2 1 0
Partial result  0 0 0 0 0 0 1 1 1    0x007
Complete result 1 1 1 1 1 1 1 1 1    0x1ff
~~~

Open `programs/cvm/aarch64/entry_cases.c` in the Kernel checkout and find the loop that checks each selector. The bit is set after the comparison. A mismatched case leaves its bit and every later bit clear.

## 2. Check what the Kernel reads

The staged ELF has an executable load for the instructions and a read-only load for the constants. The user stack is separate and starts empty. After checking those mappings, the supervisor enters user mode, called EL0 on Arm64.

~~~text
EL1 checks and maps the program → EL0 runs the shared cases
                 → SVC returns the bitmap in X0 → EL1 checks the result
~~~

The exit handler checks the expected SVC number, saved return address and stack pointer before recording X0. The supervisor prints the completion line only when every bit is set and execution has returned to EL1.

## 3. Read the outcome in QEMU

Open `docs/AARCH64_CVM_USER_PROGRAM.md` in the Kernel checkout. Follow “Run the nine cases from EL0” to build the named Image, prepare its device tree and launch QEMU. Use the matching Image and ELF from the same build.

~~~text
Umicom Kernel AArch64 virt: ELF translations checked
Umicom Kernel AArch64 virt: ELF exited to EL1
Umicom Kernel AArch64 virt: CVM baseline exited from EL0
~~~

If the final line is missing, inspect `UmicomKernelAarch64VirtCvmReport` using the debugger steps in the guide. If an exit was recorded with a partial bitmap, find the first clear bit to see which selector to check. If no exit was recorded, start with the stage and exception record.

**Recap.** Read the first clear bit to find a stopped case. A complete report has nine set bits and a recorded return to the supervisor.

[Previous · Follow one CVM program across two architectures](192-follow-one-cvm-program-across-two-architectures.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/193-read-the-arm64-cvm-completion-bitmap.html)

[Next · Follow the x64 CVM call and exit](194-follow-the-x64-cvm-call-and-exit.md)
