<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/152-run-a-linked-arm64-elf.md

PURPOSE:
Follow a linked Arm64 executable from page mapping to its exit call.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a linked Arm64 ELF

In [the load-plan lesson](151-read-an-arm64-elf-load-plan.md), you
found the bytes the Kernel prepares for a program. Now you'll ask the
Kernel to start a version of that program in user mode. It runs four
instructions, then hands control back.

## 1. Follow the entry address

The ELF entry address is where the first instruction runs. The page
table connects that address to the bytes the Kernel prepared in RAM.
Before starting the program, the Kernel checks that user code will be
able to read its instruction page and write to its stack page. The
two pages have separate permissions.

~~~text
Kernel (EL1)                       Program (EL0)
Install and check the page table
Enter at the ELF address --------> Store and load the value
Accept the exit call <------------ Request exit with svc
Continue on the Kernel stack
~~~

## 2. Build and start the entry Image

Use the tools and compact device tree from
[Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md).
Open PowerShell or Bash in the Kernel checkout. It should contain
`arch/aarch64/virt_elf_entry.S`. Run one command at a time.

~~~text
cmake -S targets/aarch64_virt_direct -B build/aarch64-virt-elf-entry -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_ASM_COMPILER=clang -DUMICOM_AARCH64_VIRT_ELF_TRANSLATION_PROBE=ON -DUMICOM_AARCH64_VIRT_ELF_ENTRY_PROBE=ON
cmake --build build/aarch64-virt-elf-entry
qemu-system-aarch64 -machine virt-8.2,secure=off,virtualization=off,gic-version=2,dtb-randomness=off -cpu cortex-a57 -smp 1 -m 128M -nographic -kernel build/aarch64-virt-elf-entry/umicom-kernel-aarch64-virt-elf-entry.Image -dtb build/aarch64-virt-direct/board.dtb
~~~

If a command fails, stop at that line. If QEMU cannot open
`board.dtb`, return to the startup lesson and make the compact
copy before retrying.

## 3. Check which part finished

Look for these lines in the QEMU terminal.

~~~text
Umicom Kernel AArch64 virt: ELF translations checked
Umicom Kernel AArch64 virt: ELF exited to EL1
~~~

The first line means the Kernel installed and checked the page table.
The second means the program made its exit call and the Kernel
continued on its own stack. If only the first line appears, check that
the file you launched ends in `-elf-entry.Image`. Record both the
Image name and the last line you saw. Press Ctrl+A, then X to leave
QEMU.

**Try it on paper.** The user stack starts at `0x40200000`. The
program moves the stack pointer down 16 bytes to store the value.
Where does it store the value, and where will the stack pointer be
after loading it back and undoing that move?

The store goes to `0x401ffff0`. The stack pointer returns to
`0x40200000` before the supervisor call.

**Recap.** The ELF supplies an entry address. The page table connects
it to RAM. The exit call gives the Kernel a checked way to resume.

[Next · Find the boot stack in an x64 ELF](153-find-the-boot-stack-in-an-x64-elf.md)

[Previous · Read an Arm64 ELF load plan](151-read-an-arm64-elf-load-plan.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/152-run-a-linked-arm64-elf.html)
