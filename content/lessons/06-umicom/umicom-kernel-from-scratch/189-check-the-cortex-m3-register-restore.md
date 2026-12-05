<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/189-check-the-cortex-m3-register-restore.md

PURPOSE:
Read both halves of a Cortex-M3 saved task frame and check its restoration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the Cortex-M3 register restore

A paused task needs its registers back before it can continue. Cortex-M3 saves part of that state when it takes an exception. The Kernel saves the rest when PendSV decides to run the second task.

## 1. Draw the two halves of one frame

Open `include/umicom/kernel/armv7m/mps2_an385_thread_frame.h` in the Kernel checkout. Find `UmicomMps2ThreadFrame`. Each row in the diagram accounts for 32 bytes.

~~~text
Higher addresses
  Hardware saves r0–r3, r12, LR, PC and xPSR    ← PSP on handler entry
  Kernel saves r4–r11                          ← saved stack address
Lower addresses
~~~

PC is the address where the task continues. xPSR stores the processor status the task needs, including Thumb state. PendSV checks the space for both halves before storing its eight words. It loads the second task's eight words, then points PSP at the second task's hardware half.

## 2. Follow the tasks back to boot

The second task writes a release word and exits through an SVCall. The first task resumes at the place where it stopped. It checks r4 through r11 against the values it put there before starting the timer. If all eight match, it sends a proof value in r3 with its exit call. Boot can then restore the timer.

~~~text
First task pauses → PendSV starts the second task → second task exits
      → first task verifies r4–r11 and exits → boot restores the timer
~~~

Find `UmicomKernelMps2An385PreemptPendSv` in `arch/armv7m/mps2_an385_preempt_entry.S`. Read the `stmdb`, `ldmia` and `msr psp` instructions in order. The store saves the first task's words. The load and the PSP write prepare the second task.

## 3. Read the serial output

Follow “Watch the switch in QEMU” in `docs/MPS2_AN385_DEFERRED_SWITCH.md` in the Kernel checkout. Build the named AN385 ELF and use the same file in QEMU and in GDB. After you connect and continue, look for these lines.

~~~text
Umicom Kernel Cortex-M3 AN385: startup ready
Umicom Kernel Cortex-M3 AN385: deferred switch completed
~~~

If you see only the first line, inspect `UmicomKernelMps2An385PreemptReport` in GDB. A complete run records one SysTick on vector 15 and one PendSV on vector 14, the first task's register proof `0x625a7312`, and `timerRestored` set to 1. Compare those fields with the two diagrams.

**Recap.** Hardware saves one half of the task frame. PendSV preserves the other half. The first task checks its saved registers after the second task has run.

[Previous · Follow a Cortex-M3 timer request](188-follow-a-cortex-m3-timer-request.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/189-check-the-cortex-m3-register-restore.html)

[Next · Read a FAT16 short-name change](190-read-a-fat16-short-name-change.md)
