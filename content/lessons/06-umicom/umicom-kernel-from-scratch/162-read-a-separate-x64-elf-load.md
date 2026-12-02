<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/162-read-a-separate-x64-elf-load.md

PURPOSE:
Follow the file bytes, zero-filled memory and guard pages of a separately linked x64 program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a separate x64 ELF load

The previous lesson followed a program back into the Kernel through a trap. First the Kernel needs to put that program in memory. Use an example from the Umicom Kernel to see which bytes come from the executable file and which start at zero.

## 1. Read one program header

An **ELF** file can hold a compiled program. Its **program headers** tell the loader what to put in memory. A load header gives a position in the file, a virtual address, a file size and a memory size.

Suppose a data segment holds eight bytes in the file but asks for sixteen bytes in memory. The Kernel copies the first eight and starts the next eight at zero. This is how the file describes **BSS**, storage that must start at zero, without storing all those zeroes.

~~~text
Data in the file       8 bytes to copy
Data in memory        16 bytes reserved
First 8 in memory      copied from the file
Next 8 in memory       filled with zeroes
~~~

## 2. Follow a segment across two pages

Look at `tests/executable/test_executable_staging.c` in your local Kernel checkout. Find the eight bytes `SPLITRAM` in the example. They start four bytes before the end of a page. Write `SPLI` at the end of the first page and `TRAM` at the beginning of the next. The next eight bytes on that second page start at zero.

The loader clears each backing page before copying its slice. The page table determines what the finished program can read, write or execute. The guard below the stack is absent from the user table. If a segment would cross that guard, staging refuses the file before changing any arena bytes.

## 3. Check the example on your computer

Open the Kernel checkout in PowerShell or Bash. Use CMake, Ninja and a C23 compiler. Run each line separately.

~~~text
cmake -S tests/executable -B build/host-executable -G Ninja
cmake --build build/host-executable --target umicom-executable-staging-tests
ctest --test-dir build/host-executable --output-on-failure --no-tests=error -R "^kernel[.]executable[.]inactive_stage[.](x64-independent-slot|later-segment-crosses-guard|truncated-last-slice)$"
~~~

The first case compares the copied bytes, the zeroes and the untouched guard pages. The second case gives the loader a segment that crosses a guard. The last case shortens the file so part of its data is missing. Those two cases pass when the loader refuses the file and preserves the entire staging arena.

~~~text
100% tests passed, 0 tests failed out of 3
~~~

If CTest finds no matching cases, check that you're in the Kernel checkout and that your build directory is `build/host-executable`. This exercise runs as an ordinary program on your computer. It inspects ELF bytes and does not execute the ELF payload.

**Recap.** The header tells the Kernel where to copy and how much to clear. The loader checks the entire plan before writing the arena. Separate page-table checks control how the program can use the result.

[Previous · Read an x64 user trap frame](161-read-an-x64-user-trap-frame.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/162-read-a-separate-x64-elf-load.html)

[Next · Compare native service calls](163-compare-native-service-calls.md)
