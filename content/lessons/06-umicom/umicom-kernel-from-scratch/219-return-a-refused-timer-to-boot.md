<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/219-return-a-refused-timer-to-boot.md

PURPOSE:
Follow timer refusal back to the saved Cortex-M3 boot frame.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return a refused timer to boot

The Cortex-M3 AN385 test borrows SysTick to request one deferred switch. A timer register can refuse a write. The boot caller keeps its original stack frame so that it can restore the timer if the switch request fails.

## 1. Follow the two stack owners

Open `arch/armv7m/mps2_an385_preempt_entry.S` in the Kernel checkout. The task runs on the process stack, or PSP. The suspended boot caller's hardware frame stays on the main stack, or MSP.

~~~text
SysTick sees a valid timer request   Keep the interrupted task's PSP.
Timer readback fails after checks    Mask configurable exceptions and return to the saved boot MSP.
The saved frame cannot be checked    Stop through the fatal path.
~~~

Each exception return needs an admitted frame. The boot-return path is available after the handler has checked the suspended boot caller's frame.

## 2. Check the stop and the request separately

Use the hosted timer build from `docs/MPS2_AN385_DEFERRED_SWITCH.md`. From the Kernel checkout, run these cases in PowerShell or Bash.

~~~text
ctest --test-dir build/an385-preemption-host --output-on-failure --no-tests=error -R "^kernel[.]mps2_an385[.]preemption_timer[.](arm-reload-readback|unable-to-pend)$"
~~~

Expect two cases. In `arm-reload-readback`, the new interval never reads back and the timer remains disabled. In `unable-to-pend`, the timer stops, but the PendSV request never reads as pending. Both models call the real timer close routine to restore the saved configuration.

## 3. Read the report during a guest run

The named QEMU exercise in the deferred-switch guide demonstrates the normal target path. Open the debugger report from that run and find the fields below.

~~~text
timerStatus      Did the last timer operation read back?
tick.count       Did SysTick publish an accepted request?
timerRestored    Did boot verify restoration of the borrowed timer?
~~~

On the normal path, the tick count is 1 and restoration is 1. On a refused latch, the source path keeps the tick count at zero and returns to boot for the restoration attempt. The hosted cases exercise the timer registers. The debugger run checks the actual exception return.

**Recap.** Publish the tick after its request is confirmed. Let the saved boot caller restore the timer when the operation fails.

[Previous · Confirm the x64 page-table root](218-confirm-the-x64-page-table-root.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/219-return-a-refused-timer-to-boot.html)

[Next · Check the Pi 4 timer arrival](220-check-the-pi4-timer-arrival.md)
