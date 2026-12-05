<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/184-read-an-arm64-user-fault.md

PURPOSE:
Read the Arm64 syndrome and distinguish the instruction from its faulting address.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an Arm64 user fault

A user program can ask the processor to read from an unmapped address. The processor stops the instruction and transfers control to the Kernel. It leaves a record of what happened in several registers.

## 1. Find the instruction and the access

This example comes from the hosted Arm64 test. EL0 is where the user program ran. EL1 is where the Kernel handles the fault.

~~~text
SPSR_EL1  0x000003c0  Saved state describes an EL0 program.
ESR_EL1   0x92000007  The recorded cause is a read translation fault.
ELR_EL1   0x40200020  This instruction issued the read.
FAR_EL1   0x40201003  The read used this virtual address.
~~~

The read address can differ from the instruction address. For example, one machine instruction may load a byte from a buffer in a different page.

## 2. Read the cause in pieces

In the example, the six top bits of the 32-bit syndrome give the exception class. The low bits describe the cause inside that class.

~~~text
ESR_EL1 = 0x92000007
bits 31–26  0x24  Data abort from a lower exception level
bit 25      1     The instruction is 32 bits wide
bit 6       0     Read access
bits 5–0    0x07  Translation fault at table level 3
~~~

The Kernel uses only the cause and addresses it has checked. A translation fault means a required mapping was missing. A permission fault means a mapping existed but did not allow that access.

## 3. Compare three hosted cases

From your local Kernel checkout, run each line in PowerShell or Bash with CMake, Ninja and a C23 compiler available.

~~~text
cmake -S tests/aarch64_virt_entry -B build/host-arm64-user-fault -G Ninja
cmake --build build/host-arm64-user-fault --target umicom-aarch64-virt-user-fault-tests
ctest --test-dir build/host-arm64-user-fault --output-on-failure --no-tests=error -R "^kernel[.]aarch64_virt_user_fault[.](read-translation|write-permission|invalid-far)$"
~~~

Open `tests/aarch64_virt_entry/test_virt_user_fault.c` and find those cases. In `invalid-far`, the syndrome marks the fault address as invalid. The test checks that the refusal leaves the result untouched.

**Recap.** Use the saved state to identify the privilege level. Read the syndrome for the cause. Keep the address of the instruction separate from the address it tried to use.

[Previous · Check the Pi 4 boot record and its pages](183-check-the-pi4-boot-record-and-its-pages.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/184-read-an-arm64-user-fault.html) · [Next · Resume the Arm64 program that did not fault](185-resume-the-arm64-program-that-did-not-fault.md)
