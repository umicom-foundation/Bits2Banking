<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/186-read-the-x64-page-fault-frame.md

PURPOSE:
Locate the x64 fault error word and distinguish CR2, CR3 and RIP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the x64 page-fault frame

When an x64 user program reads a missing page, the processor stops the instruction and enters the Kernel. It records where the read failed and pushes an error word onto the supervisor stack. The Kernel saves the general registers before checking the fault.

## 1. Identify the three addresses

The Kernel needs the address that failed, the instruction that tried to use it, and the page-table root that was active. They come from different places.

~~~text
CR2          Virtual address used by the memory instruction
Saved RIP    Address of the instruction that stopped
CR3          Address of the active page-table root in this exercise
~~~

Two programs can run with the same virtual instruction and data addresses. The active root identifies which mapping the processor was using.

## 2. Read the error word

The paired example accepts an error code of `4`. In binary that is `00000100`. Only the user-access bit is set. The low bits explain why the Kernel treats it as a user read to a missing page.

~~~text
Bit 0  0  The page was missing.
Bit 1  0  The access was a read.
Bit 2  1  The access came from a user program.
Bit 4  0  The access was a data read, with no instruction fetch.
~~~

Open `arch/x86_64/boot_staged_peer_fault_gate.S` in the local Kernel checkout. Find the instruction that reads CR2. The gate captures it before it calls the C checker.

## 3. Compare three hosted cases

Open PowerShell or Bash in the Kernel checkout with CMake, Ninja and a C23 compiler installed. Run the commands in order.

~~~text
cmake -S tests/x86_early_page_tables -B build/host-x64-pair-fault -G Ninja
cmake --build build/host-x64-pair-fault --target umicom-x86-early-user-pair-fault-tests
ctest --test-dir build/host-x64-pair-fault --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_pair_fault[.](peer-guard|wrong-root|present-page)$"
~~~

In `wrong-root`, the same access belongs to the wrong page tables. In `present-page`, bit 0 changes the meaning of the error. Both cases leave the result untouched. Find them in `tests/x86_early_page_tables/early_user_pair_fault_tests.c`.

**Recap.** Read CR2 for the virtual address, saved RIP for the instruction and CR3 for the mapping owner. Check the error word before choosing what should run next.

[Previous · Resume the Arm64 program that did not fault](185-resume-the-arm64-program-that-did-not-fault.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/186-read-the-x64-page-fault-frame.html) · [Next · Return to the surviving x64 program](187-return-to-the-surviving-x64-program.md)
