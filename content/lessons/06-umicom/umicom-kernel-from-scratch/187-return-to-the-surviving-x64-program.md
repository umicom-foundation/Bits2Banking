<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/187-return-to-the-surviving-x64-program.md

PURPOSE:
Explain how the supervisor replaces an x64 fault frame with an ordinary survivor frame.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return to the surviving x64 program

The first program yields, so the Kernel has a saved copy of its registers. The peer then reads its guard page and faults. To continue safely, the Kernel needs the first program's page tables and its original return frame.

## 1. Compare the two stack layouts

The x64 fault record has an extra eight-byte error word. The software service record used to resume the first program has no error word. Compare the byte offsets from the beginning of each record.

~~~text
Part                 Fault record    Ordinary return record
General registers    0–119           0–119
Error word           120–127         Absent
Saved return words   128–167         120–159
Total                168 bytes       160 bytes
~~~

The Kernel writes the whole ordinary record eight bytes higher on the supervisor stack. This puts its end at the same stack boundary. The restore code starts from the new record and uses only the first program's saved values.

## 2. Follow the order in the source

Open `arch/x86_64/boot_staged_elf_pair_cooperative.c` and find `UmicomKernelX86HandleBootStagedPeerFault`. Read these steps in order.

~~~text
Check the peer fault
        ↓
Check the saved first context
        ↓
Install the first page-table root
        ↓
Copy the ordinary return frame
        ↓
Restore its registers and return to the first program
~~~

The first program writes its own BSS witness after it resumes. BSS is the area for bytes that start at zero. The peer's witness stays zero because the Kernel never resumes its faulting instruction.

## 3. Check the guest result

Follow “Watch the first program finish after the peer faults” in `docs/X86_64_EARLY_USER_ENTRY.md` in the Kernel checkout. Build the named ELF and use its hash with the matching UEFI transfer application. Read the guest's serial output.

~~~text
Umicom Kernel x64 peer guard fault contained and survivor exited
Umicom Kernel x64 breakpoint resumed on the boot stack
~~~

The first line follows the survivor's exit and restoration of the descriptor tables. The next line checks the original breakpoint path. If the guest stops before those lines, use the matching ELF symbols to inspect `UmicomKernelX86CooperativeUserReport`.

**Recap.** A page fault adds an error word to the frame. To resume another program, check its saved context and root, then restore a complete ordinary frame from its own registers.

[Previous · Read the x64 page-fault frame](186-read-the-x64-page-fault-frame.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/187-return-to-the-surviving-x64-program.html)

[Next · Follow a Cortex-M3 timer request](188-follow-a-cortex-m3-timer-request.md)
