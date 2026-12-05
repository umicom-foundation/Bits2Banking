<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/173-restore-an-arm64-user-context.md

PURPOSE:
Follow an Arm64 supervisor call through saving and restoring a user context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Restore an Arm64 user context

A user program can ask the Arm64 Kernel to pause it with a supervisor call, `SVC`. The entry code saves the program's general registers on the Kernel stack. It reads the saved instruction address, stack pointer and processor state from separate system registers.

## 1. Find the saved values

The register record occupies 256 bytes. Use the byte offsets to locate `X1` and `X30`. Each register word is eight bytes.

~~~text
Byte offset    Value
0              X0
8              X1
240            X30
248            Padding for stack alignment
~~~

`ELR_EL1` holds the return instruction address. `SP_EL0` holds the user stack pointer. `SPSR_EL1` holds the saved processor state. The Kernel copies those values into the program's context when it accepts a yield.

## 2. Tell the two contexts apart

The first program receives `0x41` in `X0`. The peer gets `0x51`. Each program adds the register number to its seed. For `X30`, add `0x1e`.

~~~text
Program   X0     X1     X30
First     0x41   0x42   0x5f
Peer      0x51   0x52   0x6f
~~~

Each program yields once, then exits after it resumes. The Kernel checks the root and the complete register record at every call. Returning to the earlier instruction without restoring the right registers would give the wrong values at EXIT.

## 3. Follow the Kernel's decision

Open the local Kernel checkout in PowerShell or Bash and use the hosted checks to follow the four calls. Run the commands in order and stop on any error.

~~~text
cmake -S tests/aarch64_virt_entry -B build/host-arm64-user-context -G Ninja
cmake --build build/host-arm64-user-context --target umicom-aarch64-virt-elf-pair-transition-tests
ctest --test-dir build/host-arm64-user-context --output-on-failure --no-tests=error -R "^kernel[.]aarch64_virt_elf_pair_transition[.]"
~~~

The `full-sequence` case follows both yields and both exits. The `wrong-last-register` case changes `X30` and checks that the Kernel refuses the transition. To see the native result, find **Pause and resume two Arm64 programs** in **docs/AARCH64_EXECUTABLE_ADMISSION.md**. The debugger report should finish with four accepted calls and the first root restored.

**Recap.** The Kernel checks which program supplied the frame, selects the next root and restores that program's saved registers and return state.

[Previous · Check two Arm64 translation roots](172-check-two-arm64-translation-roots.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/173-restore-an-arm64-user-context.html)

[Next · Check what a FAT16 dirty marker tells you](174-check-what-a-fat16-dirty-marker-tells-you.md)
