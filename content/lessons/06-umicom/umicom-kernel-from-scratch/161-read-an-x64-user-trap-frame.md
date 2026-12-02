<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/161-read-an-x64-user-trap-frame.md

PURPOSE:
Trace the processor-saved frame for a user EXIT and a guard-page fault.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an x64 user trap frame

A user program can ask the Kernel to end its run. It can also try to read a page it can't reach. Both events bring the processor back to the Kernel, but they leave different information on the stack. Compare the two using the Umicom Kernel's first x64 user program.

## 1. Find the stack the Kernel can trust

The user program runs with fewer privileges than the Kernel. The Kernel prepares a separate stack for handling events from that program. It records the supervisor stack top in the task-state segment, in a field called **RSP0**. For these two gates, the processor switches to that stack before saving the program's state.

The saved state is called a **trap frame**. Read these rows from the lowest address, where the handler starts reading, towards the top of the stack.

~~~text
Software EXIT            Hardware page fault
                         Error word
Instruction address      Instruction address
Code selector            Code selector
Flags                    Flags
User stack pointer       User stack pointer
Stack selector           Stack selector
~~~

The selectors identify the code and stack entries the user program was using. The software call saves the address after the call. The page fault saves the address of the instruction that caused the fault.

## 2. Work out what caused the trap

The EXIT routine calls `INT 0x80` with the service number in RAX and its result in RDI. The other routine reads the unmapped **guard page**, which separates its stack page from its code page. The processor puts the address it tried to read in register **CR2**. This is the address of the guard. The instruction address in the saved frame points to the load in the code page.

The expected error word is binary `100`. Bit 2 is set because the access came from user mode. Bits 1 and 0 are clear because the instruction attempted a read and the page was absent. On paper, change the error word to `110`. The set bit 1 now describes a write. The Kernel's guard exercise should refuse that frame.

## 3. Check three cases on your computer

Open the local Kernel checkout in PowerShell or Bash. Use a C23 compiler, CMake and Ninja. Run one line at a time.

~~~text
cmake -S tests/x86_early_stacks -B build/host-x64-stacks -G Ninja
cmake --build build/host-x64-stacks --target umicom-x86-early-user-fault-tests
ctest --test-dir build/host-x64-stacks --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_fault[.](guard-read|write|wrong-address)$"
~~~

`guard-read` supplies the expected frame and address. `write` and `wrong-address` pass when the Kernel refuses those inputs. A successful run ends with this line.

~~~text
100% tests passed, 0 tests failed out of 3
~~~

If CTest lists no tests, check that the configure and build steps succeeded in the same directory. These tests use ordinary memory to represent the saved state. Open `tests/x86_early_stacks/test_early_user_fault.c` to see which value each case changes.

**Recap.** The Kernel checks where the processor saved the frame before reading it. For a page fault it needs three separate facts: the instruction that faulted, the address it tried to access and the kind of access described by the error word.

[Previous · Follow an x64 thread through a yield](160-follow-an-x64-thread-through-a-yield.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/161-read-an-x64-user-trap-frame.html)

[Next · Read a separate x64 ELF load](162-read-a-separate-x64-elf-load.md)
