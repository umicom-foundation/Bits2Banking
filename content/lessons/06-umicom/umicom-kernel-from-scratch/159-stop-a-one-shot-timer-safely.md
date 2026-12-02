<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/159-stop-a-one-shot-timer-safely.md

PURPOSE:
Explain how to stop a one-shot timer and check that its interrupt has cleared.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop a one-shot timer safely

In the previous lesson, you found the interrupt handler by looking up a vector in the interrupt table. Now follow what happens when the timer has finished and the Kernel wants to put its original table back.

## 1. Separate the timer from its interrupt

A **one-shot timer** counts down once. When it reaches zero, it asks the processor to run the handler for its vector. The local interrupt controller can hold that request as **pending** until the processor accepts it. While the handler runs, the controller marks the interrupt **in service**.

At the end of the handler, the Kernel writes to the controller's end-of-interrupt register, or **EOI**. This tells the controller that the handler has finished. The Kernel can then mask and stop the timer. The mask blocks new requests from this timer, but a request that is already pending can still need its handler.

~~~text
Timer reaches zero → interrupt is pending → handler runs → handler writes EOI
Mask and stop → check the vector → restore the table if clear
~~~

## 2. Try three cases on your computer

Open your local Umicom Kernel checkout in PowerShell or Bash. Use the C23 compiler, CMake and Ninja from the previous lesson. Run the commands one at a time.

~~~text
cmake -S tests/acpi_rsdp -B build/x64-timer-host -G Ninja
cmake --build build/x64-timer-host --target umicom-x86-local-timer-pulse-tests
ctest --test-dir build/x64-timer-host --output-on-failure --no-tests=error -R "^kernel[.]x86_local_timer_pulse[.](delivered|wait-limit|pending-after-stop)$"
~~~

The `delivered` case simulates an acknowledged interrupt. The `wait-limit` case reaches the end of the wait and checks that the Kernel still stops the timer. In `pending-after-stop`, the timer is masked and the count is zero, but the controller still reports a pending request. This case passes when the Kernel refuses to confirm safe cleanup.

~~~text
100% tests passed, 0 tests failed out of 3
~~~

If CTest lists no tests, check that the build command succeeded and that all three commands use `build/x64-timer-host`. These cases use ordinary memory to model the controller. They do not change your computer's interrupt settings.

## 3. Decide when to restore the table

Open `tests/acpi_rsdp/local_apic_timer_pulse_tests.c` and find `pending-after-stop`. The case expects `UMICOM_X86_TIMER_CLEANUP_STATE`. The Kernel can read the registers, but the values show that it should keep the timer gate in place.

**Recap.** The timer must be masked and stopped, and its vector must be clear. Check all three before restoring the earlier interrupt table.

[Previous · Match an interrupt to its handler](158-match-an-interrupt-to-its-handler.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/159-stop-a-one-shot-timer-safely.html)

[Next · Follow an x64 thread through a yield](160-follow-an-x64-thread-through-a-yield.md)
