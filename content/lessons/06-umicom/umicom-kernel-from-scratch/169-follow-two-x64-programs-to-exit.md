<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/169-follow-two-x64-programs-to-exit.md

PURPOSE:
Follow two native x64 program exits and compare their separate physical data.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow two x64 programs to EXIT

The previous lesson used two page-table roots. Here the Kernel uses those roots to run two copies of the same executable. Each copy writes a value to its own memory and then asks the Kernel to end the program with **EXIT**.

## 1. Find the word each program writes

<!-- Preserve the earlier example for review. BSS begins at 0x2008, so the word is at 0x3000.
The executable reserves part of its writable memory as **BSS**. The loader fills this memory with zeroes before starting the program. In this exercise the program writes its marker at the end of the second writable page.

~~~text
Start of the program window     0x0000200000000000
Offset of the BSS word          0x3ff8
Virtual address of the word     0x0000200000003ff8
~~~
-->

The executable reserves part of its writable memory as **BSS**. The loader fills that memory with zeroes before starting the program. Here the program writes to the last eight bytes of BSS, at the start of the second writable page.

~~~text
Start of the program window     0x0000200000000000
Start of BSS within the window  0x2008
Last word within BSS          + 0x0ff8
Offset of the BSS word          0x3000
Virtual address of the word     0x0000200000003000
~~~

Both programs use this virtual address. The Kernel reads the two physical destinations using its own mappings after each exit.

## 2. Compare the three observations

Before running either program, check that both words are zero. The first program runs under the first root. When it exits, the Kernel expects the first word to hold the marker and the peer word to stay zero.

~~~text
When                         First copy           Peer copy
Before either run            0                    0
After the first EXIT         0x1020304050607080   0
After the second EXIT        0x1020304050607080   0x1020304050607080
~~~

The middle row is the useful one to check. It shows that the first program wrote only to the memory selected by its own root. The Kernel then runs the peer and checks the last row. Before returning to the boot code it restores the first root and the original Kernel descriptor tables.

## 3. Find the result in the boot log

In the local Kernel checkout, open **docs/X86_64_EXECUTABLE_ADMISSION.md** and find **Map two instances at the same virtual addresses**. Follow the steps for the paired run and use its ELF with the UEFI loader. The expected final line is shown here.

~~~text
Umicom Kernel x64 both user ELF instances exited with separate data
~~~

If the log says the run was refused, inspect **UmicomKernelX86BootElfPairRunReport** with the matching ELF in the debugger. Check the recorded exit count, the two values after the first exit and whether the first root was restored.

**Recap.** Two programs can write to the same virtual address and reach separate physical pages. This exercise runs them in order and checks each write after EXIT.

[Previous · Read two x64 page-table roots](168-read-two-x64-page-table-roots.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/169-follow-two-x64-programs-to-exit.html)

[Next · Read an x64 user trap frame](170-read-an-x64-user-trap-frame.md)
