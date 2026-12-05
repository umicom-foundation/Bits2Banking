<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/185-resume-the-arm64-program-that-did-not-fault.md

PURPOSE:
Match one Arm64 peer fault to its active root and trace the surviving program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Resume the Arm64 program that did not fault

Two programs can have the same virtual address for their instructions. Each program has a different set of page tables. The address of the first table is called the root. When a fault occurs, the active root helps the Kernel identify which program was running.

## 1. Read the order of events

The first program asks the Kernel to let its peer run. The Kernel stores the first program's registers before switching roots. The peer later reads its own guard page. This page has no mapping, so the processor stops the read and enters the Kernel.

~~~text
First root     First program yields and keeps its saved frame.
Peer root      Peer reads the unmapped guard address, 0x401fe000.
First root     First program resumes with its original registers.
EL1            First program exits to the supervisor stack.
~~~

The Kernel checks the peer root, faulting instruction address and saved registers. It restores the separate first context. The peer's faulting instruction is never resumed.

## 2. Compare equal addresses under different roots

Reuse the build directory from the previous lesson. Run the hosted fault tests in PowerShell or Bash.

~~~text
cmake --build build/host-arm64-user-fault --target umicom-aarch64-virt-elf-pair-fault-tests
ctest --test-dir build/host-arm64-user-fault --output-on-failure --no-tests=error -R "^kernel[.]aarch64_virt_elf_pair_fault[.](peer-guard|wrong-root|different-fault)$"
~~~

Find the examples in `tests/aarch64_virt_entry/test_virt_elf_pair_fault.c`. In `wrong-root`, the virtual address stays the same as the accepted example, but the active root belongs to the other program. The Kernel refuses the switch.

## 3. Follow the guest

Open `docs/AARCH64_VIRT_USER_FAULTS.md` in your local Kernel checkout. The QEMU section gives the build and run commands. When the first program finishes and the Kernel has restored its supervisor stack, expect this line.

~~~text
Umicom Kernel AArch64 virt: peer guard fault contained and survivor exited
~~~

If the line is missing, check that you booted the peer fault Image and used the compact device tree from the startup guide. The ordinary cooperative Image uses different completion text.

**Recap.** Match the reported fault to the active root and owned register frame. Restore the context that can still run. Check its final return separately from the fault.

[Previous · Read an Arm64 user fault](184-read-an-arm64-user-fault.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/185-resume-the-arm64-program-that-did-not-fault.html)

[Next · Read the x64 page-fault frame](186-read-the-x64-page-fault-frame.md)
