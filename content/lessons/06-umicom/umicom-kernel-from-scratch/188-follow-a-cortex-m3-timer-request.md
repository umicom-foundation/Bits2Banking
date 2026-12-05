<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/188-follow-a-cortex-m3-timer-request.md

PURPOSE:
Trace a Cortex-M3 timer request from SVCall through SysTick to PendSV.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a Cortex-M3 timer request

In lesson 167, a task gives another task a turn by asking the Kernel to switch. This time a timer interrupts the first task while it waits. The Kernel stops the timer, then lets a separate handler switch the tasks.

## 1. Meet the three exceptions

A task runs in Thread mode. An exception pauses it and runs a handler. In this example, an SVCall starts the timer, SysTick signals that time has elapsed, and PendSV carries out the switch. To pend an exception means to mark it as waiting for the processor to handle it.

~~~text
First task     SVCall 11    Start the timer
    ↓
SysTick 15     Stop the timer and request PendSV
    ↓
PendSV 14      Save the first task and restore the second
~~~

SysTick leaves the first task's process stack in place. The process stack pointer, or PSP, still identifies the frame that holds the interrupted task's registers. PendSV uses that frame to continue the switch.

## 2. Read the timer changes

Open `kernel/mps2_an385_preemption_timer.c` in the Kernel checkout and find `UmicomKernelMps2PreemptionTimerLatch`. Start at the timer-control write and follow the calls in order.

~~~text
Disable SysTick → clear any pending tick → check the timer is stopped
                                       → ask the core to run PendSV
~~~

The timer would keep counting if it stayed enabled. This example switches once, so it stops and checks the clock before it posts the request. PendSV has a lower priority than SysTick and waits for the tick handler to finish.

## 3. Check two refusal cases

Open PowerShell or Bash in the Kernel checkout with CMake, Ninja and a C23 compiler installed. Run these lines in order. They use a small register model on your computer, so this step needs no board or emulator.

~~~text
cmake -S tests/mps2_an385 -B build/an385-preemption-host -G Ninja
cmake --build build/an385-preemption-host --target umicom-mps2-preemption-tests umicom-mps2-preemption-timer-tests
ctest --test-dir build/an385-preemption-host --output-on-failure --no-tests=error -R "^kernel[.]mps2_an385[.](preemption[.]pend-without-tick|preemption_timer[.]unable-to-stop)$"
~~~

In `pend-without-tick`, the schedule refuses a switch before the timer event. In `unable-to-stop`, a timer register ignores the stop write. The model should show that PendSV was never requested. If one case fails, open the matching test in `tests/mps2_an385` and compare the recorded order with the diagram.

**Recap.** SVCall starts the clock. SysTick stops it and asks for a switch. PendSV saves the first task and selects the second task's stack.

[Previous · Return to the surviving x64 program](187-return-to-the-surviving-x64-program.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/188-follow-a-cortex-m3-timer-request.html) · [Next · Check the Cortex-M3 register restore](189-check-the-cortex-m3-register-restore.md)
