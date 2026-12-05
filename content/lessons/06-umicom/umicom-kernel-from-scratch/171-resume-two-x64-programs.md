<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/171-resume-two-x64-programs.md

PURPOSE:
Follow saved registers as the Kernel pauses and resumes two x64 programs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Resume two x64 programs

The two programs use different page-table roots and separate working memory. A **yield** asks the Kernel to pause one program so the other can run. Each program keeps its own instruction address, stack and registers while paused.

## 1. Follow one round of yields and exits

Start with the first program. At each call, write down which root the Kernel will install and where the next program will resume.

~~~text
Caller   Request   Who runs next
First    Yield     Peer at its entry point
Peer     Yield     First after its yield
First    EXIT      Peer after its yield
Peer     EXIT      Kernel boot code with the first root restored
~~~

When the peer yields, the Kernel restores the first program's saved context and returns to the instruction after its yield. The first program continues with the values it had before the pause.

## 2. Compare values from the two contexts

The Kernel gives the first program `0x41` in `RDI` and the peer `0x51`. The program adds one to that seed for `RBX` and six for `R8`. Complete the table before reading the expected values.

~~~text
Program     RDI     RBX     R8
First       0x41    0x42    0x47
Peer        0x51    0x52    0x57
~~~

The Kernel checks these and the other saved registers at both calls. After resuming, each program stores the recovered `RAX` value `0x100` at the BSS address from the earlier lesson. At the first exit, the peer has yet to make that store, so its word is still zero.

## 3. Read the boot result

In the Kernel checkout, open **docs/X86_64_EXECUTABLE_ADMISSION.md** and find **Let two x64 programs take turns**. Follow its configure and UEFI steps. The expected final line is shown here.

~~~text
Umicom Kernel x64 both user contexts resumed and exited
~~~

If the run stops before that line, inspect **UmicomKernelX86CooperativeUserReport** using the matching ELF in the debugger. The report identifies which phase was reached. A completed run records four successful context checks as `0x0f`.

**Recap.** A yield preserves a program's context. The Kernel installs the next program's root and restores its context before returning to user mode.

[Previous · Read an x64 user trap frame](170-read-an-x64-user-trap-frame.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/171-resume-two-x64-programs.html)

[Next · Check two Arm64 translation roots](172-check-two-arm64-translation-roots.md)
