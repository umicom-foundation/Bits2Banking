<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/206-restore-an-arm64-page-table-root.md

PURPOSE:
Follow a checked Arm64 page-table root change and its rollback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Restore an Arm64 page-table root

Two programs can use the same address and still read different memory. Each program starts with a different page-table root. The root tells the processor where to begin translating addresses. This exercise follows a switch that discovers a bad mapping and returns to the starting root.

## 1. Identify the two roots

Open `arch/aarch64/virt_elf_pair_probe.c` in the Kernel checkout. In `UmicomKernelAarch64VirtSelectElfPairInstance`, find the value read from `TTBR0_EL1`. That is the Arm64 register holding the active table root for these addresses. The code reads it before selecting a candidate.

~~~text
Before the switch       Root A is active
Temporary switch        Install root B and read back the register
Mapping check refuses   Install root A again and read it back
Refusal is reported     Root A is active and the saved frame is unchanged
~~~

The register can contain the intended root even when the mappings under that root fail a check. That is why the code checks both.

After reinstalling root A, find `checkMappings(1U - slot, incomingBacking)`
in `arch/aarch64/virt_elf_pair_switch.c`. The slots are numbered 0 and 1.
If the requested slot was 1, the rollback checks slot 0 and uses the
incoming program's backing address. That is the physical address of
the pages the incoming program is meant to use.

## 2. Compare two refusals

Read `tests/aarch64_virt_entry/test_virt_elf_pair_switch.c`. Find the two cases below. The mock register report shows what the fixture reads. Root A is the incoming map.

~~~text
Case               Readbacks in order    Result
mapping-refused    Root B, then root A   Refused, with root A restored
restore-refused    Root B, then root B   Restoration failed
~~~

<!-- Earlier wording covered the restored root number. The supervisor now checks the mappings too.
If the b​​oot supervisor cannot confirm the restored root, it marks the pair unsafe and stops selecting tasks from it. The code that restores the next program's saved registers runs only after a successful root selection.
-->
If the boot supervisor cannot confirm the old root and its mappings, it
stops selecting tasks from the pair. It restores the next program's saved
registers only after a successful root selection.

## 3. Run the hosted exercise

In the Kernel checkout, open PowerShell or Bash with CMake, Ninja and a C23 compiler on PATH.

~~~text
cmake -S tests/aarch64_virt_entry -B build/host-arm64-user-fault -G Ninja
cmake --build build/host-arm64-user-fault --target umicom-aarch64-virt-elf-pair-switch-tests
ctest --test-dir build/host-arm64-user-fault --output-on-failure --no-tests=error -R "^kernel[.]aarch64_virt_elf_pair_switch[.]"
~~~

<!-- Earlier count was for the original root switch model.
Look for `mapping-refused` and `restore-refused` among the eight cases. These cases use ordinary values as stand-ins for hardware. The real guest exercise and its debugger fields are in `docs/AARCH64_VIRT_USER_FAULTS.md`.
-->
Look for `mapping-refused`, `restore-refused` and
`restore-mapping-refused` among the ten cases. In the last case, the
register returns root A but the mapping check fails. Write down whether
another task may now be selected. The answer is no.

These cases use ordinary values as stand-ins for hardware. The guest
exercise and its debugger fields are in `docs/AARCH64_VIRT_USER_FAULTS.md`.

**Recap.** Confirm the new root before using its mappings. If a check refuses it, confirm the old root before continuing.

[Previous · Check which firmware ran the CVM cases](205-check-which-firmware-ran-the-cvm-cases.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/206-restore-an-arm64-page-table-root.html) · [Next · Check a register that clears when read](207-check-a-register-that-clears-when-read.md)
