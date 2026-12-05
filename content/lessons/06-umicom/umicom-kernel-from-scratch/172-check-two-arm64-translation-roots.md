<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/172-check-two-arm64-translation-roots.md

PURPOSE:
Follow the same Arm64 user address under two checked table roots.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check two Arm64 translation roots

On Arm64, `TTBR0_EL1` identifies the translation table used for the lower virtual address range. The Kernel prepares two copies of the same program. Both copies use the same virtual address, while each root points to a different physical page.

## 1. Trace the address of the first instruction

In the hosted example, both copies use virtual address `0x401f0000`. The table shows the two physical destinations and the result after restoring the first root.

~~~text
Root used      Virtual address    Physical destination
First          0x401f0000         0x400b0000
Peer           0x401f0000         0x400d0000
First again    0x401f0000         0x400b0000
~~~

The Kernel keeps its own code, stack and serial device in the same places across all three observations. It leaves the physical table pools and program arenas out of the ordinary identity map.

## 2. Check the tables before switching

Open the local Kernel checkout in PowerShell or Bash. With CMake, Ninja and a C23 compiler available, run these commands in order. Stop if a command reports an error.

~~~text
cmake -S tests/device_tree -B build/host-arm64-root-pair -G Ninja
cmake --build build/host-arm64-root-pair --target umicom-aarch64-virt-elf-pair-tests
ctest --test-dir build/host-arm64-root-pair --output-on-failure --no-tests=error -R "^kernel[.]aarch64[.]virt_elf_pair[.]"
~~~

The `overlap-backing` case checks that the two programs cannot use part of the same physical arena. The `distinct-maps` case compares both roots and checks that both table pools are absent from the ordinary map.

## 3. Check the live translations in QEMU

Open **docs/AARCH64_EXECUTABLE_ADMISSION.md** in the Kernel checkout and find **Observe the same address under two roots**. The guest clears its local translation cache after each root change. It can then ask the processor to translate an address and read the result in `PAR_EL1` without loading from that address.

~~~text
Umicom Kernel AArch64 virt: both ELF roots checked and first restored
~~~

If the guest reports a refusal, open **UmicomKernelAarch64VirtElfPairReport** in the debugger. Compare the first and peer root values with the restored root. An unexpected identity alias also has its own address and translation result in the report.

**Recap.** The root selects the physical page. The guest checks both translations and checks the original one again after returning to it.

[Previous · Resume two x64 programs](171-resume-two-x64-programs.md) · [Course contents](index.md) · [Next · Restore an Arm64 user context](173-restore-an-arm64-user-context.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/172-check-two-arm64-translation-roots.html)
