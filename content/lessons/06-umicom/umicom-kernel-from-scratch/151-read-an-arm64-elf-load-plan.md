<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/151-read-an-arm64-elf-load-plan.md

PURPOSE:
Read the file and memory sizes in the Arm64 Kernel staging exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an Arm64 ELF load plan

An executable file holds instructions and the starting values for some
of its data. A program can also ask for memory that starts at zero.
The file can describe that space using a size, which saves storing
thousands of zero bytes. You'll see both kinds of data in a small
Arm64 executable from Umicom Kernel.

## 1. Read one load entry

ELF stands for Executable and Linkable Format. A program header
marked `PT_LOAD` tells the loader where to place a range of bytes.
`VirtualAddress` gives the address the program will use. `FileSize`
counts bytes from the file. `MemSize` counts bytes in the program's
memory. Any difference is filled with zeros.

The exercise has eight initialized data bytes and asks for 4,104 bytes
of memory. The copied data starts at `0x401f2000`. After eight bytes,
the zeros start at `0x401f2008`.

~~~text
0x401f2000          0x401f2008                     0x401f3008
|                   |                              |
[ 8 bytes from ELF  )[ 4,096 bytes set to zero      )
~~~

The right edge is the first address after the requested range. The
last byte described by this load is at `0x401f3007`.

## 2. Inspect the executable on your computer

Use the tools from [Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md).
Open PowerShell or Bash in your Kernel checkout. It should contain
`arch/aarch64/virt_stage_program.S`. Run the lines in order and stop
if one reports an error.

~~~text
cmake -S targets/aarch64_virt_direct -B build/aarch64-virt-elf-staging -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_ASM_COMPILER=clang -DUMICOM_AARCH64_VIRT_ELF_STAGING_PROBE=ON
cmake --build build/aarch64-virt-elf-staging
llvm-readobj --file-headers --program-headers build/aarch64-virt-elf-staging/umicom-aarch64-staging-program.elf
~~~

Find the two `PT_LOAD` entries. The first starts at `0x401f0000` and
contains eight bytes of instructions. It has read and execute
permissions. The second starts at `0x401f2000` and has read and write
permissions. Look for these values in that second entry.

~~~text
VirtualAddress: 0x401F2000
FileSize: 8
MemSize: 4104
~~~

If `llvm-readobj` is missing, check the LLVM tools from the startup
lesson. If it cannot open the ELF, check that the build completed and
that you are using the same build directory in both commands.

## 3. Work out which pages the Kernel prepares

Each page in this exercise is 4,096 bytes. The writable load begins
at a page boundary and asks for 4,104 bytes, so it uses two pages.
The Kernel clears both pages and copies the eight bytes to the
start of the first page. Work out which data ends up at
`0x401f3000`, the start of the second page.

That address holds zero. The file contributes only the first eight
bytes at `0x401f2000`. The second page starts 4,096 bytes later.
The gap at `0x401f1000` has no load entry, so the staging routine
leaves its backing bytes untouched.

**Recap.** Read the start address, file size and memory size together.
Subtract the file size from the memory size to find how much of the
load starts at zero. The Kernel prepares the bytes in its own RAM before
it needs to set up page mappings or start a program.

[Next · Run a linked Arm64 ELF](152-run-a-linked-arm64-elf.md)

[Previous · Follow an Arm64 user call](150-follow-an-arm64-user-call.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/151-read-an-arm64-elf-load-plan.html)
