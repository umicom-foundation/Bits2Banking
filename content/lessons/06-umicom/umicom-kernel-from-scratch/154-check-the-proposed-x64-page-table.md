<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/154-check-the-proposed-x64-page-table.md

PURPOSE:
Check an inactive x64 page table and distinguish it from the live firmware root.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the x64 Kernel's proposed page table

In [the boot stack lesson](153-find-the-boot-stack-in-an-x64-elf.md),
you found the four pages the Kernel uses for its stack. Before the
Kernel can switch to its own page table, that table must keep the
stack reachable. You can check a proposed table using a small test
program on your computer.

## 1. Mark which pages should be mapped

A page table tells the processor where a memory address goes and
what access it allows. An identity mapping uses the same number
for the program address and the physical address. The x64 Kernel
uses identity mappings for its early code, data and stack.

The Kernel reserves eight pages to store the table itself. It writes
those bytes while the firmware table is active. In the proposed
table, the eight storage pages have no identity mapping. The
processor can still read table entries by physical address. The
boot stack remains readable and writable.

~~~text
Writable load    Data pages     Table storage     Boot stack
Proposed access  Read/write     No mapping        Read/write
~~~

## 2. Check three cases on your computer

Open PowerShell or Bash in the Kernel checkout. Use the same
compiler, CMake and Ninja as in the previous lesson. Run each line
in order and stop if it reports an error.

~~~text
cmake -S tests/x86_early_page_tables -B build/host-x86-early-page-tables -G Ninja
cmake --build build/host-x86-early-page-tables --target umicom-x86-early-page-image-pool-tests
ctest --test-dir build/host-x86-early-page-tables --output-on-failure --no-tests=error -R "^kernel[.]x86_early_page_image_pool[.](interior|before-stack|intersects-stack)$"
~~~

Expect three passing tests. `interior` puts the table pages between
writable data pages. `before-stack` ends the table pool at the start
of the stack. `intersects-stack` checks that the builder refuses a
pool that would take a stack page. That test passes when the pool
is refused and the previous table bytes are preserved.

If CTest reports no matching tests, check that the CMake command
used `tests/x86_early_page_tables` as its source directory. Check
that all three lines use the same build directory.

## 3. Read the boot diagnostic if you have UEFI set up

Use the exact ELF you inspected in the previous lesson. The Kernel
checkout's `docs/X86_64_UEFI_BOOT_TRANSFER.md` explains how to use it
with the matching EFI loader. The line to look for is
`Umicom Kernel x64 candidate tables checked`.

That line means the Kernel built and checked the proposed table. The
processor's CR3 register still points to the original root. Keeping the
two observations separate helps you see what succeeded when a boot
experiment stops early.

**Recap.** Check that the stack stays mapped and the eight table
pages stay absent. Read the table result separately from any later
change to the active root.

[Previous · Find the boot stack in an x64 ELF](153-find-the-boot-stack-in-an-x64-elf.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/154-check-the-proposed-x64-page-table.html)

[Next · Trace an x64 interrupt route](155-trace-an-x64-interrupt-route.md)
