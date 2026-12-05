<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/207-check-a-register-that-clears-when-read.md

PURPOSE:
Identify a Cortex-M3 status read that consumes a pending observation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a register that clears when read

Some hardware registers change when you read them. On Cortex-M3, SysTick's `COUNTFLAG` tells you whether the timer has reached zero since the last read of its control register. Reading the control register consumes that observation.

## 1. Read the flag on paper

Start with the on-chip timer stopped and a wrap indication left over from an earlier count. Imagine that nothing else changes between these two reads.

~~~text
Before the first read       COUNTFLAG is 1
First read returns          COUNTFLAG is 1
Second read returns         COUNTFLAG is 0
~~~

The second result does not mean the first result was wrong. The first read already acknowledged the old indication.

## 2. Check the AN385 timer in the right order

Open `kernel/mps2_an385_preemption_timer.c` and find `UmicomKernelMps2PreemptionTimerOpen`. The device gives the adapter other reasons to refuse before it needs the control register.

~~~text
Inspect pending exceptions, the count and the priorities
  Busy       → Refuse before reading the control register
  Available  → Read control, check COUNTFLAG and the enable bits
~~~

If a pending PendSV already belongs to earlier work, opening the lease stops at the first check. It performs no writes and leaves the prior wrap indication available. If only the control register shows that the timer is busy, the last read can still consume the flag. The lab starts with exclusive use of the reset timer for that reason.

## 3. Check the read count on your computer

Open PowerShell or Bash in the Kernel checkout. Use CMake, Ninja and a C23 compiler.

~~~text
cmake -S tests/mps2_an385 -B build/an385-preemption-host -G Ninja
cmake --build build/an385-preemption-host --target umicom-mps2-preemption-timer-tests
ctest --test-dir build/an385-preemption-host --output-on-failure --no-tests=error -R "^kernel[.]mps2_an385[.]preemption_timer[.]older-pendsv-with-flag$"
~~~

Expect one selected test. In `tests/mps2_an385/test_preemption_timer.c`, find the model's `controlReads` check. The expected count for this case is zero. If no test is selected, check the build directory and the case name. You can compare the native timer exercise with the model in `docs/MPS2_AN385_DEFERRED_SWITCH.md`.

**Recap.** A register read can change the next observation. Use the independent checks first when they already tell you the request should stop.

[Previous · Restore an Arm64 page-table root](206-restore-an-arm64-page-table-root.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/207-check-a-register-that-clears-when-read.html)

[Next · Follow two branches of a CVM update](208-follow-two-branches-of-a-cvm-update.md)
