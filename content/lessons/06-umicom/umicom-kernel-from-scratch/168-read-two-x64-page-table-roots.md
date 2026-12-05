<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/168-read-two-x64-page-table-roots.md

PURPOSE:
Trace one virtual data address through separate x64 page-table roots.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read two x64 page-table roots

A program uses virtual addresses. The processor uses page tables to find the corresponding bytes in physical memory. On x64, the **CR3** register identifies the root, which is the first table in the current address space.

## 1. Follow the same address through two roots

Both programs in the Kernel exercise are built from the same ELF file. Each expects to find its writable data at the same address. The Kernel prepares a separate region of RAM for each copy. These physical addresses show how the two translations could differ.

~~~text
Virtual address          Root     Backing starts at   Physical data address
0x0000200000002000       First    0x00205000          0x00207000
0x0000200000002000       Peer     0x00220000          0x00222000
~~~

Add `0x2000` to each backing address to check the last column. The programs use the same virtual address in both rows. The root selects which physical page the processor reaches.

## 2. Keep the Kernel stack mapped during the switch

The Kernel still needs its code and stack after changing CR3. Each root maps them at the same addresses. It also keeps both table pools out of its ordinary memory map. The processor reads the tables by physical address during a walk.

~~~text
Root        Kernel code     Table pool 1     Table pool 2     Boot stack
First       Read/execute    Absent           Absent           Read/write
Peer        Read/execute    Absent           Absent           Read/write
~~~

If the peer mapped the boot stack to different physical memory, the return address saved before the switch would be in the wrong place. The Kernel inspects both maps before installing either one.

## 3. Check both roots in a terminal

Open the local Umicom Kernel checkout in PowerShell or Bash. With CMake, Ninja and a C23 compiler available, run the commands in order. Stop if a command reports an error.

~~~text
cmake -S tests/x86_early_page_tables -B build/host-x64-root-pair -G Ninja
cmake --build build/host-x64-root-pair --target umicom-x86-early-page-adjacent-pool-tests
ctest --test-dir build/host-x64-root-pair --output-on-failure --no-tests=error -R "^kernel[.]x86_early_page_adjacent_pool[.]"
~~~

The `interior` case checks both inactive maps. The `peer-in-stack` case checks that a pool which would reach the live boot stack is refused. For the separate UEFI exercise, open **docs/X86_64_EARLY_PAGE_TABLES.md** in the Kernel checkout and find **Switch between two Kernel roots**.

**Recap.** CR3 selects the root. The two roots share the Kernel code and stack. Each can map its own program data at the same virtual address.

[Previous · Switch between Cortex-M3 tasks](167-switch-between-cortex-m3-tasks.md) · [Course contents](index.md) · [Next · Follow two x64 programs to EXIT](169-follow-two-x64-programs-to-exit.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/168-read-two-x64-page-table-roots.html)
