<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/153-find-the-boot-stack-in-an-x64-elf.md

PURPOSE:
Find the boot stack at the end of the x64 Kernel's writable ELF load.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the boot stack in an x64 ELF

Before the x64 Kernel can call a C function, it needs a stack. A stack
holds information such as the address to return to after a function
call. The Kernel linker reserves four pages for the boot stack. In this
exercise you'll find those pages in the ELF that the firmware loader
receives.

## 1. Read the writable load

The [Arm64 load-plan lesson](151-read-an-arm64-elf-load-plan.md) shows
how to read the file and memory sizes in a load entry. The same fields
appear in an x64 ELF. The Kernel's third `LOAD` entry has read and
write permissions. File bytes, when present, go at the beginning.
The boot stack takes the last 16 KiB of the memory range.

~~~text
Writable LOAD starts   Stack starts            LOAD ends
0x202000               0x203000                0x207000
| data, 4 KiB          | boot stack, 16 KiB    |
~~~

These addresses are from a small test fixture. Its writable load
starts at `0x202000` and has a memory size of `0x5000` bytes. Add those
values to get the end address. Subtract `0x4000` to find the first
stack byte. The end address is one byte past the end of the stack.

## 2. Inspect the linked Kernel on your computer

Use Clang, LLD, Ninja, CMake and `llvm-readelf` on your own computer.
Open PowerShell or Bash in a Kernel checkout that contains
`arch/x86_64/boot_page_table_probe.c`. Run the commands in order and
stop if a line reports an error.

~~~text
cmake -S targets/x86_64_boot -B build/x86-page-candidate -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_ASM_COMPILER=clang -DUMICOM_X86_EARLY_PAGING_STATE_PROBE=ON -DUMICOM_X86_EARLY_PAGE_CANDIDATE=ON
cmake --build build/x86-page-candidate --target umicom-kernel-x64-entry
llvm-readelf --program-headers --symbols build/x86-page-candidate/umicom-kernel-x64-page-candidate.elf
~~~

Find the third `LOAD` and write down its virtual address, file size
and memory size. Repeat the calculation with its actual values. Your
answers should match the symbols `__umicom_x86_stack_bottom` and
`__umicom_x86_stack_top`.

If `llvm-readelf` cannot open the file, check that the build finished
and that the file name ends in `-page-candidate.elf`. If the tool is
missing, check your local LLVM installation before retrying.

## 3. Check where the file bytes stop

Add the file size to the start of the writable load. The result must
be at or before the stack's bottom address. The loader copies the file
bytes and clears the remaining bytes in memory. All four stack pages
must begin at zero.

**Recap.** Use the memory size to find the load's end. Subtract
16 KiB to find the boot stack. Check the file size separately to
confirm that the stack lies in the zero-filled part.

[Previous · Run a linked Arm64 ELF](152-run-a-linked-arm64-elf.md) · [Next · Check the x64 Kernel's proposed page table](154-check-the-proposed-x64-page-table.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/153-find-the-boot-stack-in-an-x64-elf.html)
