<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/194-follow-the-x64-cvm-call-and-exit.md

PURPOSE:
Follow x64 stack alignment and registers through the CVM EXIT gate.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow the x64 CVM call and exit

The x64 CVM program starts in user mode with a new stack. It calls C to run the same nine checks as the Arm64 program. Before it reports the result, the entry code restores the original stack pointer and flags. The x64 monitor checks both when it handles the exit.

## 1. Follow the stack through the call

Open `programs/cvm/x86_64/entry.S` in the Kernel checkout. Start with `pushfq`, which saves the processor's flags on the stack. The entry then moves the stack by another eight bytes so that it is aligned to 16 bytes before calling C.

~~~text
Where execution is now              RSP relative to the initial top
First instruction                  0 bytes
After saving flags with PUSHFQ     8 bytes below
Immediately before CALL           16 bytes below
At the first C instruction        24 bytes below
After RET returns to the entry    16 bytes below
After ADD and POPFQ               0 bytes
~~~

`call` pushes the address to return to. The C function uses the stack as needed and returns to the caller. At that point the entry can undo its own adjustment and restore the flags it saved.

## 2. Pass the result to the supervisor

A calling convention says where a function puts arguments and results. The C function returns the CVM bitmap in RAX. The monitor's EXIT service expects its request number in EAX and the bitmap in RDI. Copy the result before putting the request number into EAX.

~~~text
C returns the bitmap in RAX
    ↓
The entry restores the stack and flags
    ↓
RDI receives the bitmap, EAX receives the EXIT request
    ↓
INT 0x80 enters the Kernel
~~~

The Kernel checks the address after the INT instruction, the original user stack and the saved flags. With a valid frame, the supervisor records the bitmap and restores its tables before deciding whether the run completed.

## 3. Compare the admitted entry with a refusal

Use PowerShell or Bash in the Kernel checkout. Run the hosted check with CMake, Ninja and a C23 compiler.

~~~text
cmake -S tests/executable -B build/host-executable -G Ninja
cmake --build build/host-executable --target umicom-x64-cvm-payload-tests
ctest --test-dir build/host-executable --output-on-failure --no-tests=error -R "^kernel[.]executable[.]x64_cvm_payload[.](admitted|no-flag-restore|different-vector)$"
~~~

The fixture `no-flag-restore` replaces `popfq`. The fixture `different-vector` changes which interrupt the program would call. The profile should refuse both before mapping pages. Find the changed bytes in `tests/executable/test_x64_cvm_payload.c`.

**Recap.** Keep the C calling convention, then restore the process stack and flags before entering the Kernel with the result.

[Previous · Read the Arm64 CVM completion bitmap](193-read-the-arm64-cvm-completion-bitmap.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/194-follow-the-x64-cvm-call-and-exit.html) · [Next · Check the pinned x64 CVM boot](195-check-the-pinned-x64-cvm-boot.md)
